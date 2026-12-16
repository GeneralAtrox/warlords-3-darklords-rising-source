"""Build the standalone single-file Windows release executable for Warlords III (US 1.02).

Stages ONLY open-source runtime files (war3.exe, SMACKW32.DLL, MSVC x86 redist
DLLs, and prepare_runtime.py outputs — zero copyrighted Steam/GOG assets) and
packages tools/release_launcher.py with PyInstaller into dist/Warlords3-DarklordsRising-1.02.exe.
"""
from __future__ import annotations

import os
from pathlib import Path
import shutil
import stat
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
BUILD_DIR = ROOT / "build" / "deluxe-102"
WORK_DIR = ROOT / "build" / "release-pkg"
PAYLOAD_DIR = WORK_DIR / "payload"
DIST_DIR = WORK_DIR / "dist"
VENV_DIR = WORK_DIR / "venv"
EXE_NAME = "Warlords3-DarklordsRising-1.02"


def find_x86_redist_dlls() -> list[Path]:
    vswhere = Path(os.environ.get("ProgramFiles(x86)", r"C:\Program Files (x86)")) / \
        r"Microsoft Visual Studio\Installer\vswhere.exe"
    if not vswhere.is_file():
        return []
    out = subprocess.check_output(
        [str(vswhere), "-latest", "-products", "*", "-version", "[17.0,)", "-property", "installationPath"],
        text=True,
    ).strip()
    if not out:
        return []
    redist_root = Path(out) / "VC" / "Redist" / "MSVC"
    if not redist_root.is_dir():
        return []
    needed = ("mfc140.dll", "msvcp140.dll", "vcruntime140.dll")
    found: dict[str, Path] = {}
    for dll in needed:
        matches = sorted(redist_root.rglob(f"x86/**/{dll}"), reverse=True)
        for m in matches:
            if "onecore" not in str(m).lower() and "debug" not in str(m).lower():
                found[dll] = m
                break
    return list(found.values())


def ensure_venv() -> Path:
    py = VENV_DIR / "Scripts" / "python.exe"
    if not py.is_file():
        subprocess.run([sys.executable, "-m", "venv", str(VENV_DIR)], check=True)
    for pkg in ("pyinstaller", "av"):
        chk = subprocess.run([str(py), "-c", f"import { 'PyInstaller' if pkg == 'pyinstaller' else pkg }"],
                             capture_output=True)
        if chk.returncode != 0:
            subprocess.run([str(py), "-m", "pip", "install", "--only-binary=:all:", pkg], check=True)
    return py


def main() -> int:
    war3_exe = BUILD_DIR / "war3.exe"
    smack_dll = ROOT / "src" / "smacksdk" / "SMACKW32.DLL"
    if not war3_exe.is_file():
        raise FileNotFoundError(f"Missing {war3_exe}. Build Deluxe 1.02 first.")

    if PAYLOAD_DIR.exists():
        shutil.rmtree(PAYLOAD_DIR, onexc=lambda fn, p, _e: (os.chmod(p, stat.S_IWRITE), fn(p)))
    PAYLOAD_DIR.mkdir(parents=True)

    # 1. Stage ONLY clean open-source runtime files via prepare_runtime.py
    subprocess.run([sys.executable, str(ROOT / "tools" / "prepare_runtime.py"), str(PAYLOAD_DIR)], check=True)
    shutil.copy2(war3_exe, PAYLOAD_DIR / "war3.exe")
    shutil.copy2(smack_dll, PAYLOAD_DIR / "SMACKW32.DLL")
    for dll in find_x86_redist_dlls():
        shutil.copy2(dll, PAYLOAD_DIR / dll.name)
        print(f"Bundled redist DLL: {dll.name}")

    # 2. Build single-file exe with PyInstaller
    py = ensure_venv()
    cmd = [
        str(py), "-m", "PyInstaller",
        "--noconfirm",
        "--clean",
        "--onefile",
        "--windowed",
        "--name", EXE_NAME,
        "--distpath", str(DIST_DIR),
        "--workpath", str(WORK_DIR / "pyi-work"),
        "--specpath", str(WORK_DIR),
        "--paths", str(ROOT / "tools"),
        "--add-data", f"{PAYLOAD_DIR};payload",
        "--hidden-import", "av",
        str(ROOT / "tools" / "release_launcher.py"),
    ]
    subprocess.run(cmd, check=True)
    out_exe = DIST_DIR / f"{EXE_NAME}.exe"
    print(f"Built release executable: {out_exe} ({out_exe.stat().st_size:,} bytes)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
