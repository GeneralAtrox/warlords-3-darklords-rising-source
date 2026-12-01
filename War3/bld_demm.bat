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
xcopy CITY\dwarfcas.* \w3demo\CITY /s
xcopy CITY\elfcastl.* \w3demo\CITY /s
xcopy CITY\knights.* \w3demo\CITY /s
xcopy CITY\skulcast.* \w3demo\CITY /s

md \w3demo\FLAGS
xcopy FLAGS\*.* \w3demo\FLAGS /s

md \w3demo\DATA
xcopy DATA\*.* \w3demo\DATA /s

md \w3demo\ARMY
xcopy ARMY\elfarch*.* \w3demo\ARMY /s
xcopy ARMY\elfinf*.* \w3demo\ARMY /s
xcopy ARMY\elfcav*.* \w3demo\ARMY /s
xcopy ARMY\elflords*.* \w3demo\ARMY /s
xcopy ARMY\pegasi*.* \w3demo\ARMY /s
xcopy ARMY\lightinf*.* \w3demo\ARMY /s
xcopy ARMY\siegeeng*.* \w3demo\ARMY /s
xcopy ARMY\knights*.* \w3demo\ARMY /s
xcopy ARMY\treants*.* \w3demo\ARMY /s
xcopy ARMY\dryads*.* \w3demo\ARMY /s
xcopy ARMY\elem_air*.* \w3demo\ARMY /s
xcopy ARMY\elem_fir*.* \w3demo\ARMY /s
xcopy ARMY\archons*.* \w3demo\ARMY /s
xcopy ARMY\dragon*.* \w3demo\ARMY /s
xcopy ARMY\goblins*.* \w3demo\ARMY /s
xcopy ARMY\spiders*.* \w3demo\ARMY /s
xcopy ARMY\orcinf*.* \w3demo\ARMY /s
xcopy ARMY\orogs*.* \w3demo\ARMY /s
xcopy ARMY\ogres*.* \w3demo\ARMY /s
xcopy ARMY\wolfrdr*.* \w3demo\ARMY /s
xcopy ARMY\bats*.* \w3demo\ARMY /s
xcopy ARMY\heavyinf*.* \w3demo\ARMY /s
xcopy ARMY\fdemon*.* \w3demo\ARMY /s
xcopy ARMY\cavewyrm*.* \w3demo\ARMY /s
xcopy ARMY\dwarfinf*.* \w3demo\ARMY /s
xcopy ARMY\dwarfbow*.* \w3demo\ARMY /s
xcopy ARMY\dwarfmut*.* \w3demo\ARMY /s
xcopy ARMY\catapult*.* \w3demo\ARMY /s
xcopy ARMY\griffons*.* \w3demo\ARMY /s
xcopy ARMY\skeleton*.* \w3demo\ARMY /s
xcopy ARMY\zombies*.* \w3demo\ARMY /s
xcopy ARMY\trolls*.* \w3demo\ARMY /s
xcopy ARMY\giants*.* \w3demo\ARMY /s
xcopy ARMY\liche*.* \w3demo\ARMY /s
xcopy ARMY\dustwyrm*.* \w3demo\ARMY /s
xcopy ARMY\wights*.* \w3demo\ARMY /s
xcopy ARMY\warship*.* \w3demo\ARMY /s
xcopy ARMY\barge*.* \w3demo\ARMY /s
xcopy ARMY\greatshp*.* \w3demo\ARMY /s
xcopy ARMY\scouts*.* \w3demo\ARMY /s
xcopy ARMY\lightcav*.* \w3demo\ARMY /s
xcopy ARMY\heavycav*.* \w3demo\ARMY /s
xcopy ARMY\knightld*.* \w3demo\ARMY /s
xcopy ARMY\archers*.* \w3demo\ARMY /s
xcopy ARMY\pikemen*.* \w3demo\ARMY /s
xcopy ARMY\eagles*.* \w3demo\ARMY /s
xcopy ARMY\slayers*.* \w3demo\ARMY /s
xcopy ARMY\barbaria*.* \w3demo\ARMY /s
xcopy ARMY\reavers*.* \w3demo\ARMY /s

md \w3demo\ITEMS
xcopy ITEMS\*.* \w3demo\ITEMS /s

md \w3demo\PICTS
xcopy PICTS\*.* \w3demo\PICTS /s

md \w3demo\SCENARIO
md \w3demo\SCENARIO\KHAZ
md \w3demo\SCENARIO\TUTORIAL
xcopy SCENARIO\KHAZ\*.* \w3demo\SCENARIO\KHAZ /s
xcopy SCENARIO\TUTORIAL\*.* \w3demo\SCENARIO\TUTORIAL /s

md \w3demo\SHIELD
xcopy SHIELD\*.* \w3demo\SHIELD /s

md \w3demo\SITES
xcopy SITES\*.* \w3demo\SITES /s
del \w3demo\SITES\barracks.* 
del \w3demo\SITES\ranger.* 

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
xcopy TERRAIN\DATA\dsrtpln0.*  \w3demo\TERRAIN\DATA 

md \w3demo\WORLD
xcopy WORLD\*.* \w3demo\WORLD /s
deltree \w3demo\WORLD\banesdem

md \w3demo\SPELL
xcopy SPELL\*.* \w3demo\SPELL /s
del \w3demo\SPELL\bodyctrl.spl 
del \w3demo\SPELL\crt*.spl 
del \w3demo\SPELL\mindctrl.spl 
del \w3demo\SPELL\mghtblow.spl 
del \w3demo\SPELL\sng*.spl 
del \w3demo\SPELL\summ*.spl 
del \w3demo\SPELL\teleport.spl 

md \w3demo\HERO
xcopy HERO\ranger*.* \w3demo\HERO /s
xcopy HERO\general*.* \w3demo\HERO /s
xcopy HERO\warrior*.* \w3demo\HERO /s
xcopy HERO\wizard*.* \w3demo\HERO /s
xcopy HERO\thief*.* \w3demo\HERO /s
xcopy HERO\necro*.* \w3demo\HERO /s
xcopy HERO\shaman*.* \w3demo\HERO /s
xcopy HERO\paladin*.* \w3demo\HERO /s
xcopy HERO\priest*.* \w3demo\HERO /s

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

