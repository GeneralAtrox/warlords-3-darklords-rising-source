#pragma once

// Top-down 8-bit DIB shared by SAGE's sprite, font and pixel drawing paths.
class IndexedSurface {
public:
    static IndexedSurface* Create(int width, int height);
    ~IndexedSurface();
    BYTE* Pixels(const RECT* area = nullptr) const;
    long Pitch() const { return pitch; }
    void Blit(int x, int y, const IndexedSurface* source, RECT area, bool transparent);
    HDC AcquireDC(const RGBQUAD* palette);
    void ReleaseDC(HDC dc);
    BYTE colorKey = 0;
private:
    IndexedSurface() = default;
    IndexedSurface(const IndexedSurface&) = delete;
    int width = 0, height = 0, pitch = 0;
    HBITMAP bitmap = nullptr;
    BYTE* pixels = nullptr;
};

struct DisplayDevice;
class CDirDraw {
public:
    explicit CDirDraw(HWND view);
    ~CDirDraw();
    bool Ready() const;
    void Present(bool force = false);
    void MarkFrameDirty() { InterlockedExchange(&dirty, 1); }
    void SetColors(int start, int count, const PALETTEENTRY* entries);
    void GetColors(int start, int count, PALETTEENTRY* entries) const;
    const RGBQUAD* Colors() const { return palette; }
    IndexedSurface* Screen() const { return screen; }
    BYTE* xLockScreenForDirectAccess(long* pitch, BOOL* offset, RECT* area);
    void xFreeScreenForDirectAccess() { MarkFrameDirty(); }
    bool CursorPosition(POINT* point) const;
private:
    HWND window;
    IndexedSurface* screen;
    DisplayDevice* gpu;
    RGBQUAD palette[256] = {};
    volatile LONG dirty = 1;
};
