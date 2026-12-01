@echo off

rem MAKE THE MAIN DIRECTORY

md \w3final
xcopy release\war3.exe 	\w3final
rem xcopy demo.ico 		\w3final
xcopy net.ini 		\w3final
xcopy video.ini		\w3final
xcopy netid.exe 	\w3final
xcopy OPTIONSFILE 	\w3final
xcopy Readme.txt 	\w3final
xcopy Sagetext.tex	\w3final
xcopy War3.pal		\w3final
xcopy Win.pal		\w3final
rem xcopy CHANCERY*.*       \w3final
xcopy *.dll             \w3final
xcopy Tutorial.txt      \w3final
xcopy Screen.ini        \w3final
xcopy KEYS.W3           \w3final
xcopy HELP.TXT          \w3final
rem xcopy STRAT_S.BMP       \w3final
rem xcopy STRAT_L.BMP       \w3final


rem md \w3final\VIDEO
rem xcopy VIDEO\*.* \w3final\VIDEO /s
rem del \w3final\video\intro.smk

md \w3final\PGS
xcopy PGS\*.* \w3final\PGS /s

md \w3final\CPGS
xcopy CPGS\*.* \w3final\CPGS /s

md \w3final\CITY
xcopy CITY\*.* \w3final\CITY /s

md \w3final\FLAGS
xcopy FLAGS\*.* \w3final\FLAGS /s

md \w3final\DATA
xcopy DATA\*.* \w3final\DATA /s

md \w3final\ARMY
xcopy ARMY\*.* \w3final\ARMY /s

md \w3final\ITEMS
xcopy ITEMS\*.* \w3final\ITEMS /s

md \w3final\PICTS
xcopy PICTS\*.* \w3final\PICTS /s

md \w3final\SCENARIO
md \w3final\SCENARIO\ALFLAND
md \w3final\SCENARIO\ARALLY
md \w3final\SCENARIO\BANESCIT
md \w3final\SCENARIO\BORDER
md \w3final\SCENARIO\BURNPORT
md \w3final\SCENARIO\DEATHAW
md \w3final\SCENARIO\DRAGMAZE
md \w3final\SCENARIO\DUERNOTH
md \w3final\SCENARIO\GARDEN
md \w3final\SCENARIO\GOBMNTN
md \w3final\SCENARIO\GUARDNOR
md \w3final\SCENARIO\ILLURIA
md \w3final\SCENARIO\ISLEDAWN
md \w3final\SCENARIO\KHAZ
md \w3final\SCENARIO\KHAZDHUL
md \w3final\SCENARIO\LIBSELEN
md \w3final\SCENARIO\SIEGEMAR
md \w3final\SCENARIO\SILVRMYR
md \w3final\SCENARIO\SUNDERED
md \w3final\SCENARIO\TUTORIAL
md \w3final\SCENARIO\UNITEAGA
md "\w3final\SCENARIO\WILD COA"
md \w3final\SCENARIO\VALLEY
md \w3final\SCENARIO\ZHUR
xcopy SCENARIO\ALFLAND\*.*  \w3final\SCENARIO\ALFLAND /s
xcopy SCENARIO\ARALLY\*.*   \w3final\SCENARIO\ARALLY /s
xcopy SCENARIO\BANESCIT\*.* \w3final\SCENARIO\BANESCIT /s
xcopy SCENARIO\BORDER\*.*   \w3final\SCENARIO\BORDER /s
xcopy SCENARIO\BURNPORT\*.* \w3final\SCENARIO\BURNPORT /s
xcopy SCENARIO\DEATHAW\*.*  \w3final\SCENARIO\DEATHAW /s
xcopy SCENARIO\DRAGMAZE\*.* \w3final\SCENARIO\DRAGMAZE /s
xcopy SCENARIO\DUERNOTH\*.* \w3final\SCENARIO\DUERNOTH /s
xcopy SCENARIO\GARDEN\*.*   \w3final\SCENARIO\GARDEN /s
xcopy SCENARIO\GOBMNTN\*.*  \w3final\SCENARIO\GOBMNTN /s
xcopy SCENARIO\GUARDNOR\*.* \w3final\SCENARIO\GUARDNOR /s
xcopy SCENARIO\ILLURIA\*.*  \w3final\SCENARIO\ILLURIA /s
xcopy SCENARIO\ISLEDAWN\*.* \w3final\SCENARIO\ISLEDAWN /s
xcopy SCENARIO\KHAZDHUL\*.* \w3final\SCENARIO\KHAZDHUL /s
xcopy SCENARIO\KHAZ\*.*     \w3final\SCENARIO\KHAZ /s
xcopy SCENARIO\LIBSELEN\*.* \w3final\SCENARIO\LIBSELEN /s
xcopy SCENARIO\SIEGEMAR\*.* \w3final\SCENARIO\SIEGEMAR /s
xcopy SCENARIO\SILVRMYR\*.* \w3final\SCENARIO\SILVRMYR /s
xcopy SCENARIO\SUNDERED\*.* \w3final\SCENARIO\SUNDERED /s
xcopy SCENARIO\TUTORIAL\*.* \w3final\SCENARIO\TUTORIAL /s
xcopy SCENARIO\UNITEAGA\*.* \w3final\SCENARIO\UNITEAGA /s
xcopy "SCENARIO\WILD COA\*.*" "\w3final\SCENARIO\WILD COA" /s
xcopy SCENARIO\VALLEY\*.*   \w3final\SCENARIO\VALLEY /s
xcopy SCENARIO\ZHUR\*.*     \w3final\SCENARIO\ZHUR /s

md \w3final\SCENARIO\KINGHILL
md \w3final\SCENARIO\MJJH1
md \w3final\SCENARIO\MJJH3
md \w3final\SCENARIO\EQUINNIA
md \w3final\SCENARIO\DRAKGATE
md \w3final\SCENARIO\UPRHALLS
md \w3final\SCENARIO\LWRHALLS
md \w3final\SCENARIO\GNOLKING
xcopy SCENARIO\KINGHILL\*.*  \w3final\SCENARIO\KINGHILL /s
xcopy SCENARIO\MJJH1\*.*  \w3final\SCENARIO\MJJH1 /s
xcopy SCENARIO\MJJH3\*.*  \w3final\SCENARIO\MJJH3 /s
xcopy SCENARIO\EQUINNIA\*.*  \w3final\SCENARIO\EQUINNIA /s
xcopy SCENARIO\DRAKGATE\*.*  \w3final\SCENARIO\DRAKGATE /s
xcopy SCENARIO\UPRHALLS\*.*  \w3final\SCENARIO\UPRHALLS /s
xcopy SCENARIO\LWRHALLS\*.*  \w3final\SCENARIO\LWRHALLS /s
xcopy SCENARIO\GNOLKING\*.*  \w3final\SCENARIO\GNOLKING /s


md \w3final\SHIELD
xcopy SHIELD\*.* \w3final\SHIELD /s

md \w3final\SITES
xcopy SITES\*.* \w3final\SITES /s

md \w3final\TERRAIN
xcopy TERRAIN\*.* \w3final\TERRAIN /s

md \w3final\WORLD
xcopy WORLD\*.* \w3final\WORLD /s
deltree \w3final\world\banesdem
deltree \w3final\world\drakdum

md \w3final\SPELL
xcopy SPELL\*.* \w3final\SPELL /s

md \w3final\HERO
xcopy HERO\*.* \w3final\HERO /s

md \w3final\CAMPAIGN
md \w3final\CAMPAIGN\BANESDEM
md \w3final\CAMPAIGN\DRAKDUM
xcopy CAMPAIGN\BANESDEM\*.* \w3final\CAMPAIGN\BANESDEM /s
del   \w3final\CAMPAIGN\BANESDEM\*.SMK
xcopy CAMPAIGN\DRAKDUM\*.* \w3final\CAMPAIGN\DRAKDUM /s
del   \w3final\CAMPAIGN\DRAKDUM\*.SMK

md \w3final\FX
xcopy FX\*.* \w3final\FX /s

md \w3final\RUINS
xcopy RUINS\*.* \w3final\RUINS /s

md \w3final\ADVISOR
xcopy ADVISOR\*.* \w3final\ADVISOR /s

md \w3final\SETS
xcopy SETS\*.* \w3final\SETS /s

md \w3final\NETSAVES
md \w3final\SAVES
md \w3final\EMAIL

md \w3final\RANDSCEN
rem xcopy RANDSCEN\*.* \w3final\RANDSCEN /s

md \w3final\RANDOM
xcopy RANDOM\*.* \w3final\RANDOM /s

echo Done!

