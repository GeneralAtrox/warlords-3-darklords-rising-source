@echo off

Rem This batch file makes the 16-bit primary buffer DirectDraw example.

wcl386 examddp6 -5r smackw32.lib \devel\libs\dx\sdk\lib\ddraw.lib /bt=nt /l=nt_win /i=%WATCOM%\h\nt %1 %2 %3 %4 %5


