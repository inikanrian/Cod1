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
#define UI_OWNERDRAW_BASE 200
#define UI_HANDICAP 200
#define UI_EFFECTS 201
#define UI_PLAYERMODEL 202
#define UI_CLANNAME 203
#define UI_CLANLOGO 204
#define UI_GAMETYPE 205
#define UI_MAPPREVIEW 206
#define UI_SKILL 207
#define UI_BLUETEAMNAME 208
#define UI_REDTEAMNAME 209
#define UI_BLUETEAM1 210
#define UI_BLUETEAM2 211
#define UI_BLUETEAM3 212
#define UI_BLUETEAM4 213
#define UI_BLUETEAM5 214
#define UI_REDTEAM1 215
#define UI_REDTEAM2 216
#define UI_REDTEAM3 217
#define UI_REDTEAM4 218
#define UI_REDTEAM5 219
#define UI_NETSOURCE 220
#define UI_NETMAPPREVIEW 221
#define UI_NETFILTER 222
#define UI_TIER 223
#define UI_OPPONENTMODEL 224
#define UI_TIERMAP1 225
#define UI_TIERMAP2 226
#define UI_TIERMAP3 227
#define UI_PLAYERLOGO 228
#define UI_OPPONENTLOGO 229
#define UI_PLAYERLOGO_METAL 230
#define UI_OPPONENTLOGO_METAL 231
#define UI_PLAYERLOGO_NAME 232
#define UI_OPPONENTLOGO_NAME 233
#define UI_TIER_MAPNAME 234
#define UI_TIER_GAMETYPE 235
#define UI_ALLMAPS_SELECTION 236
#define UI_OPPONENT_NAME 237
#define UI_VOTE_KICK 238
#define UI_BOTNAME 239
#define UI_BOTSKILL 240
#define UI_REDBLUE 241
#define UI_CROSSHAIR 242
#define UI_SELECTEDPLAYER 243
#define UI_MAPCINEMATIC 244
#define UI_NETGAMETYPE 245
#define UI_NETMAPCINEMATIC 246
#define UI_SERVERREFRESHDATE 247
#define UI_SERVERMOTD 248
#define UI_GLINFO  249
#define UI_KEYBINDSTATUS 250
#define UI_CLANCINEMATIC 251
#define UI_MAP_TIMETOBEAT 252
#define UI_JOINGAMETYPE 253
#define UI_PREVIEWCINEMATIC 254
#define UI_STARTMAPCINEMATIC 255
#define UI_MAPS_SELECTION 256

// Feeder definitions
#define FEEDER_HEADS             0x00
#define FEEDER_MAPS              0x01
#define FEEDER_SERVERS           0x02
#define FEEDER_CLANS             0x03
#define FEEDER_ALLMAPS           0x04
#define FEEDER_REDTEAM_LIST      0x05
#define FEEDER_BLUETEAM_LIST     0x06
#define FEEDER_PLAYER_LIST       0x07
#define FEEDER_TEAM_LIST         0x08
#define FEEDER_MODS              0x09
#define FEEDER_DEMOS             0x0a
#define FEEDER_SCOREBOARD        0x0b
#define FEEDER_Q3HEADS           0x0c
#define FEEDER_SERVERSTATUS      0x0d
#define FEEDER_FINDPLAYER        0x0e
#define FEEDER_CINEMATICS        0x0f

// Visibility flags
#define UI_SHOW_LEADER                 0x0001
#define UI_SHOW_NOTLEADER              0x0002
#define UI_SHOW_FAVORITESERVERS        0x0004
#define UI_SHOW_ANYNONTEAMGAME         0x0008
#define UI_SHOW_ANYTEAMGAME            0x0010
#define UI_SHOW_NEWHIGHSCORE           0x0020
#define UI_SHOW_DEMOAVAILABLE          0x0040
#define UI_SHOW_NEWBESTTIME            0x0080
#define UI_SHOW_FFA                    0x0100
#define UI_SHOW_NOTFFA                 0x0200
#define UI_SHOW_NETANYNONTEAMGAME      0x0400
#define UI_SHOW_NETANYTEAMGAME         0x0800
#define UI_SHOW_NOTFAVORITESERVERS     0x1000
#define UI_SHOW_ADDPREFERRED           0x2000
#define UI_SHOW_FILTEREDSERVERS        0x4000
#define UI_SHOW_FAVORITES              0x8000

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


/* Missing UI shared definitions */
#define ITEM_TYPE_TEXT 0                  // simple text
#define ITEM_TYPE_BUTTON 1                // button, basically text with a border
#define ITEM_TYPE_RADIOBUTTON 2           // toggle button, may be grouped
#define ITEM_TYPE_CHECKBOX 3              // check box
#define ITEM_TYPE_EDITFIELD 4             // editable text, associated with a cvar
#define ITEM_TYPE_COMBO 5                 // drop down list
#define ITEM_TYPE_LISTBOX 6               // scrollable list
#define ITEM_TYPE_MODEL 7                 // model
#define ITEM_TYPE_OWNERDRAW 8             // owner draw, name specs what it is
#define ITEM_TYPE_NUMERICFIELD 9          // editable text, associated with a cvar
#define ITEM_TYPE_SLIDER 10               // mouse speed, volume, etc.
#define ITEM_TYPE_YESNO 11                // yes no cvar setting
#define ITEM_TYPE_MULTI 12                // multiple list setting, enumerated
#define ITEM_TYPE_BIND 13		              // multiple list setting, enumerated
#define ITEM_ALIGN_LEFT 0                 // left alignment
#define ITEM_ALIGN_CENTER 1               // center alignment
#define ITEM_ALIGN_RIGHT 2                // right alignment
#define WINDOW_BORDER_NONE 0              // no border
#define WINDOW_BORDER_FULL 1              // full border based on border color ( single pixel )
#define WINDOW_BORDER_HORZ 2              // horizontal borders only
#define WINDOW_BORDER_VERT 3              // vertical borders only
#define WINDOW_BORDER_KCGRADIENT 4        // horizontal border using the gradient bars
#define WINDOW_STYLE_EMPTY 0              // no background
#define WINDOW_STYLE_FILLED 1             // filled with background color
#define WINDOW_STYLE_GRADIENT 2           // gradient bar based on background color
#define WINDOW_STYLE_SHADER   3           // gradient bar based on background color
#define WINDOW_STYLE_TEAMCOLOR 4          // team color
#define WINDOW_STYLE_CINEMATIC 5          // cinematic
#define MENU_TRUE 1                       // uh.. true
#define MENU_FALSE 0                      // and false
#define HUD_VERTICAL				0x00
#define HUD_HORIZONTAL				0x01
#define LISTBOX_TEXT  0x00
#define LISTBOX_IMAGE 0x01
