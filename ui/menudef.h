/*
Temporary compatibility header for the Android build.
This repository does not include the original Mission Pack UI menu source.
It declares the UI constants used by this codebase.
*/
#ifndef __MENUDEF_H
#define __MENUDEF_H

// Text styles
#define ITEM_TEXTSTYLE_NORMAL          0
#define ITEM_TEXTSTYLE_BLINK           1
#define ITEM_TEXTSTYLE_PULSE           2
#define ITEM_TEXTSTYLE_SHADOWED        3
#define ITEM_TEXTSTYLE_OUTLINED        4
#define ITEM_TEXTSTYLE_OUTLINESHADOWED 5
#define ITEM_TEXTSTYLE_SHADOWEDMORE    6

// Owner-draw UI items
#define UI_HANDICAP                     1
#define UI_EFFECTS                      2
#define UI_CLANNAME                     3
#define UI_CLANLOGO                     4
#define UI_GAMETYPE                     5
#define UI_SKILL                        6
#define UI_BLUETEAMNAME                 7
#define UI_REDTEAMNAME                  8
#define UI_BLUETEAM1                    9
#define UI_BLUETEAM2                   10
#define UI_BLUETEAM3                   11
#define UI_BLUETEAM4                   12
#define UI_BLUETEAM5                   13
#define UI_REDTEAM1                    14
#define UI_REDTEAM2                    15
#define UI_REDTEAM3                    16
#define UI_REDTEAM4                    17
#define UI_REDTEAM5                    18
#define UI_NETSOURCE                   19
#define UI_NETFILTER                   20
#define UI_NETMAPCINEMATIC             21
#define UI_NETGAMETYPE                 22
#define UI_NETMAPLIST                  23
#define UI_NETMAPNAME                  24
#define UI_NETMAPSIZENAME              25
#define UI_NETMAPSCREENSHOTS           26
#define UI_NETMAPTIMETOBEAT            27
#define UI_NETMAPTYPE                  28
#define UI_NETMAPCINEMATIC             29

// Visibility flags
#define UI_SHOW_FAVORITESERVERS        0x0001
#define UI_SHOW_ADDPREFERRED           0x0002
#define UI_SHOW_FILTEREDSERVERS        0x0004
#define UI_SHOW_FAVORITES              0x0008
#define UI_SHOW_NEWBESTTIME            0x0010
#define UI_SHOW_NEWHIGHSCORE           0x0020
#define UI_SHOW_DEMOAVAILABLE          0x0040
#define UI_SHOW_NETANYTEAMGAME         0x0080
#define UI_SHOW_NETANYNONTEAMGAME      0x0100

// Voice chat strings
#define VOICECHAT_GETFLAG "getflag"
#define VOICECHAT_OFFENSE "offense"
#define VOICECHAT_DEFEND "defend"
#define VOICECHAT_DEFENDFLAG "defendflag"
#define VOICECHAT_PATROL "patrol"
#define VOICECHAT_CAMP "camp"
#define VOICECHAT_FOLLOWME "followme"
#define VOICECHAT_FOLLOWFLAGCARRIER "followflagcarrier"
#define VOICECHAT_RETURNFLAG "returnflag"
#define VOICECHAT_STARTLEADER "startleader"
#define VOICECHAT_STOPLEADER "stopleader"
#define VOICECHAT_WHOISLEADER "whoisleader"
#define VOICECHAT_WANTONDEFENSE "wantondefense"
#define VOICECHAT_WANTONOFFENSE "wantonoffense"
#define VOICECHAT_YES "yes"
#define VOICECHAT_NO "no"
#define VOICECHAT_ONFOLLOW "onfollow"
#define VOICECHAT_ONPATROL "onpatrol"
#define VOICECHAT_INPOSITION "inposition"
#define VOICECHAT_ONGETFLAG "ongetflag"
#define VOICECHAT_ONOFFENSE "onoffense"
#define VOICECHAT_ONRETURNFLAG "onreturnflag"
#define VOICECHAT_IHAVEFLAG "ihaveflag"
#define VOICECHAT_ONDEFENSE "ondefense"

#endif
