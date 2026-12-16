"""Standalone Windows launcher & first-run setup for Warlords III: Darklords Rising (US 1.02).

Checks Steam, GOG, and Windows Registry for an installed copy of Warlords III:
Darklords Rising; prompts with a native folder browser if not found; stages
the open-source war3.exe runtime and imports the user's original game assets
in the folder where the launcher is run; then launches war3.exe.
"""
from __future__ import annotations

import argparse
import ctypes
import os
from pathlib import Path
import re
import shutil
import string
import subprocess
import sys
import threading
import tkinter as tk
from tkinter import filedialog, messagebox
import winreg

from import_102_random import import_templates
from import_random_map import install as import_random_map
from import_scenarios import install as import_scenarios
from import_steam_media import import_media

RELEASE_TAG = "v1.02"
APP_DIR_NAME = "Warlords3DarklordsRising"
REQUIRED_FILES = (
    "Darklord.exe",
    "MUSIC/02.ogg",
    "RANDOM/Grass/MISC.DAT",
    "CAMPAIGN/banerevg/CAMPAIGN.DAT",
)


def bundle_payload_dir() -> Path:
    base = Path(getattr(sys, "_MEIPASS", Path(__file__).resolve().parents[1]))
    payload = base / "payload"
    if payload.is_dir():
        return payload
    raise FileNotFoundError(f"Missing bundled runtime payload at {payload}")


def default_install_dir() -> Path:
    if getattr(sys, "frozen", False):
        return Path(sys.executable).resolve().parent
    return Path.cwd().resolve()


def is_valid_w3_source(folder: Path, dest: Path) -> bool:
    try:
        resolved = folder.expanduser().resolve()
        dest_res = dest.expanduser().resolve()
    except OSError:
        return False
    if not resolved.is_dir():
        return False
    if resolved.is_relative_to(dest_res) or dest_res.is_relative_to(resolved):
        return False
    return all((resolved / rel).is_file() for rel in REQUIRED_FILES)


def _reg_str(root: int, subkey: str, name: str) -> str | None:
    for flags in (winreg.KEY_READ, winreg.KEY_READ | winreg.KEY_WOW64_32KEY, winreg.KEY_READ | winreg.KEY_WOW64_64KEY):
        try:
            with winreg.OpenKey(root, subkey, 0, flags) as key:
                val, _ = winreg.QueryValueEx(key, name)
                if isinstance(val, str) and val.strip():
                    return val.strip()
        except OSError:
            continue
    return None


def _iter_subkeys(root: int, subkey: str) -> list[tuple[int, str]]:
    found: list[tuple[int, str]] = []
    seen: set[str] = set()
    for flags in (winreg.KEY_READ | winreg.KEY_WOW64_32KEY, winreg.KEY_READ | winreg.KEY_WOW64_64KEY):
        try:
            with winreg.OpenKey(root, subkey, 0, flags) as key:
                idx = 0
                while True:
                    try:
                        name = winreg.EnumKey(key, idx)
                    except OSError:
                        break
                    idx += 1
                    full = f"{subkey}\\{name}"
                    if full.lower() not in seen:
                        seen.add(full.lower())
                        found.append((flags, full))
        except OSError:
            continue
    return found


def _fixed_drives() -> list[str]:
    drives: list[str] = []
    bitmask = ctypes.windll.kernel32.GetLogicalDrives()
    for i, letter in enumerate(string.ascii_uppercase):
        if bitmask & (1 << i):
            root = f"{letter}:\\"
            if ctypes.windll.kernel32.GetDriveTypeW(root) == 3:  # DRIVE_FIXED
                drives.append(root)
    return drives or ["C:\\"]


def candidate_w3_folders() -> list[Path]:
    cands: list[Path] = []
    seen: set[str] = set()

    def add(p: Path | str | None) -> None:
        if not p:
            return
        s = str(p).strip().strip('"').strip("'")
        if not s:
            return
        key = s.lower()
        if key not in seen:
            seen.add(key)
            cands.append(Path(s))

    # 1. Steam registry (App 2916220 + SteamPath + libraryfolders.vdf)
    add(_reg_str(winreg.HKEY_LOCAL_MACHINE,
                 r"SOFTWARE\Microsoft\Windows\CurrentVersion\Uninstall\Steam App 2916220",
                 "InstallLocation"))
    steam_roots = [
        _reg_str(winreg.HKEY_CURRENT_USER, r"Software\Valve\Steam", "SteamPath"),
        _reg_str(winreg.HKEY_LOCAL_MACHINE, r"SOFTWARE\Valve\Steam", "InstallPath"),
        os.path.join(os.environ.get("ProgramFiles(x86)", r"C:\Program Files (x86)"), "Steam"),
        os.path.join(os.environ.get("ProgramFiles", r"C:\Program Files"), "Steam"),
    ]
    for sr in steam_roots:
        if not sr:
            continue
        sp = Path(sr)
        add(sp / "steamapps" / "common" / "Warlords III Darklords Rising")
        add(sp / "steamapps" / "common" / "Warlords 3 Darklords Rising")
        vdf = sp / "steamapps" / "libraryfolders.vdf"
        if vdf.is_file():
            try:
                text = vdf.read_text(encoding="utf-8", errors="ignore")
            except OSError:
                text = ""
            for m in re.finditer(r'"(?:path|\d+)"\s+"([A-Za-z]:[\\/][^"]+)"', text):
                lib = Path(m.group(1).replace("\\\\", "\\"))
                add(lib / "steamapps" / "common" / "Warlords III Darklords Rising")
                add(lib / "steamapps" / "common" / "Warlords 3 Darklords Rising")

    # 2. GOG registry
    for root in (winreg.HKEY_LOCAL_MACHINE, winreg.HKEY_CURRENT_USER):
        for flags, sk in _iter_subkeys(root, r"SOFTWARE\GOG.com\Games"):
            try:
                with winreg.OpenKey(root, sk, 0, flags) as key:
                    gname = ""
                    gpath = ""
                    try:
                        gname = str(winreg.QueryValueEx(key, "gameName")[0])
                    except OSError:
                        pass
                    try:
                        gpath = str(winreg.QueryValueEx(key, "path")[0])
                    except OSError:
                        pass
                    if gpath and ("warlords" in gname.lower() or "warlords" in gpath.lower()):
                        add(gpath)
            except OSError:
                continue

    # 3. General Windows Uninstall & SSG/Red Orb registry keys
    for root in (winreg.HKEY_LOCAL_MACHINE, winreg.HKEY_CURRENT_USER):
        for flags, sk in _iter_subkeys(root, r"SOFTWARE\Microsoft\Windows\CurrentVersion\Uninstall"):
            try:
                with winreg.OpenKey(root, sk, 0, flags) as key:
                    dname = ""
                    loc = ""
                    try:
                        dname = str(winreg.QueryValueEx(key, "DisplayName")[0])
                    except OSError:
                        pass
                    if "warlords" not in dname.lower():
                        continue
                    try:
                        loc = str(winreg.QueryValueEx(key, "InstallLocation")[0])
                    except OSError:
                        pass
                    if loc:
                        add(loc)
            except OSError:
                continue

    # 4. Default GOG & Steam locations across fixed drives
    names = (
        "Warlords III Darklords Rising",
        "Warlords III - Darklords Rising",
        "Warlords 3 Darklords Rising",
        "Warlords 3",
    )
    for drv in _fixed_drives():
        for base in (
            Path(drv) / "GOG Games",
            Path(drv) / "Games" / "GOG Games",
            Path(drv) / "Games" / "GOG Galaxy" / "Games",
            Path(drv) / "GOG Galaxy" / "Games",
            Path(drv) / "Program Files (x86)" / "GOG Galaxy" / "Games",
            Path(drv) / "Program Files" / "GOG Galaxy" / "Games",
            Path(drv) / "SteamLibrary" / "steamapps" / "common",
        ):
            for name in names:
                add(base / name)

    return cands


def detect_w3_install(dest: Path) -> Path | None:
    for cand in candidate_w3_folders():
        if is_valid_w3_source(cand, dest):
            return cand.resolve()
    return None


def stage_payload(payload: Path, dest: Path) -> None:
    dest.mkdir(parents=True, exist_ok=True)
    for item in payload.rglob("*"):
        rel = item.relative_to(payload)
        target = dest / rel
        if item.is_dir():
            target.mkdir(parents=True, exist_ok=True)
        else:
            target.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(item, target)


def run_asset_import(src: Path, dest: Path, log_cb) -> None:
    log_cb(f"Staging open-source Warlords III runtime into {dest}...")
    stage_payload(bundle_payload_dir(), dest)
    log_cb(f"Importing media & soundtrack from {src}...")
    import_media(src, dest)
    log_cb("Importing Random Map templates and rules...")
    import_random_map(src, dest)
    log_cb("Importing scenarios and campaigns...")
    import_scenarios(src, dest)
    log_cb("Installing US 1.02 templates...")
    import_templates(src, dest)
    (dest / ".release-ready").write_text(f"{RELEASE_TAG}\n{src}\n", encoding="utf-8")
    log_cb("Setup complete! Launching Warlords III...")


def launch_game(dest: Path, extra_args: list[str]) -> int:
    exe = dest / "war3.exe"
    subprocess.Popen([str(exe), *extra_args], cwd=str(dest))
    return 0


def run_gui_setup(dest: Path, forced_source: Path | None, extra_args: list[str]) -> int:
    root = tk.Tk()
    root.title("Warlords III: Darklords Rising — Setup")
    root.geometry("560x200")
    root.resizable(False, False)

    status_var = tk.StringVar(value="Searching Steam, GOG, and Windows Registry for Warlords III...")
    tk.Label(root, text="Warlords III: Darklords Rising (US 1.02)", font=("Segoe UI", 12, "bold")).pack(pady=(16, 6))
    tk.Label(root, textvariable=status_var, wraplength=520, justify="center").pack(pady=8, padx=16)
    root.update()

    src = forced_source
    if src is None:
        src = detect_w3_install(dest)

    while src is None or not is_valid_w3_source(src, dest):
        messagebox.showinfo(
            "Select Warlords III Folder",
            "Could not auto-detect an installed copy of Warlords III: Darklords Rising "
            "in Steam, GOG Games, or the Windows Registry.\n\n"
            "Please select your original Warlords III: Darklords Rising folder (containing Darklord.exe).",
            parent=root,
        )
        picked = filedialog.askdirectory(
            title="Select Warlords III: Darklords Rising folder (contains Darklord.exe)",
            parent=root,
        )
        if not picked:
            root.destroy()
            return 0
        cand = Path(picked)
        if is_valid_w3_source(cand, dest):
            src = cand.resolve()
        else:
            messagebox.showwarning(
                "Invalid Folder",
                f"'{cand}' does not look like a complete Warlords III: Darklords Rising installation "
                "(missing Darklord.exe, MUSIC/02.ogg, RANDOM/Grass/MISC.DAT, or CAMPAIGN/banerevg/CAMPAIGN.DAT).",
                parent=root,
            )

    error_box: list[str] = []

    def worker() -> None:
        try:
            run_asset_import(src, dest, lambda msg: root.after(0, status_var.set, msg))
        except Exception as exc:  # noqa: BLE001
            error_box.append(str(exc))
        finally:
            root.after(0, root.quit)

    threading.Thread(target=worker, daemon=True).start()
    root.mainloop()
    root.destroy()

    if error_box:
        err_root = tk.Tk()
        err_root.withdraw()
        messagebox.showerror("Warlords III Setup Failed", error_box[0], parent=err_root)
        err_root.destroy()
        return 1

    return launch_game(dest, extra_args)


def main() -> int:
    parser = argparse.ArgumentParser(description="Warlords III: Darklords Rising standalone launcher")
    parser.add_argument("--reconfigure", action="store_true", help="Re-select and re-import game assets")
    parser.add_argument("--check-detect", action="store_true", help="Print auto-detected installation and exit")
    parser.add_argument("--setup-only", action="store_true", help="Run full headless setup without launching war3.exe")
    parser.add_argument("--game-folder", type=Path, help="Original Warlords III installation folder")
    parser.add_argument("--install-dir", type=Path, default=default_install_dir(), help="Target runtime folder")
    args, extra = parser.parse_known_args()

    dest = args.install_dir.expanduser().resolve()
    if args.check_detect:
        found = detect_w3_install(dest)
        print(f"Detected: {found}" if found else "Detected: NONE")
        return 0 if found else 1

    if args.setup_only:
        src = args.game_folder or detect_w3_install(dest)
        if src is None or not is_valid_w3_source(src, dest):
            print("Setup failed: no valid Warlords III installation found.", file=sys.stderr)
            return 1
        run_asset_import(src.resolve(), dest, lambda msg: print(msg, flush=True))
        return 0

    ready_marker = dest / ".release-ready"
    if not args.reconfigure and (dest / "war3.exe").is_file() and ready_marker.is_file():
        if ready_marker.read_text(encoding="utf-8", errors="ignore").startswith(RELEASE_TAG):
            return launch_game(dest, extra)

    return run_gui_setup(dest, args.game_folder, extra)


if __name__ == "__main__":
    sys.exit(main())
