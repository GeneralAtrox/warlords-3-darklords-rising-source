; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=MyConnect
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "war3.h"
LastPage=0

ClassCount=6
Class1=CWar3App
Class2=CWar3Doc
Class3=CWar3View
Class4=CMainFrame

ResourceCount=8
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME (English (U.S.))
Resource5=IDR_MAINFRAME
Class5=CAboutDlg
Resource6=IDD_CONNECT
Resource7=IDR_MAINFRAME (English (Australia))
Class6=MyConnect
Resource8=IDD_CONNECT (English (Australia))

[CLS:CWar3App]
Type=0
HeaderFile=war3.h
ImplementationFile=war3.cpp
Filter=N

[CLS:CWar3Doc]
Type=0
HeaderFile=war3Doc.h
ImplementationFile=war3Doc.cpp
Filter=N

[CLS:CWar3View]
Type=0
HeaderFile=war3View.h
ImplementationFile=war3View.cpp
Filter=C
LastObject=CWar3View

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T



[CLS:CAboutDlg]
Type=0
HeaderFile=war3.cpp
ImplementationFile=war3.cpp
Filter=D

[ACL:IDR_MAINFRAME (English (U.S.))]
Type=1
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_EDIT_UNDO
Command5=ID_EDIT_CUT
Command6=ID_EDIT_COPY
Command7=ID_EDIT_PASTE
Command8=ID_EDIT_UNDO
Command9=ID_EDIT_CUT
Command10=ID_EDIT_COPY
Command11=ID_EDIT_PASTE
Command12=ID_NEXT_PANE
Command13=ID_PREV_PANE
CommandCount=13

[MNU:IDR_MAINFRAME]
Type=1
CommandCount=0

[DLG:IDD_CONNECT]
Type=1
ControlCount=17
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_TYPE0,button,1342308361
Control4=IDC_TYPE1,button,1342177289
Control5=IDC_STATIC,button,1342177287
Control6=IDC_STATIC,static,1342308352
Control7=IDC_NETID,edit,1350631552
Control8=IDC_STATIC,static,1342308352
Control9=IDC_NAME,edit,1350631552
Control10=IDC_LISTPROVIDER,listbox,1352728833
Control11=IDC_STATIC,static,1342308352
Control12=IDC_CREATENET,button,1342242816
Control13=IDC_CONNECTNET,button,1342242816
Control14=IDC_LISTGAME,listbox,1351680257
Control15=IDC_STATIC,static,1342308352
Control16=IDC_JOINNET,button,1342242816
Control17=IDC_CANCELNET,button,1342242816
Class=MyConnect

[MNU:IDR_MAINFRAME (English (Australia))]
Type=1
CommandCount=0

[DLG:IDD_CONNECT (English (Australia))]
Type=1
Class=MyConnect
ControlCount=22
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_TYPE0,button,1342308361
Control4=IDC_TYPE1,button,1342177289
Control5=IDC_STATIC,button,1342177287
Control6=IDC_STATIC,static,1342308352
Control7=IDC_NETID,edit,1350631552
Control8=IDC_STATIC,static,1342308352
Control9=IDC_NAME,edit,1350631552
Control10=IDC_LISTPROVIDER,listbox,1352728833
Control11=IDC_STATIC,static,1342308352
Control12=IDC_CREATENET,button,1342242816
Control13=IDC_CONNECTNET,button,1342242816
Control14=IDC_LISTGAME,listbox,1351680257
Control15=IDC_STATIC,static,1342308352
Control16=IDC_JOINNET,button,1342242816
Control17=IDC_CANCELNET,button,1342242816
Control18=IDC_STATIC,button,1342177287
Control19=IDC_RADIO640,button,1342308361
Control20=IDC_RADIO800,button,1342177289
Control21=IDC_RADIO1024,button,1342177289
Control22=IDC_BRODERNET,button,1342242816

[CLS:MyConnect]
Type=0
HeaderFile=myconnect.h
ImplementationFile=myconnect.cpp
BaseClass=CDialog
LastObject=IDC_BRODERNET
Filter=D
VirtualFilter=dWC

