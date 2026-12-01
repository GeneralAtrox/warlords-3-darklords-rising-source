@echo off

Rem This batch file makes the page flipping DirectDraw example.

wcl386 examddf -5r smackw32.lib \devel\libs\dx\sdk\lib\ddraw.lib /bt=nt /l=nt_win /i=%WATCOM%\h\nt %1 %2 %3 %4 %5


