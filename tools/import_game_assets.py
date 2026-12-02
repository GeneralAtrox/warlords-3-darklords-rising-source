"""Import assets from an English Steam installation into a built Deluxe game."""
import argparse
from pathlib import Path
import struct
import subprocess
import sys
import wave

from import_102_random import import_templates
from import_random_map import install as import_random_map
from import_scenarios import install as import_scenarios
from import_steam_media import import_media


ROOT = Path(__file__).resolve().parents[1]
DEFAULT_BUILD = ROOT / "build" / "deluxe-102"


def asset_folder(value, build):
    value = value.strip()
    if len(value) >= 2 and value[0] == value[-1] and value[0] in ("'", '"'):
        value = value[1:-1]
    if not value:
        return None
    folder = Path(value).expanduser().resolve()
    if folder.is_relative_to(build) or build.is_relative_to(folder):
        raise ValueError("Select a game installation separate from the build folder.")
    for name in ("Darklord.exe", "MUSIC/02.ogg", "RANDOM/Grass/MISC.DAT",
                 "CAMPAIGN/banerevg/CAMPAIGN.DAT"):
        if not (folder / name).is_file():
            raise ValueError(f"Missing {name} in {folder}. Select the English Steam game folder.")
    return folder


def prompt_folder(build):
    print("Where are the Warlords III assets?")
    while True:
        try:
            value = input("Enter the Steam game folder, or press Enter to skip: ")
        except EOFError:
            print()
            return None
        try:
            return asset_folder(value, build)
        except (OSError, ValueError) as error:
            print(error, file=sys.stderr)


def local_audio_python_if_needed():
    try:
        import av  # Used by import_media to decode the Steam soundtrack.
        return None
    except ImportError:
        pass
    environment = ROOT / "build" / "asset-tools"
    interpreter = environment / "Scripts" / "python.exe"
    if not interpreter.is_file():
        print(f"Creating an audio import environment in {environment} ...", flush=True)
        subprocess.run([sys.executable, "-m", "venv", environment], check=True)
    if subprocess.run([interpreter, "-c", "import av"], capture_output=True).returncode:
        print("Installing PyAV in the local audio import environment ...", flush=True)
        subprocess.run([interpreter, "-m", "pip", "install", "--only-binary=:all:", "av"], check=True)
        subprocess.run([interpreter, "-c", "import av"], check=True)
    return interpreter


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("assets", nargs="?", help="Steam game folder (prompts when omitted)")
    parser.add_argument("--build", type=Path, default=DEFAULT_BUILD, help="built Deluxe game folder")
    args = parser.parse_args()
    build = args.build.resolve()
    steam = prompt_folder(build) if args.assets is None else asset_folder(args.assets, build)
    if steam is None:
        print("Asset import skipped.")
        return 0
    if not (build / "war3.exe").is_file() or not (build / ".source-assets").is_file():
        raise ValueError(f"Build the Deluxe game before importing assets into {build}.")
    interpreter = local_audio_python_if_needed()
    if interpreter is not None:
        return subprocess.run([interpreter, __file__, str(steam), "--build", build]).returncode

    print(f"Importing media from {steam} ...", flush=True)
    import_media(steam, build)
    import_random_map(steam, build)
    import_scenarios(steam, build)
    cache = build / "CMakeCache.txt"
    if cache.is_file() and "WARLORDS_3_PATCH_102:BOOL=ON" in cache.read_text().splitlines():
        import_templates(steam, build)
        print("US 1.02 alternate random-map template and site names installed.")
    print(f"Game assets are ready in {build}.")
    return 0


if __name__ == "__main__":
    try:
        sys.exit(main())
    except KeyboardInterrupt:
        sys.exit("\nAsset import cancelled.")
    except subprocess.CalledProcessError as error:
        sys.exit(f"Could not prepare PyAV for the soundtrack. Use a Python installation with PyAV "
                 f"and rerun the asset import. Failed command: {subprocess.list2cmdline(error.cmd)}")
    except (OSError, ValueError, KeyError, ImportError, EOFError, struct.error, wave.Error) as error:
        sys.exit(f"Asset import failed: {error}")
