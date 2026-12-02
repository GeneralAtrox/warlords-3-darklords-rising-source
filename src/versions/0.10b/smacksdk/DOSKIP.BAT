@echo off

Rem This batch file makes an example that skips every over frame.

wcl examskip -5 smackw16.lib,mmsystem.lib /bt=windows /l=windows /i=%WATCOM%\h\win %1 %2

