@echo off

Rem This batch file makes the DirectDraw example using a secondary buffer.

wcl386 examdds -5r smackw32.lib \devel\libs\dx\sdk\lib\ddraw.lib /bt=nt /l=nt_win /i=%WATCOM%\h\nt %1 %2 %3 %4 %5


