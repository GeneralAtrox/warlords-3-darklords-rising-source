@echo off

Rem This batch file makes the DirectDraw example using the primary buffer.

wcl386 examddp -5r smackw32.lib \devel\libs\dx\sdk\lib\ddraw.lib /bt=nt /l=nt_win /i=%WATCOM%\h\nt %1 %2 %3 %4 %5


