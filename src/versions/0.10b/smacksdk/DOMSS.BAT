@echo off

Rem This batch file makes an example program for the Miles Sound System.

wcl386 -5r -bt=dos exammss smack.lib \devel\libs\mss\mss.lib %1 %2 %3 %4 %5

