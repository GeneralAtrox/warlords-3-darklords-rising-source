
md \w3ed_fin

xcopy release\war3ed.exe \w3ed_fin
xcopy edtext.tex \w3ed_fin
xcopy grass.pcx \w3ed_fin

md \w3ed_fin\data
xcopy data\war3ed.res \w3ed_fin\data /s

md \w3ed_fin\eddata
xcopy eddata\*.* \w3ed_fin\eddata /s

md \w3ed_fin\edpicts
xcopy edpicts\*.* \w3ed_fin\edpicts /s

md \w3ed_fin\sites
xcopy sites\*.txt \w3ed_fin\sites /s
xcopy sites\ranger.* \w3ed_fin\sites /s
xcopy sites\barracks.* \w3ed_fin\sites /s


md \w3ed_fin\ruins
xcopy ruins\*.txt \w3ed_fin\ruins /s


md \w3ed_fin\city
xcopy city\*.txt \w3ed_fin\city /s


md \w3ed_fin\army
xcopy army\idemon*.* \w3ed_fin\army /s
xcopy army\rats*.* \w3ed_fin\army /s
xcopy army\bees*.* \w3ed_fin\army /s
xcopy army\cocktrc*.* \w3ed_fin\army /s
xcopy army\medusa*.* \w3ed_fin\army /s
xcopy army\harpy*.* \w3ed_fin\army /s
xcopy army\ballista*.* \w3ed_fin\army /s
xcopy army\grnslime*.* \w3ed_fin\army /s
xcopy army\golem_st*.* \w3ed_fin\army /s
xcopy army\golem_ir*.* \w3ed_fin\army /s
xcopy army\golem_cl*.* \w3ed_fin\army /s
xcopy army\imp*.* \w3ed_fin\army /s
xcopy army\nightmr*.* \w3ed_fin\army /s
xcopy army\hellhnd*.* \w3ed_fin\army /s
xcopy army\bkdragon*.* \w3ed_fin\army /s
xcopy army\budragon*.* \w3ed_fin\army /s
xcopy army\godragon*.* \w3ed_fin\army /s
xcopy army\svdragon*.* \w3ed_fin\army /s
xcopy army\rddragon*.* \w3ed_fin\army /s
xcopy army\unddragn*.* \w3ed_fin\army /s
xcopy army\elem_wtr*.* \w3ed_fin\army /s
xcopy army\elem_ear*.* \w3ed_fin\army /s
xcopy army\halfling*.* \w3ed_fin\army /s
xcopy army\unicorns*.* \w3ed_fin\army /s
xcopy army\peasants*.* \w3ed_fin\army /s
xcopy army\ghosts*.* \w3ed_fin\army /s
xcopy army\spectre*.* \w3ed_fin\army /s
xcopy army\mummy*.* \w3ed_fin\army /s
xcopy army\assassin*.* \w3ed_fin\army /s
xcopy army\dragon.arm \w3ed_fin\army /s


md \w3ed_fin\hero
xcopy hero\bard*.* \w3ed_fin\hero /s
xcopy hero\barbar*.* \w3ed_fin\hero /s
xcopy hero\monk*.* \w3ed_fin\hero /s
xcopy hero\alchem*.* \w3ed_fin\hero /s
xcopy hero\summonr*.* \w3ed_fin\hero /s

md \w3ed_fin\spell
xcopy spell\sngbattl.* \w3ed_fin\spell /s
xcopy spell\snglife.* \w3ed_fin\spell /s
xcopy spell\sngstrm.* \w3ed_fin\spell /s
xcopy spell\sngstone.* \w3ed_fin\spell /s
xcopy spell\sngfortn.* \w3ed_fin\spell /s
xcopy spell\bodyctrl.* \w3ed_fin\spell /s
xcopy spell\teleport.* \w3ed_fin\spell /s
xcopy spell\summimp.* \w3ed_fin\spell /s
xcopy spell\summice.* \w3ed_fin\spell /s
xcopy spell\summfire.* \w3ed_fin\spell /s
xcopy spell\summhnd.* \w3ed_fin\spell /s
xcopy spell\crtgolem.* \w3ed_fin\spell /s
xcopy spell\crtitem.* \w3ed_fin\spell /s
xcopy spell\mindctrl.* \w3ed_fin\spell /s
xcopy spell\mghtblow.* \w3ed_fin\spell /s


md \w3ed_fin\terrain
md \w3ed_fin\terrain\data
md \w3ed_fin\terrain\subtype
xcopy terrain\subtype\lava.* \w3ed_fin\terrain\subtype /s
xcopy terrain\subtype\cavern.* \w3ed_fin\terrain\subtype /s
xcopy terrain\data\lava0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\lwater0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\lmntn0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\lmntn3x3.* \w3ed_fin\terrain\data /s
xcopy terrain\data\lvege0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\lanim0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\lhills0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\road2*.* \w3ed_fin\terrain\data /s
xcopy terrain\data\lforest0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\lavapln0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\cav0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\cwater0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\cwall0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\cvege0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\chills0.* \w3ed_fin\terrain\data /s
xcopy terrain\data\road3*.* \w3ed_fin\terrain\data /s


