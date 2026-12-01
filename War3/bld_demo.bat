@echo off

rem MAKE THE MAIN DEMO DIRECTORY

deltree \w3demo
md \w3demo
xcopy release\war3.exe 	\w3demo\war3demo.exe
xcopy w3icon.ico 		\w3demo
xcopy net.ini 			\w3demo
xcopy video.ini			\w3demo
xcopy netid.exe 		\w3demo
xcopy OPTIONSFILE 		\w3demo
xcopy Readme.txt 		\w3demo
xcopy Sagetext.tex		\w3demo
xcopy War3.pal			\w3demo
xcopy Win.pal			\w3demo
xcopy CHANCERY*.*       \w3demo
xcopy *.dll             \w3demo
xcopy Tutorial.txt      \w3demo
xcopy Screen.ini        \w3demo
xcopy KEYS.W3           \w3demo
xcopy HELP.TXT          \w3demo



rem md \w3demo\PGS
rem xcopy PGS\*.* \w3demo\PGS /s

md \w3demo\CITY
xcopy CITY\stdcast0.* \w3demo\CITY /s
xcopy CITY\orchuts.*  \w3demo\CITY /s
xcopy CITY\knights.*  \w3demo\CITY /s
xcopy CITY\skulcast.* \w3demo\CITY /s
xcopy CITY\elfcastl.* \w3demo\CITY /s

md \w3demo\FLAGS
xcopy FLAGS\*.* \w3demo\FLAGS /s

md \w3demo\DATA
xcopy DATA\*.* \w3demo\DATA /s

md \w3demo\ARMY
xcopy ARMY\*.* \w3demo\ARMY /s
del \w3demo\ARMY\boneship*.*
del \w3demo\ARMY\centaur*.*
del \w3demo\ARMY\dustwyrm*.*
del \w3demo\ARMY\dwarfinf*.*
del \w3demo\ARMY\dwarfmut*.*
del \w3demo\ARMY\dwarfrun*.*
del \w3demo\ARMY\elephant*.*
del \w3demo\ARMY\ghouls*.*
del \w3demo\ARMY\gnolls*.*
del \w3demo\ARMY\gnollbow*.*
del \w3demo\ARMY\gnollcav*.*
del \w3demo\ARMY\minotaur*.*
del \w3demo\ARMY\plague_c*.*
del \w3demo\ARMY\undead_b*.*
del \w3demo\ARMY\wargs*.*
del \w3demo\ARMY\wraiths*.*
del \w3demo\ARMY\zombies*.*

md \w3demo\ITEMS
xcopy ITEMS\*.* \w3demo\ITEMS /s

md \w3demo\PICTS
xcopy PICTS\*.* \w3demo\PICTS /s

md \w3demo\SCENARIO
md \w3demo\SCENARIO\GUARDNOR
md \w3demo\SCENARIO\TUTORIAL
xcopy SCENARIO\GUARDNOR\*.* \w3demo\SCENARIO\GUARDNOR /s
xcopy SCENARIO\TUTORIAL\*.* \w3demo\SCENARIO\TUTORIAL /s

md \w3demo\SHIELD
xcopy SHIELD\*.* \w3demo\SHIELD /s

md \w3demo\SITES
xcopy SITES\*.* \w3demo\SITES /s

md \w3demo\TERRAIN
md \w3demo\TERRAIN\BONUS
md \w3demo\TERRAIN\DATA
md \w3demo\TERRAIN\SUBTYPE
xcopy TERRAIN\BONUS\*.* \w3demo\TERRAIN\BONUS /s
xcopy TERRAIN\SUBTYPE\*.* \w3demo\TERRAIN\SUBTYPE /s
xcopy TERRAIN\DATA\plains0.* \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\water0.*  \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\forest0.* \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\hills0.*  \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\mntn0.*   \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\marsh0.*  \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\hill3x3.* \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\mntn3x3.* \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\mnthl3x3.* \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\road0.*   \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\road0_p.* \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\woods0.*  \w3demo\TERRAIN\DATA 
xcopy TERRAIN\DATA\lrock0.*  \w3demo\TERRAIN\DATA 

md \w3demo\WORLD
xcopy WORLD\*.* \w3demo\WORLD /s
deltree \w3demo\WORLD\banesdem

md \w3demo\SPELL
xcopy SPELL\*.* \w3demo\SPELL /s

md \w3demo\HERO
xcopy HERO\*.* \w3demo\HERO /s
del \w3demo\hero\thief*.*
del \w3demo\hero\vampire*.*

rem md \w3demo\CAMPAIGN
rem md \w3demo\CAMPAIGN\BANESDEM
rem xcopy CAMPAIGN\BANESDEM\*.* \w3demo\CAMPAIGN\BANESDEM /s
rem del   \w3demo\CAMPAIGN\BANESDEM\*.SMK

md \w3demo\FX
xcopy FX\*.* \w3demo\FX /s

md \w3demo\RUINS
xcopy RUINS\*.* \w3demo\RUINS /s

md \w3demo\ADVISOR
xcopy ADVISOR\*.* \w3demo\ADVISOR /s

md \w3demo\SETS
xcopy SETS\*.* \w3demo\SETS /s

rem md \w3demo\RANDSCEN
rem xcopy RANDSCEN\*.* \w3demo\RANDSCEN /s

rem md \w3final\RANDOM
rem xcopy RANDOM\*.* \w3final\RANDOM /s

echo Done!

