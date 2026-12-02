#include "engine/sage/core/sage4.h"
#include <d3d11.h>
#include <wrl/client.h>
#include <vector>
#include <new>

using Microsoft::WRL::ComPtr;

IndexedSurface* IndexedSurface::Create(int w, int h)
{
    if (w <= 0 || h <= 0 || w > 65535 || h > 65535) return nullptr;
    struct { BITMAPINFOHEADER header; RGBQUAD colors[256]; } info = {};
    info.header.biSize = sizeof(BITMAPINFOHEADER);
    info.header.biWidth = w;
    info.header.biHeight = -h;
    info.header.biPlanes = 1;
    info.header.biBitCount = 8;
    info.header.biCompression = BI_RGB;
    auto surface = new(std::nothrow) IndexedSurface;
    if (!surface) return nullptr;
    void* bits = nullptr;
    surface->bitmap = CreateDIBSection(nullptr, reinterpret_cast<BITMAPINFO*>(&info),
        DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!surface->bitmap) { delete surface; return nullptr; }
    surface->width = w;
    surface->height = h;
    surface->pitch = (w + 3) & ~3;
    surface->pixels = static_cast<BYTE*>(bits);
    return surface;
}

IndexedSurface::~IndexedSurface() { if (bitmap) DeleteObject(bitmap); }

BYTE* IndexedSurface::Pixels(const RECT* area) const
{
    if (!area) return pixels;
    if (area->left < 0 || area->top < 0 || area->right > width || area->bottom > height ||
        area->left >= area->right || area->top >= area->bottom) return nullptr;
    return pixels + size_t(area->top) * pitch + area->left;
}

HDC IndexedSurface::AcquireDC(const RGBQUAD* palette)
{
    HDC dc = CreateCompatibleDC(nullptr);
    if (dc && SelectObject(dc, bitmap)) {
        SetDIBColorTable(dc, 0, 256, palette);
        return dc;
    }
    if (dc) DeleteDC(dc);
    return nullptr;
}

void IndexedSurface::ReleaseDC(HDC dc)
{
    GdiFlush();
    DeleteDC(dc);
}

void IndexedSurface::Blit(int x, int y, const IndexedSurface* src, RECT r, bool transparent)
{
    if (!src) return;
    int sx = r.left, sy = r.top;
    int w = r.right - sx, h = r.bottom - sy;
    int skipX = max(0, max(-sx, -x)), skipY = max(0, max(-sy, -y));
    sx += skipX; x += skipX; w -= skipX;
    sy += skipY; y += skipY; h -= skipY;
    w = min(w, min(width - x, src->width - sx));
    h = min(h, min(height - y, src->height - sy));
    if (w <= 0 || h <= 0) return;
    bool bottomUp = src == this && y > sy;
    for (int i = 0; i < h; ++i) {
        int row = bottomUp ? h - 1 - i : i;
        BYTE* dst = pixels + size_t(y + row) * pitch + x;
        const BYTE* from = src->pixels + size_t(sy + row) * src->pitch + sx;
        if (!transparent) memmove(dst, from, w);
        else {
            bool backward = src == this && sy == y && x > sx;
            for (int j = 0; j < w; ++j) {
                int col = backward ? w - 1 - j : j;
                if (from[col] != src->colorKey) dst[col] = from[col];
            }
        }
    }
}

struct DisplayDevice {
    ComPtr<ID3D11Device> device;
    ComPtr<ID3D11DeviceContext> context;
    ComPtr<IDXGISwapChain> chain;
    ComPtr<ID3D11Texture2D> buffer;
    std::vector<DWORD> frame;

    bool Open(HWND window)
    {
        buffer.Reset(); chain.Reset(); context.Reset(); device.Reset();
        DXGI_SWAP_CHAIN_DESC desc = {};
        desc.BufferDesc.Width = gResolutionX;
        desc.BufferDesc.Height = gResolutionY;
        desc.BufferDesc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
        desc.SampleDesc.Count = 1;
        desc.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
        desc.BufferCount = 2;
        desc.OutputWindow = window;
        desc.Windowed = TRUE;
        desc.SwapEffect = DXGI_SWAP_EFFECT_FLIP_SEQUENTIAL;
        HRESULT hr = D3D11CreateDeviceAndSwapChain(nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr, 0,
            nullptr, 0, D3D11_SDK_VERSION, &desc, &chain, &device, nullptr, &context);
        if (FAILED(hr)) return false;
        ComPtr<IDXGIFactory> factory;
        if (SUCCEEDED(chain->GetParent(IID_PPV_ARGS(&factory))))
            factory->MakeWindowAssociation(window, DXGI_MWA_NO_ALT_ENTER);
        if (FAILED(chain->GetBuffer(0, IID_PPV_ARGS(&buffer)))) return false;
        frame.resize(size_t(gResolutionX) * gResolutionY);
        return true;
    }
};

CDirDraw::CDirDraw(HWND view) : window(view), screen(IndexedSurface::Create(gResolutionX, gResolutionY)),
    gpu(new DisplayDevice)
{
    if (screen) gpu->Open(view);
}

CDirDraw::~CDirDraw() { delete gpu; delete screen; }
bool CDirDraw::Ready() const { return screen && gpu->buffer; }

bool CDirDraw::CursorPosition(POINT* point) const
{
    return GetCursorPos(point) && ScreenToClient(window, point);
}

BYTE* CDirDraw::xLockScreenForDirectAccess(long* pitch, BOOL* offset, RECT* area)
{
    if (pitch) *pitch = screen->Pitch();
    if (offset) *offset = FALSE;
    return screen->Pixels(area);
}

void CDirDraw::SetColors(int start, int count, const PALETTEENTRY* entries)
{
    if (start < 0 || count < 0 || count > 256 - start) return;
    for (int i = 0; i < count; ++i)
        palette[start+i] = {entries[i].peBlue, entries[i].peGreen, entries[i].peRed, 0xff};
    MarkFrameDirty();
}

void CDirDraw::GetColors(int start, int count, PALETTEENTRY* entries) const
{
    if (start < 0 || count < 0 || count > 256 - start) return;
    for (int i = 0; i < count; ++i)
        entries[i] = {palette[start+i].rgbRed, palette[start+i].rgbGreen, palette[start+i].rgbBlue, 0};
}

void CDirDraw::Present(bool force)
{
    if (!Ready() || IsIconic(GetAncestor(window, GA_ROOT))) return;
    if (!InterlockedExchange(&dirty, 0) && !force) return;
    if (ghScreenMutex) WaitForSingleObject(ghScreenMutex, INFINITE);
    DWORD colors[256];
    memcpy(colors, palette, sizeof(colors));
    for (int y = 0; y < gResolutionY; ++y) {
        const BYTE* line = screen->Pixels() + y * screen->Pitch();
        DWORD* dst = gpu->frame.data() + y * gResolutionX;
        for (int x = 0; x < gResolutionX; ++x) dst[x] = colors[line[x]];
    }
    if (ghScreenMutex) ReleaseMutex(ghScreenMutex);
    gpu->context->UpdateSubresource(gpu->buffer.Get(), 0, nullptr, gpu->frame.data(), gResolutionX*4, 0);
    HRESULT hr = gpu->chain->Present(1, 0);
    if (hr == DXGI_ERROR_DEVICE_REMOVED || hr == DXGI_ERROR_DEVICE_RESET) {
        if (gpu->Open(window)) MarkFrameDirty();
        else { MessageBoxA(window, "Could not restore the Direct3D 11 display.", "Warlords III", MB_OK); PostQuitMessage(1); }
    }
}
