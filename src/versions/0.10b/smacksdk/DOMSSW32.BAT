@echo off

Rem This batch file makes an example for the Miles Sound System for Win32.

wcl386 exammssw -5r smackw32.lib \devel\libs\mss\mss32.lib /bt=nt /l=nt_win /i=%WATCOM%\h\nt %1 %2 %3 %4 %5
