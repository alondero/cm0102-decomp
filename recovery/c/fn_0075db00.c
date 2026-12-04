/* Draft for preferred-image VA 0x0075db00, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 1339: cast argument 1 of cm_fn_0066f4e0 to (int); line 1305: cast argument 1 of cm_fn_0066f4e0 to (int); line 1302: cast argument 1 of cm_fn_0066f4e0 to (int); line 1279: cast argument 1 of cm_fn_0066f4e0 to (int); line 1267: cast argument 1 of cm_fn_0066f4e0 to (int); line 1250: cast argument 1 of cm_fn_0066f4e0 to (int); line 1248: cast argument 9 of cm_fn_008040a0 to (u32); line 1244: cast argument 2 of cm_fn_00944c9f to (u32); line 1244: cast argument 1 of cm_fn_00944c9f to (u32); line 1237: cast argument 9 of cm_fn_008040a0 to (u32); line 1233: cast argument 2 of cm_fn_00944c9f to (u32); line 1233: cast argument 1 of cm_fn_00944c9f to (u32); line 1222: cast argument 2 of cm_fn_00944c9f to (u32); line 1222: cast argument 1 of cm_fn_00944c9f to (u32); line 1202: cast argument 1 of cm_fn_0066f4e0 to (int); line 1188: cast argument 1 of cm_fn_0066f4e0 to (int); line 1172: cast argument 1 of cm_fn_0066f4e0 to (int); line 1168: cast argument 1 of cm_fn_0066f4e0 to (int); line 1164: cast argument 1 of cm_fn_0066f4e0 to (int); line 1160: cast argument 1 of cm_fn_0066f4e0 to (int); line 1156: cast argument 1 of cm_fn_0066f4e0 to (int); line 1152: cast argument 1 of cm_fn_0066f4e0 to (int); line 1147: cast argument 2 of cm_fn_0066f4e0 to (char *); line 1147: cast argument 1 of cm_fn_0066f4e0 to (int); line 1141: cast argument 1 of cm_fn_0066f4e0 to (int); line 1125: cast argument 1 of cm_fn_0066f4e0 to (int); line 1113: cast argument 1 of cm_fn_0066f4e0 to (int); line 1108: c */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define REPLACE_BYTE(word, byte) (((u32)(word) & 0xffffff00u) | (u32)(u8)(byte))
#define DAT_0098806c CM_GLOBAL(u8, 0x0098806c)
#define DAT_0099ec1c CM_GLOBAL(u8, 0x0099ec1c)
#define DAT_009ca08c CM_GLOBAL(u8, 0x009ca08c)
#define DAT_009cc2c4 CM_GLOBAL(int, 0x009cc2c4)
#define DAT_00a16440 CM_GLOBAL(u8, 0x00a16440)
#define DAT_00a16444 CM_GLOBAL(u8, 0x00a16444)
#define DAT_00a5a504 CM_GLOBAL(u8, 0x00a5a504)
#define DAT_00a5a61c CM_GLOBAL(u8, 0x00a5a61c)
#define DAT_00a5a7a0 CM_GLOBAL(u8, 0x00a5a7a0)
#define DAT_00ad9c60 CM_GLOBAL(int, 0x00ad9c60)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
/* The original loads this global with a full dword read. */
#define DAT_00ae2364 CM_GLOBAL(volatile u32, 0x00ae2364)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c88 CM_GLOBAL(u8, 0x00ae2c88)
#define DAT_00ae3138 CM_GLOBAL(int, 0x00ae3138)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae31a8 CM_GLOBAL(u16, 0x00ae31a8)
#define DAT_00ae31aa CM_GLOBAL(u16, 0x00ae31aa)
#define DAT_00aebde8 CM_GLOBAL(u16, 0x00aebde8)
#define DAT_00aebdea CM_GLOBAL(u16, 0x00aebdea)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00b63c98 CM_GLOBAL(int, 0x00b63c98)
#define DAT_00b63d60 CM_GLOBAL(u32, 0x00b63d60)
#define DAT_00b63d64 CM_GLOBAL(u32, 0x00b63d64)
#define DAT_00b63d6c CM_GLOBAL(u32, 0x00b63d6c)
#define DAT_00b63d70 CM_GLOBAL(u32, 0x00b63d70)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b67a4c CM_GLOBAL(volatile u32, 0x00b67a4c)
#define DAT_00b67a50 CM_GLOBAL(volatile u32, 0x00b67a50)
#define DAT_00b6b7d0 CM_GLOBAL(u32, 0x00b6b7d0)
#define DAT_00b73390 CM_GLOBAL(u8, 0x00b73390)
#define DAT_00b7347e CM_GLOBAL(u8, 0x00b7347e)
#define DAT_00b74310 CM_GLOBAL(u32, 0x00b74310)
#define DAT_00b74318 CM_GLOBAL(int, 0x00b74318)
#define DAT_00b7431c CM_GLOBAL(int, 0x00b7431c)
#define DAT_00b74c24 CM_GLOBAL(u16, 0x00b74c24)
#define DAT_00b74c26 CM_GLOBAL(u32, 0x00b74c26)
#define DAT_00b74c36 CM_GLOBAL(u8, 0x00b74c36)
#define DAT_00b74c50 CM_GLOBAL(u8, 0x00b74c50)
#define DAT_00b77c7a CM_GLOBAL(volatile s16, 0x00b77c7a)
/* Per-menu receiver at the original's [0x00b74c4c + index*0x300], index sign-extended. */
#define MENU_OFFSET ((u32)(s32)DAT_00b77c7a * 0x300u)
#define MENU_PERSON CM_GLOBAL(volatile u32, 0x00b74c26u + MENU_OFFSET)
#define MENU_WORD CM_GLOBAL(volatile u16, 0x00b74c24u + MENU_OFFSET)
#define MENU_OTHER_WORD CM_GLOBAL(volatile u16, 0x00b74c36u + MENU_OFFSET)
#define MENU_TIME CM_GLOBAL(volatile u32, 0x00b74c50u + MENU_OFFSET)
#define SELF_MENU CM_GLOBAL(volatile u32, 0x00b74c4cu + MENU_OFFSET)
#define DAT_00b77c90 CM_GLOBAL(int, 0x00b77c90)
#define DAT_00dd7118 CM_GLOBAL(volatile u32, 0x00dd7118)
#define DAT_00dd711c CM_GLOBAL(int, 0x00dd711c)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_00823930 CM_GLOBAL(u8, 0x00823930)
#define _00a5a7b4 ((char *)0x00a5a7b4)
#define _DAT_00b77c3e CM_GLOBAL(volatile u32, 0x00b77c3e)
#define _DAT_00b77c42 CM_GLOBAL(volatile u32, 0x00b77c42)
#define _DAT_00b77c46 CM_GLOBAL(volatile u32, 0x00b77c46)
#define _Play_00a5a394 ((char *)0x00a5a394)
#define ___00a5a764 ((char *)0x00a5a764)
#define ___Reserves_00990728 ((char *)0x00990728)
#define ___Squad_00a5a650 ((char *)0x00a5a650)
#define ___Squad_00a5a708 ((char *)0x00a5a708)
#define ___Tactics_00a16428 ((char *)0x00a16428)
#define ___U21_Squad_00a5a6c0 ((char *)0x00a5a6c0)
#define ___U23_Squad_00a5a6e4 ((char *)0x00a5a6e4)
#define ____B__Squad_009b76e8 ((char *)0x009b76e8)
#define _s___COMMENT___find_playe_00a5a4e0 ((char *)0x00a5a4e0)
#define _s___COMMENT___int_00a16248 ((char *)0x00a16248)
#define _s___COMMENT___manager_h_00a5a5b8 ((char *)0x00a5a5b8)
#define _s___COMMENT___other_clubs_009c9f1c ((char *)0x009c9f1c)
#define _s___COMMENT___send_abuse_to_00a5a570 ((char *)0x00a5a570)
#define _s___COMMENT___sing_00a5a42c ((char *)0x00a5a42c)
#define _s___COMMENT___singl_00a5a48c ((char *)0x00a5a48c)
#define _s___COMMENT___single_l_00a5a3f0 ((char *)0x00a5a3f0)
#define _s___COMMENT___wo_00a16210 ((char *)0x00a16210)
#define _s___a_00a5a738 ((char *)0x00a5a738)
#define s_Add_Manager_00a5a7a8 ((char *)0x00a5a7a8)
#define s_Awards_0099c0a8 ((char *)0x0099c0a8)
#define s_Board_Confidence_00a1549c ((char *)0x00a1549c)
#define s_CM3_DATA_009b5348 ((char *)0x009b5348)
#define s_Chat_Message_00a5a3d0 ((char *)0x00a5a3d0)
#define s_Commentary_Speed_00a16414 ((char *)0x00a16414)
#define s_Compare_two_chosen_players_00a5a5e8 ((char *)0x00a5a5e8)
#define s_Competitions_0098ed18 ((char *)0x0098ed18)
#define s_Continue_Game_00a16d24 ((char *)0x00a16d24)
#define s_Control_All_Teams_00a5a690 ((char *)0x00a5a690)
#define s_Control_Reserve_Team_00a5a638 ((char *)0x00a5a638)
#define s_Control_Senior_Team_Only_00a5a6a4 ((char *)0x00a5a6a4)
#define s_E__dev_CM3_cm3_00_01_cm3_code_Me_00a5a51c ((char *)0x00a5a51c)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_Exit_Game_00a5a784 ((char *)0x00a5a784)
#define s_Exit_Network_Game_00a5a418 ((char *)0x00a5a418)
#define s_FA_Confidence_00a5a680 ((char *)0x00a5a680)
#define s_FIFA_Rankings_00a5a548 ((char *)0x00a5a548)
#define s_Game_Credits_009b52fc ((char *)0x009b52fc)
#define s_Game_Options_00a5a4c0 ((char *)0x00a5a4c0)
#define s_Game_Settings_00a5a46c ((char *)0x00a5a46c)
#define s_Go_on_Holiday_00a5a5a8 ((char *)0x00a5a5a8)
#define s_Hall_of_Fame_009ce514 ((char *)0x009ce514)
#define s_Job_Information_00a15424 ((char *)0x00a15424)
#define s_Latest_Scores_00a5a728 ((char *)0x00a5a728)
#define s_League_00990f4c ((char *)0x00990f4c)
#define s_Major_Clubs_009c9f4c ((char *)0x009c9f4c)
#define s_Manager_Options_00a5a558 ((char *)0x00a5a558)
#define s_Manager_Stats_00a15324 ((char *)0x00a15324)
#define s_Manager_Status_00a5a47c ((char *)0x00a5a47c)
#define s_Nation_009ca010 ((char *)0x009ca010)
#define s_Nations_009c9f64 ((char *)0x009c9f64)
#define s_Nations___Clubs_00a5a50c ((char *)0x00a5a50c)
#define s_Non_League_009c9f40 ((char *)0x009c9f40)
#define s_Non_Player_009ca080 ((char *)0x009ca080)
#define s_Paused_00a16d54 ((char *)0x00a16d54)
#define s_Player_Waiting_00a5a3c0 ((char *)0x00a5a3c0)
#define s_Player___Staff_Search_00a5a604 ((char *)0x00a5a604)
#define s_Resign_from_Club_00a5a624 ((char *)0x00a5a624)
#define s_Resign_from_Nation_00a5a66c ((char *)0x00a5a66c)
#define s_Restart_Game_00a5a790 ((char *)0x00a5a790)
#define s_Retire_00a5a568 ((char *)0x00a5a568)
#define s_Save_Game_00a5a4b4 ((char *)0x00a5a4b4)
#define s_Selected_Leagues_00a5a458 ((char *)0x00a5a458)
#define s_Send_Abuse_To_00a5a598 ((char *)0x00a5a598)
#define s_Transfers_0098e880 ((char *)0x0098e880)
#define s_UEFA_Coefficients_0099c924 ((char *)0x0099c924)
#define s_Under_21s_009c9f58 ((char *)0x009c9f58)
#define s_Waiting_For_Players_00a16d34 ((char *)0x00a16d34)
#define s_Web_Sites_009b53b4 ((char *)0x009b53b4)
#define s_World_Cup_00a16284 ((char *)0x00a16284)
#define s_Written_History_00a5a4d0 ((char *)0x00a5a4d0)
#define s_You_Have_News_00a5a3e0 ((char *)0x00a5a3e0)
#define s_cm3_history_009cec18 ((char *)0x009cec18)
#define s_game_mbr_00a5a7cc ((char *)0x00a5a7cc)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
/* Receiver for cm_fn_00414340 is the global object at 0x00ad9c60. */
extern u32 CM_THISCALL cm_fn_00414340(u32 self, u32 arg1);
/* Preferred-image VAs 0x0075f801–0x0075f80c of the pinned 3.9.68 image
   (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86)
   pass one stack word and the menu object in ECX. */
extern u32 CM_THISCALL cm_fn_00415600(u32 self, u32 argument);
/* Receiver for cm_fn_00415640 is the menu object at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_00415640(u32 self, u32 a, u32 b, u32 c, u32 d);
extern u32 CM_CDECL cm_fn_0053b4f0(u32 nation);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_CDECL cm_fn_005409b0(u32 *input);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern u32 CM_CDECL cm_fn_00542740(u32 club);
/* Receiver for cm_fn_0054a950 is the buffer at 0x00ae2c90. */
extern u32 CM_THISCALL cm_fn_0054a950(short *param_1,int param_2,short param_3,char param_4);
/* In 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   preferred-image VAs 0x0075dc3b–0x0075dc6c pass eighteen stack words and a receiver in ECX. */
extern u32 CM_THISCALL cm_fn_0055f990(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16, u32 a17);
/* Receiver for cm_fn_0055fba0 is the per-menu object read from the table at
   0x00b74c4c with the menu index scaled by 0x300. */
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
/* Receiver for cm_fn_005fd210 is the global object at 0x00b63c98. */
extern unsigned long long CM_THISCALL cm_fn_005fd210(void *self,u32 arg1);
/* Receiver for cm_fn_005fd480 is the global object at 0x00b63c98. */
extern u32 CM_THISCALL cm_fn_005fd480(u32 self, u32 person);
/* Receiver for cm_fn_005fd6b0 is the global object at 0x00b63c98. */
extern u32 CM_THISCALL cm_fn_005fd6b0(u32 self, u32 person, u32 output);
/* Receiver for cm_fn_005fdd30 is the global object at 0x00b63c98. */
extern u32 CM_THISCALL cm_fn_005fdd30(u32 self, u32 new_value, u32 person);
/* Preferred-image VAs 0x0075f765–0x0075f778 of the same pinned image pass
   the record, local destination, capacity, and selector as cdecl words. */
extern u32 CM_CDECL cm_fn_006177f0(u32 record,u32 destination,u32 capacity,u32 selector);
extern u8 * cm_fn_0066a0c0(u32 param_1);
/* Receiver for cm_fn_0066a280 is the local string object in this frame. */
extern u8 *CM_THISCALL cm_fn_0066a280(u8 *object, u32 arg1, s8 *arg2, u32 arg3);
/* Receiver for cm_fn_0066a350 is the local string object in this frame. */
extern u8 CM_THISCALL cm_fn_0066a350(u8 *self);
/* Receiver for cm_fn_0066a360 is the local string object in this frame. */
extern u32 CM_THISCALL cm_fn_0066a360(u32 self, u32 param_1, s32 param_2, u32 param_3);
/* Receiver for cm_fn_0066a430 is the local string object in this frame. */
extern u32 CM_THISCALL cm_fn_0066a430(u32 self, u32 arg);
/* The formatted-message callee is variadic: the original pushes four
   arguments for it and cleans them with one stack adjustment. */
extern char * cm_fn_0066f4e0(int param_1,char *param_2, ...);
/* Preferred-image VAs 0x0075f8a3–0x0075f8ae of the same pinned image
   pass one stack word and the menu object in ECX, with no caller cleanup. */
extern u32 CM_THISCALL cm_fn_00761260(u32 self, u32 argument);
extern u32 cm_fn_007612c0(u32 param_1, u32 param_2, u32 param_3);
extern void cm_fn_00765010(u32 param_1,u32 param_2,int param_3);
extern u32 CM_CDECL cm_fn_007651e0(volatile u32 arg1,volatile u32 arg2,volatile u32 arg3);
/* Receiver for cm_fn_00786fe0 is the global object at 0x00b7431c. */
extern u32 CM_THISCALL cm_fn_00786fe0(u32 self, u32 record, volatile u8 kind);
/* Receiver for cm_fn_007feb70 is the menu object at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_007feb70(u32 self);
/* Receiver for cm_fn_007febb0 is the menu object at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_007febb0(u32 self);
/* Receiver for cm_fn_007fec60 is the menu object at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_007fec60(u32 self, u32 optional);
/* Receiver for cm_fn_007fed30 is the menu object at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_007fed30(u32 self);
/* Receiver for cm_fn_007fedd0 is the menu object at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_007fedd0(u32 self);
/* Receiver for cm_fn_007ffe40 is the menu object at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_007ffe40(u32 self, u32 key);
/* Receiver for cm_fn_00800000 is the menu object at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_00800000(u32 self);
/* Receiver for cm_fn_00800160 is the menu object at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_00800160(u32 self, u16 argument);
/* Receiver for cm_fn_00803d50 is the menu object at 0x00b74450. */
extern u16 CM_THISCALL cm_fn_00803d50(u32 self);
/* Receiver for cm_fn_008040a0 is the menu object at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
/* Receiver for cm_fn_00804100 is the menu object at 0x00b74450. */
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_CDECL cm_fn_00838c60(void);
extern u32 CM_CDECL cm_fn_00838d10(u32 param_1);
extern u32 CM_CDECL cm_fn_00838de0(void);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 CM_CDECL cm_fn_0090bf90(u32 path);
/* Preferred-image VAs 0x00761226–0x00761233 and 0x00761241–0x0076124b
   in the same pinned image show a zero-argument call. The earlier push is
   the second argument to the following thiscall, not to this routine. */
extern u32 CM_CDECL cm_fn_0090c510(void);
extern u32 CM_CDECL cm_fn_0090cb20(u8 *s, u32 flag2, u32 flag3);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00946ebb(u32 *param_1);
/* Call boundary: the original sometimes pushes a full register after changing
   only its low word. For example, at preferred-image VAs 0x0075dcdb and
   0x0075e16a the high word is inherited from the previous call. Where consumption
   of such residue is not established, the C argument carries the explicit
   low-word input. */

/* NOTE: Globals starting with '_' overlap smaller symbols at the same address */

/* Preferred-image VAs 0x0075dba2, 0x0075e038 and 0x00761256 of the same
   pinned image identify the byte mode and DWORD value, with caller cleanup. */
u32 cm_fn_0075db00(volatile u8 param_1, volatile u32 param_2)

{
  /* The first stack slot (a byte) is the menu mode: the original reads it,
     may overwrite it with 1, 2 or the record byte, and reads it back to pick
     the branch. The second stack slot (a dword) is the value the original
     stores next to the record. The third and fourth slots are not read. */
  u32 competition;
  s8 cVar2;
  u8 uVar3;
  short sVar4;
  u16 uVar5;
  int iVar6;
  u32 uVar7;
  u32 uVar8 = 0;
  u32 uVar9 = 0;
  u16 uVar12 = 0;
  int iVar10 = 0;
  int iVar11 = 0;
  u32 uVar13;
  u32 uVar14 = 0;
  char *pcVar15;
  char *pcVar16;
  u8 bVar17;
  unsigned long long uVar18;
  char *pcVar19;
  u32 *puVar20;
  u32 uVar21;
  u32 local_364;
  u32 local_360 = 0;
  u32 local_35c = 0;
  u32 local_358 = 0;
  int local_354;
  int local_350;
  char *local_34c;
  char local_345;
  int local_344;
  u32 scratch[(0x364 - 0x24) / 4];
#define SCRATCH_AT(offset) ((u8 *)scratch + ((offset) - 0x24))
#define local_340 (SCRATCH_AT(0x24))
#define STR_OBJ (SCRATCH_AT(0x28))
#define NAME_BUF (SCRATCH_AT(0x38))
#define local_2c8 (SCRATCH_AT(0x9c))
#define local_200 (SCRATCH_AT(0x164))
#define local_100 (SCRATCH_AT(0x264))
  
  pcVar15 = (char *)0x0;
  local_350 = MENU_PERSON;
  local_34c = (char *)0x0;
  cm_fn_00946ebb(&DAT_00b74310);
  iVar6 = DAT_00dd7118;
  _DAT_00b77c3e = 0x00823930;
  _DAT_00b77c42 = 0x423;
  _DAT_00b77c46 = 0x424;
  if (iVar6 == 0) {
LAB_0075dbf1:
    param_1 = '\x01';
  }
  else {
    u32 person = MENU_PERSON;
    if (person != 0) {
      u32 id = CM_GLOBAL(volatile u32, person);
      iVar6 = id - DAT_00ae2364 + 0x10u;
    }
    if (person == 0 || (u32)iVar6 >= 0x10u) {
      pcVar15 = (char *)0x0;
      local_34c = (char *)0x0;
      goto LAB_0075dbf1;
    }
    pcVar15 = (char *)(0x00b73390u + (u32)iVar6 * 0xf6u);
    local_34c = pcVar15;
    if (pcVar15 == (char *)0x0) goto LAB_0075dbf1;
    cVar2 = (s8)param_1;
    CM_GLOBAL(volatile u32, (u32)pcVar15 + 0xeeu) = 0;
    if (cVar2 == '\x04') {
      if ((*pcVar15 == '\0') ||
         ((iVar6 = cm_fn_007fec60(0xb74450,1), iVar6 != 0 && (iVar6 = cm_fn_007febb0(0xb74450), iVar6 != 0)))) {
        param_1 = '\x02';
      }
      else {
        param_1 = *pcVar15;
      }
    }
  }
  uVar7 = cm_fn_0055fba0(SELF_MENU,0,0,0x59,599,1,0,1,0,1,0,0xffffffff);
  uVar8 = cm_fn_0090bde0((u8 *)(s_CM3_DATA_009b5348),(u8 *)(s_game_mbr_00a5a7cc));
  cm_fn_0055f990(SELF_MENU,0x400,0,0,0,0,0,0,1,0,0,0xc,1,0,uVar8,0,0,0,uVar7);
  uVar7 = cm_fn_0055fba0(SELF_MENU,5,10,0x55,0x24e,1,0,0xd,0,1,0,0xffffffff);
  local_358 = uVar7;
  if (param_1 == '\x01') {
    local_364 = 0;
    uVar8 = (u32)(cm_fn_0090d130());
    cm_fn_0066f4e0((int)(&DAT_00de1f64),_00a5a7b4,uVar8);
    cm_fn_00804100(0xb74450,uVar7,0,local_364,0x1061,0,0xc,1,DAT_00aebdec,
                 (u32)(&DAT_00de1f64));
    local_364 = local_364 + 1;
    uVar8 = cm_fn_0055fba0(SELF_MENU,5,10,0x55,0x24e,2,0,0xd,0,1,0,0xffffffff);
    bVar17 = DAT_009cc2c4 == -1;
    if (bVar17) {
      uVar9 = CONCAT22(0xffff,DAT_00ae3184);
      puVar20 = (u32 *)&DAT_00a16444;
    }
    else {
      cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0099ec1c),0x28);
      uVar9 = DAT_00aebdec;
      puVar20 = &DAT_00de1f64;
    }
    cm_fn_008040a0(0xb74450,uVar8,0,local_364,0x1021,0,0xc,bVar17,uVar9,(u32)(puVar20),0xfffffffe,0);
    bVar17 = DAT_009cc2c4 == -1;
    if (bVar17) {
      uVar9 = DAT_00ae3184;
      puVar20 = (u32 *)&DAT_00a16440;
    }
    else {
      cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0099ec1c),0x29);
      uVar9 = DAT_00aebdec;
      puVar20 = &DAT_00de1f64;
    }
    cm_fn_008040a0(0xb74450,uVar8,1,local_364,0x1021,0,0xc,bVar17,uVar9,(u32)(puVar20),0xfffffffd,0);
    local_364 = local_364 + 1;
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Add_Manager_00a5a7a8);
    if ((((DAT_00dd711c == 0) || (iVar6 = cm_fn_00838c60(), iVar6 == 0)) ||
        (iVar6 = cm_fn_00838de0(), iVar6 != 0)) || (*(int *)(DAT_00b63c98 + 8) != 0)) {
      cm_fn_00804100(0xb74450,uVar7,0,local_364,0x1021,0,0x2c,1,DAT_00ae3184,(u32)(&DAT_00de1f64));
    }
    else {
      cm_fn_008040a0(0xb74450,uVar7,0,local_364,0x1021,0,0xc,1,DAT_00ae3184,
                   (u32)(&DAT_00de1f64),0x3fb,0);
    }
    if (((DAT_00b77c90 != 0) && (iVar6 = MENU_PERSON, iVar6 != 0)) &&
       ((**(char **)(iVar6 + 4) != '\0' || (**(char **)(iVar6 + 8) != '\0')))) {
      local_364 = local_364 + 1;
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00a5a7a0));
      cm_fn_008040a0(0xb74450,uVar7,0,local_364,0x1021,0,0xc,1,DAT_00aebde8,
                   (u32)(&DAT_00de1f64),0x421,0);
    }
    local_364 = local_364 + 1;
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Restart_Game_00a5a790);
    uVar14 = MENU_OFFSET;
    uVar5 = (u16)(uVar14 >> 16);
    if (CM_GLOBAL(volatile u16, 0x00b74c24u + uVar14) == 0) {
      uVar18 = cm_fn_00803d50(0xb74450);
      uVar5 = (u16)((unsigned long long)uVar18 >> 0x30);
      if ((short)uVar18 != 0) goto LAB_0075df87;
      cm_fn_008040a0(0xb74450,uVar7,0,local_364,0x1021,0,0xc,1,DAT_00aebdec,(u32)(&DAT_00de1f64),0x42f,0);
    }
    else {
LAB_0075df87:
      cm_fn_00804100(0xb74450,uVar7,0,local_364,0x1021,0,0x2c,1,CONCAT22(uVar5,DAT_00aebdec),(u32)(&DAT_00de1f64));
    }
    local_364 = local_364 + 1;
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Exit_Game_00a5a784);
    sVar4 = cm_fn_00803d50(0xb74450);
    if (sVar4 == 0) {
      cm_fn_008040a0(0xb74450,uVar7,0,local_364,0x1021,0,0xc,1,DAT_00aebdec,
                   (u32)(&DAT_00de1f64),0x402,0);
    }
    else {
      cm_fn_00804100(0xb74450,uVar7,0,local_364,0x1021,0,0x2c,1,DAT_00aebdec,(u32)(&DAT_00de1f64));
    }
    if (pcVar15 == (char *)0x0) goto LAB_007611ff;
    *pcVar15 = '\x01';
    CM_GLOBAL(volatile u32, (u32)pcVar15 + 1u) = param_2;
  }
  else if (param_1 == '\x02') {
    local_354 = CM_GLOBAL(volatile u32, (u32)pcVar15 + 0xe2u);
    local_364 = 0;
    local_345 = CM_GLOBAL(volatile u8, (u32)pcVar15 + 5u);
    if ((((local_345 == '\x01') && (uVar14 = DAT_00b67a50, uVar14 != 0)) &&
        ((iVar6 = CM_GLOBAL(volatile s32, uVar14 + 0x21u), iVar6 == 0 ||
         ((s8)((s32)(CM_GLOBAL(volatile u32, uVar14 + 0x25u) * 100u) / iVar6) < 100)))) && (DAT_00b67a4c != 0)) {
      if (iVar6 == 0) {
        cVar2 = '\0';
      }
      else {
        cVar2 = (s8)((s32)(CM_GLOBAL(volatile u32, uVar14 + 0x25u) * 100u) / iVar6);
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64),___00a5a764,(int)cVar2);
      uVar8 = DAT_00aebdec;
    }
    else {
      if (((local_345 == '\x01') || ((*(u32 *)(DAT_00ae3138 + 4) & 0x10000) != 0)) &&
         (local_354 != 0)) {
        u32 away = CM_GLOBAL(volatile u32, (u32)local_354 + 0x24u);
        u32 home = CM_GLOBAL(volatile u32, (u32)local_354 + 0x20u);
        iVar6 = CM_GLOBAL(volatile s8, away + 0x52u);
        iVar11 = CM_GLOBAL(volatile s8, home + 0x52u);
        cm_fn_0066f4e0((u32)(&DAT_00de1f64),_s___a_00a5a738,iVar11,iVar11,iVar6,
                     iVar6,home + 0x38u,away + 0x38u);
      }
      else {
        cm_fn_0054a950((short *)0x00ae2c90,(int)(u32)(&DAT_00de1f64),2000,DAT_00ae2c88);
      }
      uVar8 = DAT_00aebdec;
    }
    uVar5 = cm_fn_00804100(0xb74450,uVar7,0,local_364,0x1061,0,0xc,1,uVar8,(u32)(&DAT_00de1f64));
    *(u16 *)(pcVar15 + 10) = uVar5;
    uVar13 = 0xffffffff;
    pcVar19 = (char *)&DAT_00de1f64;
    do {
      pcVar16 = pcVar19;
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      pcVar16 = pcVar19 + 1;
      cVar2 = CM_GLOBAL(volatile s8, (u32)pcVar19);
      pcVar19 = pcVar16;
    } while (cVar2 != '\0');
    uVar13 = ~uVar13;
    pcVar19 = pcVar16 + -uVar13;
    pcVar16 = pcVar15 + 0xc;
    for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
      CM_GLOBAL(volatile u32, (u32)pcVar16) = CM_GLOBAL(volatile u32, (u32)pcVar19);
      pcVar19 = pcVar19 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
      CM_GLOBAL(volatile u8, (u32)pcVar16) = CM_GLOBAL(volatile u8, (u32)pcVar19);
      pcVar19 = pcVar19 + 1;
      pcVar16 = pcVar16 + 1;
    }
    local_364 = local_364 + 1;
    uVar8 = cm_fn_0055fba0(SELF_MENU,5,10,0x55,0x24e,2,0,0xd,0,1,0,0xffffffff);
    bVar17 = DAT_009cc2c4 == -1;
    if (bVar17) {
      uVar9 = DAT_00ae3184;
      puVar20 = (u32 *)&DAT_00a16444;
    }
    else {
      cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0099ec1c),0x28);
      uVar9 = DAT_00aebdec;
      puVar20 = &DAT_00de1f64;
    }
    cm_fn_008040a0(0xb74450,uVar8,0,local_364,0x1021,0,0xc,bVar17,uVar9,(u32)(puVar20),0xfffffffe,0);
    bVar17 = DAT_009cc2c4 == -1;
    if (bVar17) {
      uVar9 = DAT_00ae3184;
      puVar20 = (u32 *)&DAT_00a16440;
    }
    else {
      cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0099ec1c),0x29);
      uVar9 = DAT_00aebdec;
      puVar20 = &DAT_00de1f64;
    }
    cm_fn_008040a0(0xb74450,uVar8,1,local_364,0x1021,0,0xc,bVar17,uVar9,(u32)(puVar20),0xfffffffd,0);
    local_364 = local_364 + 1;
    if (((uVar14 = DAT_00b67a50, uVar14 == 0) ||
         (uVar14 = CM_GLOBAL(volatile u32, uVar14 + 0x34u), uVar14 == 0)) ||
       ((cVar2 = CM_GLOBAL(volatile u8, uVar14 + 0x67u), cVar2 == '\x02' ||
        ((cVar2 == '\b' || (local_354 != 0)))))) {
      iVar6 = cm_fn_00838de0();
      if ((iVar6 != 0) ||
         (((iVar6 = cm_fn_007fed30(0xb74450), iVar6 != 0 && (iVar6 = cm_fn_007fedd0(0xb74450), iVar6 == 0)) ||
          (param_2 != 0)))) {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Continue_Game_00a16d24);
        local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00ae3184);
        uVar5 = cm_fn_0055f990(SELF_MENU,1,0,0,0,0,0,local_364,0x1021,0,0,0x2c,1,local_360,(u32)(&DAT_00de1f64),0,0,0,
                             uVar7);
        *(u16 *)(pcVar15 + 0xd4) = uVar5;
        pcVar15[0xd6] = '\x02';
        goto LAB_0075e618;
      }
      iVar6 = cm_fn_007ffe40(0xb74450,MENU_PERSON);
      if (iVar6 != 0) {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Waiting_For_Players_00a16d34);
        local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00ae3184);
        uVar5 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,local_364,0x1061,0,0,0xc,1,local_360,(u32)(&DAT_00de1f64),0,1000,0
                             ,uVar7);
        *(u16 *)(pcVar15 + 0xd4) = uVar5;
        pcVar15[0xd6] = '\x01';
        goto LAB_0075e618;
      }
      uVar8 = 1;
      local_35c = CONCAT22((u16)((u32)local_35c >> 16),DAT_00ae3184);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Continue_Game_00a16d24);
      if (pcVar15[0xd6] == '\x03') {
        cm_fn_00946ebb((u32 *)(0x00b74c50u + MENU_OFFSET));
      }
      if (((DAT_00b77c90 != 0) && (MENU_TIME != 0xffffffffu)) &&
         ((local_354 == 0 && (iVar6 = cm_fn_005fd210((void *)DAT_00b63c98, 0), iVar6 == 0)))) {
        cm_fn_00946ebb((u32 *)(&local_360));
        iVar6 = (u32)local_360 - MENU_TIME;
        *(int *)(pcVar15 + 0xf2) = iVar6;
        if (iVar6 < 5) {
          cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),5u - (u32)iVar6);
          uVar8 = 4;
          local_35c = CONCAT22((u16)((u32)local_35c >> 16),DAT_00ae31a8);
        }
        CM_GLOBAL(volatile u32, (u32)pcVar15 + 0xeeu) = 1;
        cm_fn_00800000(0xb74450);
      }
      uVar5 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,local_364,0x1021,0,0,0xc,uVar8,local_35c,(u32)(&DAT_00de1f64),0,1000
                           ,0,uVar7);
      *(u16 *)(pcVar15 + 0xd4) = uVar5;
      pcVar15[0xd6] = '\x01';
    }
    else {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Latest_Scores_00a5a728);
      local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00ae3184);
      uVar5 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,local_364,0x1021,0,0,0xc,1,local_360,(u32)(&DAT_00de1f64),0,0x418,0,
                           uVar7);
      *(u16 *)(pcVar15 + 0xd4) = uVar5;
      pcVar15[0xd6] = '\x03';
LAB_0075e618:
      MENU_TIME = 0xffffffffu;
    }
    local_364 = local_364 + 1;
    iVar6 = cm_fn_00838d10(0);
    if (((iVar6 == 0) || (local_350 == 0)) ||
       (iVar11 = cm_fn_00838de0(), iVar6 = local_350, iVar11 != 0)) {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Manager_Options_00a5a558);
      cm_fn_00804100(0xb74450,uVar7,0,local_364,0x1021,0,0x2c,1,DAT_00aebde8,
                   (u32)(&DAT_00de1f64));
    }
    else {
      cm_fn_0053dba0(local_350,(u32)(&DAT_00de1f64),2000,1);
      cm_fn_0090cb20((u8 *)(&DAT_00de1f64),1,1);
      local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00aebde8);
      uVar8 = cm_fn_0055f990(SELF_MENU,0x82,0,0,0,0,0,local_364,0x1021,0,0,0xc,1,local_360,(u32)(&DAT_00de1f64),0,0,0,
                           uVar7);
      uVar8 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,DAT_00ae31aa,uVar8);
      iVar6 = *(int *)(iVar6 + 0x24);
      if (iVar6 != 0) {
        iVar11 = cm_fn_005409b0((u32 *)(iVar6));
        if (iVar11 == 0) {
          cm_fn_0066f4e0((u32)(&DAT_00de1f64),___Squad_00a5a708,
                       (int)*(char *)(iVar6 + 0x52),(int)*(char *)(iVar6 + 0x52),iVar6 + 0x38);
           cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                        DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x7d5,iVar6,uVar8);
          iVar11 = cm_fn_00542740(iVar6);
          pcVar15 = local_34c;
          if (iVar11 != 0) {
            cm_fn_0066f4e0((u32)(&DAT_00de1f64),____B__Squad_009b76e8,
                         (int)*(char *)(iVar6 + 0x52),(int)*(char *)(iVar6 + 0x52),iVar6 + 0x38);
             cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                          DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x7d6,iVar6,uVar8);
            pcVar15 = local_34c;
          }
        }
        if (*(char *)(*(int *)(DAT_00b74318 + 0x36) + **(int **)(iVar6 + 0x53)) == '\0') {
          pcVar19 = ___U21_Squad_00a5a6c0;
        }
        else {
          pcVar19 = ___U23_Squad_00a5a6e4;
        }
        cm_fn_0066f4e0((u32)(&DAT_00de1f64),pcVar19,(int)*(char *)(iVar6 + 0x52),(int)*(char *)(iVar6 + 0x52)
                     ,iVar6 + 0x38);
        uVar9 = cm_fn_0053b4f0(*(u32 *)(iVar6 + 0x53));
         cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,CONCAT22(uVar9 >> 16,DAT_00ae31aa),DAT_00aebdec,1,1,
                      DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x7d5,uVar9,uVar8);
        iVar6 = cm_fn_005fd6b0((u32)DAT_00b63c98,0,(u32)(local_340));
        if ((iVar6 != 0) || (CM_GLOBAL(volatile u32, (u32)local_340) == 0)) {
          iVar6 = cm_fn_005fd6b0((u32)DAT_00b63c98,0,0);
          if (iVar6 == 0) {
            pcVar19 = s_Control_All_Teams_00a5a690;
          }
          else {
            pcVar19 = s_Control_Senior_Team_Only_00a5a6a4;
          }
          cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar19);
           cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                        DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x433,0,uVar8);
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_FA_Confidence_00a5a680);
         cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                      DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x420,0,uVar8);
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Resign_from_Nation_00a5a66c);
        iVar6 = (int)DAT_00b77c7a;
        uVar5 = (u16)((u32)(iVar6 * 3) >> 8);
        if ((*(short *)(&DAT_00b74c36 + iVar6 * 0x300) == 0) && (iVar6 = local_354, local_354 == 0))
        {
          uVar13 = (u32)DAT_00aebdea;
          uVar21 = 0x41d;
          uVar14 = (u32)DAT_00ae31aa;
          uVar9 = 1;
          uVar12 = uVar5;
        }
        else {
          uVar13 = CONCAT22(uVar5,DAT_00aebdea);
          uVar12 = (u16)((u32)iVar6 >> 0x10);
          uVar21 = 0;
          uVar14 = CONCAT22(uVar5,DAT_00ae31aa);
          uVar9 = 0x21;
        }
         cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,uVar14,CONCAT22(uVar12,DAT_00aebdec),uVar9,1,uVar13,
                     (u32)(&DAT_00de1f64),0,uVar21,0,uVar8);
         cm_fn_0055f990(SELF_MENU,1,0,0,0,0,0,0,0x1000010,DAT_00ae31aa,
                      DAT_00aebdec,1,1,DAT_00aebdea,0,0,0,0,uVar8);
      }
      iVar6 = *(int *)(local_350 + 0x39);
      if (iVar6 != 0) {
        cm_fn_0066f4e0((u32)(&DAT_00de1f64),___Squad_00a5a650,
                     (int)*(char *)(iVar6 + 0x52),(int)*(char *)(iVar6 + 0x52),iVar6 + 0x38);
         cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                      DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x7d5,iVar6,uVar8);
        iVar11 = cm_fn_00542740(iVar6);
        if (iVar11 != 0) {
          cm_fn_0066f4e0((u32)(&DAT_00de1f64),___Reserves_00990728,
                       (int)*(char *)(iVar6 + 0x52),(int)*(char *)(iVar6 + 0x52),iVar6 + 0x38);
           cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                        DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x7d6,iVar6,uVar8);
          iVar11 = cm_fn_005fd480((u32)DAT_00b63c98,0);
          if (iVar11 == 0) {
            pcVar15 = s_Control_Reserve_Team_00a5a638;
          }
          else {
            pcVar15 = s_Control_Senior_Team_Only_00a5a6a4;
          }
          cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar15);
           cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                        DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x425,0,uVar8);
        }
        iVar6 = cm_fn_00540a50(iVar6,0,1);
        if (iVar6 != 0) {
          cm_fn_0066f4e0((u32)(&DAT_00de1f64),___Squad_00a5a650,
                       (int)*(char *)(iVar6 + 0x52),(int)*(char *)(iVar6 + 0x52),iVar6 + 0x38);
           cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                        DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x7d5,iVar6,uVar8);
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Board_Confidence_00a1549c);
         cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                      DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x41f,0,uVar8);
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Resign_from_Club_00a5a624);
        iVar6 = (int)DAT_00b77c7a;
        uVar5 = (u16)((u32)(iVar6 * 3) >> 8);
        if ((*(short *)(&DAT_00b74c36 + iVar6 * 0x300) == 0) && (iVar6 = local_354, local_354 == 0))
        {
          uVar13 = (u32)DAT_00aebdea;
          uVar21 = 0x41c;
          uVar14 = (u32)DAT_00ae31aa;
          uVar9 = 1;
          uVar12 = uVar5;
        }
        else {
          uVar13 = CONCAT22(uVar5,DAT_00aebdea);
          uVar12 = (u16)((u32)iVar6 >> 0x10);
          uVar21 = 0;
          uVar14 = CONCAT22(uVar5,DAT_00ae31aa);
          uVar9 = 0x21;
        }
         cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,uVar14,CONCAT22(uVar12,DAT_00aebdec),uVar9,1,uVar13,
                     (u32)(&DAT_00de1f64),0,uVar21,0,uVar8);
         cm_fn_0055f990(SELF_MENU,1,0,0,0,0,0,0,0x1000010,DAT_00ae31aa,
                      DAT_00aebdec,1,1,DAT_00aebdea,0,0,0,0,uVar8);
        pcVar15 = local_34c;
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00a5a61c));
       cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                    DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x3e9,0,uVar8);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Player___Staff_Search_00a5a604);
       cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                    DAT_00aebdec,1,1,DAT_00aebdea
                   ,(u32)(&DAT_00de1f64),0,0x3eb,0,uVar8);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Compare_two_chosen_players_00a5a5e8);
       cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                    DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x434,0,uVar8);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Manager_Stats_00a15324);
       cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                    DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x42e,0,uVar8);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Job_Information_00a15424);
       cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                    DAT_00aebdec,1,1,DAT_00aebdea
                   ,(u32)(&DAT_00de1f64),0,0x41e,0,uVar8);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Transfers_0098e880);
       cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                    DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x415,0,uVar8);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___manager_h_00a5a5b8,&DAT_00ad9c64);
       cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                    DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x3ec,0,uVar8);
      iVar6 = cm_fn_005fd210((void *)DAT_00b63c98, 0);
      if (iVar6 == 0) {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Go_on_Holiday_00a5a5a8);
        iVar6 = DAT_00b77c7a * 0x300;
        if ((*(short *)(&DAT_00b74c36 + DAT_00b77c7a * 0x300) == 0) &&
           (iVar6 = local_354, local_354 == 0)) {
          uVar13 = (u32)DAT_00aebdec;
          uVar21 = 0x3ef;
          uVar9 = 1;
           uVar5 = 0;
        }
        else {
          uVar5 = (u16)((u32)iVar6 >> 0x10);
           uVar13 = DAT_00aebdec;
          uVar21 = 0;
          uVar9 = 0x21;
        }
         cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,CONCAT22(uVar5,DAT_00ae31aa),uVar13,uVar9,1,
                     CONCAT22(uVar5,DAT_00aebdea),(u32)(&DAT_00de1f64),0,uVar21,0,uVar8);
        if (*(int *)(pcVar15 + 0xee) != 0) {
          uVar9 = 0x42d;
          local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00ae3184);
          goto LAB_0075f237;
        }
LAB_0075f26b:
        uVar9 = 0xffffffff;
      }
      else {
        sVar4 = cm_fn_007feb70(0xb74450);
        if (1 < sVar4) goto LAB_0075f26b;
        uVar9 = 0x3f0;
        local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00ae3184);
LAB_0075f237:
         uVar9 = cm_fn_0055f990(SELF_MENU,1,0,0,0,0,0,0,1,0,0,0x2c,1,local_360,(u32)(&DAT_00ad9c64),0,uVar9,0,0xffffffff
                            );
      }
      cm_fn_00800160(0xb74450,uVar9);
      iVar6 = cm_fn_00838d10(0);
       if (1 < iVar6) {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Send_Abuse_To_00a5a598);
         uVar7 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                              DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0,0,uVar8);
         uVar7 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,DAT_00ae31aa,uVar7);
        iVar6 = 0;
        do {
          iVar10 = (DAT_00ae2364 - iVar6) + -1;
          iVar11 = (u32)DAT_00ae23bc + (u32)iVar10 * 0x6eu;
          if (CM_GLOBAL(volatile u8, (u32)iVar11 + 0x5fu) == 1 &&
              (u32)iVar11 != MENU_PERSON) {
            cm_fn_0053dba0(iVar11,(u32)(local_2c8),200,1);
             cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,CONCAT22((u32)local_2c8 >> 16,DAT_00ae31aa),
                          DAT_00aebdec,1,1,DAT_00aebdea,(u32)local_2c8,0,0x414,iVar11,uVar7);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < 0x10);
        cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___send_abuse_to_00a5a570,&DAT_00ad9c64);
         cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                      DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x414,0,uVar7);
        uVar7 = local_358;
      }
       cm_fn_0055f990(SELF_MENU,1,0,0,0,0,0,0,0x1000010,DAT_00ae31aa,
                    DAT_00aebdec,1,1,DAT_00aebdea,0,0,0,0,uVar8);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Retire_00a5a568);
      if ((*(short *)(&DAT_00b74c36 + DAT_00b77c7a * 0x300) == 0) && (local_354 == 0)) {
         cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,DAT_00aebdec,1,1,
                      DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x3f2,0,uVar8);
      }
      else {
         cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,DAT_00aebdec,0x21
                     ,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0,0,uVar8);
      }
    }
    local_364 = local_364 + 1;
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Competitions_0098ed18);
    local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00ae3184);
     uVar8 = cm_fn_0055f990(SELF_MENU,0x82,0,0,0,0,0,local_364,0x1021,0,0,0xc,1,local_360,(u32)(&DAT_00de1f64),0,0,0,
                         uVar7);
     local_344 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,CONCAT22(uVar8 >> 16,DAT_00ae31aa),uVar8);
    local_358 = REPLACE_BYTE(local_358, 0xff);
    local_35c = (u32)cm_fn_0066a0c0(0);
    cm_fn_0066a280((u8 *)STR_OBJ,0,(s8 *)local_35c,0);
    local_350 = 0;
    do {
      cVar2 = CM_GLOBAL(volatile s8, local_35c + (u32)local_350);
      competition = 0x00b63d60u + (u32)(s32)cVar2 * 0x48u;
      if (CM_GLOBAL(volatile u32, competition + 0x10u) == 0) goto LAB_0075fa60;
      if (cVar2 == '\0') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_World_Cup_00a16284);
         uVar8 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,CONCAT22((u32)local_344 >> 16,DAT_00ae31aa),DAT_00aebdec,
                              1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0,0,
                             local_344);
LAB_0075f840:
        uVar8 = cm_fn_00415600(0xb74450,uVar8);
        if (CM_GLOBAL(volatile u32, competition + 0x10u) != 0) {
          iVar11 = 0;
          if (0 < CM_GLOBAL(volatile s32, competition + 0xcu)) {
            do {
              iVar10 = CM_GLOBAL(volatile u32, CM_GLOBAL(volatile u32, competition + 0x10u) + (u32)iVar11 * 4u);
              if (iVar10 != 0) {
                iVar10 = *(int *)(iVar10 + 4);
                cm_fn_00415640(0xb74450,uVar8,iVar10 + 0x38,2000,iVar10);
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < CM_GLOBAL(volatile s32, competition + 0xcu));
          }
          if ((iVar6 = CM_GLOBAL(volatile u32, competition), iVar6 != 0) &&
              (iVar6 = cm_fn_00414340((u32)DAT_00ad9c60,iVar6), iVar6 != 0)) {
            cm_fn_00761260(0xb74450,uVar8);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Awards_0099c0a8);
            cm_fn_00415640(0xb74450,uVar8,(u32)(&DAT_00de1f64),0x7d4,*(u32 *)(**(int **)(iVar6 + 4) + 5));
          }
        }
        iVar11 = local_350;
        iVar6 = local_35c;
        cVar2 = CM_GLOBAL(volatile s8, local_35c + (u32)local_350);
        if (cVar2 == 0 || cVar2 == 1) {
          cm_fn_00761260(0xb74450,uVar8);
          if (*(char *)(iVar6 + iVar11) == '\0') {
            iVar6 = **(int **)(DAT_00ad9c60 + 8);
          }
          else {
            iVar6 = *(int *)(*(int *)(DAT_00ad9c60 + 8) + 4);
          }
          cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Awards_0099c0a8);
          cm_fn_00415640(0xb74450,uVar8,(u32)(&DAT_00de1f64),0x7d4,*(u32 *)(**(int **)(iVar6 + 4) + 5));
          cm_fn_0066f4e0((int)(&DAT_00de1f64),s_FIFA_Rankings_00a5a548);
          cm_fn_00415640(0xb74450,uVar8,(u32)(&DAT_00de1f64),0x3f3,0);
        }
        if (*(char *)(local_35c + iVar11) == '\x03') {
          cm_fn_00761260(0xb74450,uVar8);
          iVar6 = *(int *)(*(int *)(DAT_00ad9c60 + 8) + 8);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Awards_0099c0a8);
          cm_fn_00415640(0xb74450,uVar8,(u32)(&DAT_00de1f64),0x7d4,*(u32 *)(**(int **)(iVar6 + 4) + 5));
          cm_fn_0066f4e0((int)(&DAT_00de1f64),s_UEFA_Coefficients_0099c924);
          cm_fn_00415640(0xb74450,uVar8,(u32)(&DAT_00de1f64),0x40c,0);
        }
      }
      else {
        if (cVar2 == '\x01') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___int_00a16248,&DAT_00ad9c64);
          puVar20 = &DAT_00de1f64;
          iVar11 = local_344;
LAB_0075f836:
          uVar8 = cm_fn_00415640(0xb74450,iVar11,(u32)(puVar20),0,0);
          goto LAB_0075f840;
        }
        if (cVar2 == '\x02') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___wo_00a16210,&DAT_00ad9c64);
          puVar20 = &DAT_00de1f64;
          iVar11 = local_344;
          goto LAB_0075f836;
        }
        iVar6 = CM_GLOBAL(volatile u32, competition + 4u);
        if (iVar6 != 0) {
          cm_fn_006177f0(iVar6,(u32)NAME_BUF,100,0x14);
          puVar20 = (u32 *)NAME_BUF;
          iVar11 = local_344;
          goto LAB_0075f836;
        }
        iVar6 = CM_GLOBAL(volatile u32, competition);
        if (iVar6 == 0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Me_00a5a51c),0,0,local_100,local_200);
          uVar8 = (u32)(cm_fn_0090d130());
          /* The three pushes before the void call belong to the following
             formatted-message call; one stack adjustment covers all of them. */
          cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar8,
                         (u32)local_100,(u32)local_200,0xd3f);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
        }
        else if (CM_GLOBAL(volatile u8, (u32)iVar6 + 0x11cu) != 0) {
          cVar2 = cm_fn_0066a350((u8 *)STR_OBJ);
          if (cVar2 < '\x02') {
LAB_0075f812:
            cVar2 = cm_fn_0066a350((u8 *)STR_OBJ);
            if (cVar2 == '\x01') {
              local_360 = local_344;
            }
          }
          else {
            cVar2 = cm_fn_0066a430((u32)STR_OBJ,CM_GLOBAL(volatile u32, competition));
            if (cVar2 == (char)local_358) goto LAB_0075f812;
            uVar3 = cm_fn_0066a430((u32)STR_OBJ,CM_GLOBAL(volatile u32, competition));
            local_358 = REPLACE_BYTE(local_358, uVar3);
            cm_fn_0066a360((u32)STR_OBJ,(u32)(&DAT_00de1f64),2000,local_358);
            uVar8 = cm_fn_00415640(0xb74450,local_344,(u32)(&DAT_00de1f64),0,0);
            local_360 = cm_fn_00415600(0xb74450,uVar8);
          }
          puVar20 = (u32 *)(CM_GLOBAL(volatile u32, competition) + 4u);
          iVar11 = local_360;
          goto LAB_0075f836;
        }
      }
LAB_0075fa60:
      local_350 = local_350 + 1;
    } while (local_350 < 0x23);
    local_364 = local_364 + 1;
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Nations___Clubs_00a5a50c);
    local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00ae3184);
     uVar8 = cm_fn_0055f990(SELF_MENU,0x82,0,0,0,0,0,local_364,0x1021,0,0,0xc,1,local_360,(u32)(&DAT_00de1f64),0,0,0,
                         uVar7);
     uVar8 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,DAT_00ae31aa,uVar8);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Nations_009c9f64);
     uVar9 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                          DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0,0,uVar8);
     uVar9 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,DAT_00ae31aa,uVar9);
    cm_fn_00765010(uVar9,0x3f4,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Under_21s_009c9f58);
     uVar9 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                          DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0,0,uVar8);
     uVar9 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,DAT_00ae31aa,uVar9);
    cm_fn_00765010(uVar9,0x3f5,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Major_Clubs_009c9f4c);
     uVar9 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                          DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0,0,uVar8);
     uVar9 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,DAT_00ae31aa,uVar9);
    cm_fn_00765010(uVar9,0x3f6,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_League_00990f4c);
     uVar9 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                          DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0,0,uVar8);
     uVar9 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,DAT_00ae31aa,uVar9);
    cm_fn_007651e0(uVar9,0x3f7,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Non_League_009c9f40);
     uVar9 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                          DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0,0,uVar8);
     uVar9 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,DAT_00ae31aa,uVar9);
    cm_fn_007651e0(uVar9,0x3f8,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___other_clubs_009c9f1c,&DAT_00ad9c64);
     uVar8 = cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                          DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0,0,uVar8);
     uVar8 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,DAT_00ae31aa,uVar8);
    cm_fn_00765010(uVar8,0x3f9,0);
    local_364 = local_364 + 1;
    cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00a5a504));
    local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00ae3184);
     uVar8 = cm_fn_0055f990(SELF_MENU,0x82,0,0,0,0,0,local_364,0x1021,0,0,0xc,1,local_360,(u32)(&DAT_00de1f64),0,0,0,
                         uVar7);
     uVar8 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,DAT_00ae31aa,uVar8);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Nation_009ca010);
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                  DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x3fa,1,uVar8);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_009ca08c));
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                  DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x3fa,2,uVar8);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Non_Player_009ca080);
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                  DAT_00aebdec,1,1,DAT_00aebdea,
                 (u32)(&DAT_00de1f64),0,0x3fa,3,uVar8);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___find_playe_00a5a4e0,&DAT_00ad9c64);
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                  DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x3fa,4,uVar8);
    uVar9 = cm_fn_0090bde0((u8 *)(s_cm3_history_009cec18),&DAT_00ad9c64);
    iVar6 = cm_fn_0090bf90(uVar9);
     if (iVar6 != 0 &&
         CM_GLOBAL(volatile u32, (u32)DAT_00ae3138 + 8u) <= 1 &&
         (uVar14 = MENU_OFFSET, CM_GLOBAL(volatile u16, 0x00b74c24u + uVar14) == 0)) {
       cm_fn_0055f990(CM_GLOBAL(volatile u32, 0x00b74c4cu + uVar14),1,0,0,0,0,0,0,0x1000010,DAT_00ae31aa,DAT_00aebdec,1,1,
                    DAT_00aebdea,0,0,0,0,uVar8);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Written_History_00a5a4d0);
       cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                    DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x429,0,uVar8);
    }
    cm_fn_007612c0(uVar7,(u32)(&local_364),local_354 == 0);
    local_364 = local_364 + 1;
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Game_Options_00a5a4c0);
    local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00aebdec);
     uVar7 = cm_fn_0055f990(SELF_MENU,0x82,0,0,0,0,0,local_364,0x1021,0,0,0xc,1,local_360,(u32)(&DAT_00de1f64),0,0,0,
                         uVar7);
     uVar7 = cm_fn_0055fba0(SELF_MENU,0,0,0,0,0,0,0,0,0x30,CONCAT22(uVar7 >> 16,DAT_00ae31aa),uVar7);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Save_Game_00a5a4b4);
    if ((((&DAT_00b74c24)[DAT_00b77c7a * 0x180] == 0) && (iVar6 = cm_fn_00838de0(), iVar6 == 0)) &&
       (sVar4 = cm_fn_00803d50(0xb74450), sVar4 == 0)) {
      uVar9 = 0x3fe;
      uVar8 = 1;
    }
    else {
      uVar9 = 0;
      uVar8 = 0x21;
    }
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,DAT_00aebdec,uVar8,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,
                 uVar9,0,uVar7);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___singl_00a5a48c,&DAT_00ad9c64);
    iVar6 = cm_fn_00838c60();
     if (((iVar6 == 0) || (iVar6 = cm_fn_00838de0(), iVar6 != 0)) ||
       (*(int *)(DAT_00b63c98 + 8) != 0)) {
       uVar13 = DAT_00aebdea;
      uVar9 = 0;
      uVar8 = 0x21;
    }
    else {
      uVar13 = (u32)DAT_00aebdea;
      uVar9 = 0x3fb;
      uVar8 = 1;
    }
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,DAT_00aebdec,uVar8,1,uVar13,(u32)(&DAT_00de1f64),0,uVar9,0
                 ,uVar7);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Manager_Status_00a5a47c);
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                  DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x3fc,0,uVar7);
    if (((DAT_00b77c90 != 0) && (iVar6 = MENU_PERSON, iVar6 != 0)) &&
       ((**(char **)(iVar6 + 4) != '\0' || (**(char **)(iVar6 + 8) != '\0')))) {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00a5a7a0));
       cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                    DAT_00aebdec,1,1,DAT_00aebdea
                   ,(u32)(&DAT_00de1f64),0,0x421,0,uVar7);
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Game_Settings_00a5a46c);
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                  DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x423,0,uVar7);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Selected_Leagues_00a5a458);
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                  DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x431,0,uVar7);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Hall_of_Fame_009ce514);
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                  DAT_00aebdec,1,1,DAT_00aebdea,
                 (u32)(&DAT_00de1f64),0,0x42a,0,uVar7);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Game_Credits_009b52fc);
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                  DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x42b,0,uVar7);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Web_Sites_009b53b4);
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,
                  DAT_00aebdec,1,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,0x42c,0,uVar7);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___sing_00a5a42c,&DAT_00ad9c64);
    if (((&DAT_00b74c24)[DAT_00b77c7a * 0x180] == 0) &&
        (sVar4 = cm_fn_00803d50(0xb74450), sVar4 == 0)) {
       uVar8 = DAT_00aebdea;
      uVar21 = 0x42f;
      uVar9 = 1;
    }
    else {
       uVar8 = DAT_00aebdea;
      uVar21 = 0;
      uVar9 = 0x21;
    }
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,DAT_00aebdec,uVar9,1,uVar8,(u32)(&DAT_00de1f64),0,uVar21,0
                 ,uVar7);
    if ((&DAT_00b74c24)[DAT_00b77c7a * 0x180] == 0) {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___single_l_00a5a3f0,&DAT_00ad9c64);
      sVar4 = cm_fn_00803d50(0xb74450);
      if (sVar4 == 0) {
         uVar8 = DAT_00aebdec;
        uVar21 = 0x402;
        uVar9 = 1;
      }
      else {
         uVar8 = DAT_00aebdec;
        uVar21 = 0;
        uVar9 = 0x21;
      }
    }
    else {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Exit_Network_Game_00a5a418);
      if (*(short *)(&DAT_00b74c36 + DAT_00b77c7a * 0x300) == 0) {
        uVar8 = CONCAT22((short)((u32)(DAT_00b77c7a * 3) >> 8),DAT_00aebdec);
        uVar21 = 0x402;
        uVar9 = 1;
      }
      else {
         uVar8 = DAT_00aebdec;
        uVar21 = 0;
        uVar9 = 0x21;
      }
    }
     cm_fn_0055f990(SELF_MENU,2,0,0,0,0,0,0,0x10,DAT_00ae31aa,uVar8,uVar9,1,DAT_00aebdea,(u32)(&DAT_00de1f64),0,uVar21,0
                 ,uVar7);
    *local_34c = '\x02';
     CM_GLOBAL(volatile u32, (u32)local_34c + 1u) = param_2;
    pcVar15 = local_34c;
  }
  else if ((param_1 == '\x03') && (iVar6 = *(int *)(pcVar15 + 0xe2), iVar6 != 0)) {
    local_364 = 0;
    cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),(int)*(short *)(*(int *)(iVar6 + 0x5f) + 0x4d));
     cm_fn_00804100(0xb74450,uVar7,0,local_364,0x1061,0,0xc,5,DAT_00aebdec,
                 (u32)(&DAT_00de1f64));
    local_364 = local_364 + 1;
    uVar8 = cm_fn_0055fba0(SELF_MENU,5,10,0x55,0x24e,2,0,0xd,0,1,0,0xffffffff);
    bVar17 = DAT_009cc2c4 == -1;
    if (bVar17) {
      uVar9 = CONCAT22(0xffff,DAT_00ae3184);
      puVar20 = (u32 *)&DAT_00a16444;
    }
    else {
      cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0099ec1c),0x28);
       uVar9 = DAT_00aebdec;
      puVar20 = &DAT_00de1f64;
    }
    cm_fn_008040a0(0xb74450,uVar8,0,local_364,0x1021,0,0xc,bVar17,uVar9,(u32)(puVar20),0xfffffffe,0);
    bVar17 = DAT_009cc2c4 == -1;
    if (bVar17) {
       uVar9 = DAT_00ae3184;
      puVar20 = (u32 *)&DAT_00a16440;
    }
    else {
      cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0099ec1c),0x29);
       uVar9 = DAT_00aebdec;
      puVar20 = &DAT_00de1f64;
    }
    cm_fn_008040a0(0xb74450,uVar8,1,local_364,0x1021,0,0xc,bVar17,uVar9,(u32)(puVar20),0xfffffffd,0);
    local_364 = local_364 + 1;
     uVar9 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Paused_00a16d54);
     cm_fn_0055f990(SELF_MENU,1,0,0,0,0,0,local_364,0x1061,0,0,0xc,1,CONCAT22(uVar9 >> 16,DAT_00ae3184),
                 (u32)(&DAT_00de1f64),0,0,0,uVar7);
    local_364 = local_364 + 1;
     uVar14 = CM_GLOBAL(volatile u32, (u32)iVar6 + 0x20u);
     iVar11 = CM_GLOBAL(volatile s8, uVar14 + 0x52u);
     cm_fn_0066f4e0((u32)(&DAT_00de1f64),___Tactics_00a16428,iVar11,iVar11,
                  uVar14 + 0x38u);
     cm_fn_00804100(0xb74450,uVar7,0,local_364,0x1021,0,0x2c,1,DAT_00ae3184,
                 (u32)(&DAT_00de1f64));
    local_364 = local_364 + 1;
     uVar14 = CM_GLOBAL(volatile u32, (u32)iVar6 + 0x24u);
     iVar11 = CM_GLOBAL(volatile s8, uVar14 + 0x52u);
     cm_fn_0066f4e0((u32)(&DAT_00de1f64),___Tactics_00a16428,iVar11,iVar11,
                  uVar14 + 0x38u);
    iVar6 = local_364;
    local_364 = local_364 + 1;
     cm_fn_00804100(0xb74450,uVar7,0,iVar6,0x1021,0,0x2c,1,DAT_00ae3184,
                 (u32)(&DAT_00de1f64));
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Commentary_Speed_00a16414);
    iVar6 = local_364;
    local_364 = local_364 + 1;
    cm_fn_00804100(0xb74450,uVar7,0,iVar6,0x1021,0,0x2c,1,
                 CONCAT22((short)((u32)local_364 >> 0x10),DAT_00ae3184),(u32)(&DAT_00de1f64));
    *pcVar15 = '\x03';
     CM_GLOBAL(volatile u32, (u32)pcVar15 + 1u) = param_2;
  }
  if (pcVar15 != (char *)0x0) {
    if (((*(short *)(&DAT_00b74c36 + DAT_00b77c7a * 0x300) == 0) && (DAT_00b7431c != 0)) &&
       ((iVar6 = cm_fn_00786fe0((u32)DAT_00b7431c,(&DAT_00b74c26)[DAT_00b77c7a * 0xc0],0), 0 < iVar6 &&
         (param_1 != 3)))) {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_You_Have_News_00a5a3e0);
      if ((*(u32 *)(DAT_00ae3138 + 4) & 0x20000) == 0) {
        uVar7 = 2;
      }
      else {
        uVar7 = 0x802;
      }
      local_358 = CONCAT22((u16)((u32)local_358 >> 16),DAT_00aebdea);
      local_35c = CONCAT22((u16)((u32)local_35c >> 16),DAT_00aebdea);
      local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00ae31a8);
       uVar5 = cm_fn_0055f990(SELF_MENU,uVar7,10,0x226,0x50,0x24e,0,0,1,local_358,local_35c,0xc,1,local_360,
                           (u32)(&DAT_00de1f64),0,0x3e9,0,0xffffffff);
      *(u16 *)(pcVar15 + 0xd7) = uVar5;
      pcVar15[0xd9] = '\x01';
    }
    else if ((uVar14 = MENU_PERSON, uVar14 == 0) ||
             (CM_GLOBAL(volatile u32, 0x00b6b7d0u + (u32)(s32)(s16)
               (CM_GLOBAL(volatile u16, uVar14) - CM_GLOBAL(volatile u16, 0x00ae2364) + 0x10u) * 4u) == 0) ||
             param_1 == 3) {
      if (((*(short *)(&DAT_00b74c36 + DAT_00b77c7a * 0x300) == 0) &&
          (iVar6 = cm_fn_00838d10(1), 0 < iVar6)) && (param_1 != 3)) {
        iVar11 = cm_fn_00838d10(0);
        if (iVar11 == 2) {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Player_Waiting_00a5a3c0);
        }
        else {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),_Play_00a5a394,iVar6,iVar11);
        }
        if ((*(u32 *)(DAT_00ae3138 + 4) & 0x20000) == 0) {
          uVar7 = 2;
        }
        else {
          uVar7 = 0x802;
        }
        local_358 = CONCAT22((u16)((u32)local_358 >> 16),DAT_00aebdea);
        local_35c = CONCAT22((u16)((u32)local_35c >> 16),DAT_00aebdea);
        local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00aebdec);
         uVar5 = cm_fn_0055f990(SELF_MENU,uVar7,10,0x226,0x50,0x24e,0,0,1,local_358,local_35c,0xc,1,local_360,
                             (u32)(&DAT_00de1f64),0,0x3fc,0,0xffffffff);
        *(u16 *)(pcVar15 + 0xd7) = uVar5;
        pcVar15[0xd9] = '\x03';
        *(int *)(pcVar15 + 0xda) = iVar6;
        *(int *)(pcVar15 + 0xde) = iVar11;
        goto LAB_007611ff;
      }
      if ((*(u32 *)(DAT_00ae3138 + 4) & 0x20000) == 0) {
        uVar7 = 2;
      }
      else {
        uVar7 = 0x802;
      }
      local_358 = CONCAT22((u16)((u32)local_358 >> 16),DAT_00aebdea);
      local_35c = CONCAT22((u16)((u32)local_35c >> 16),DAT_00aebdea);
      local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00aebdea);
       uVar5 = cm_fn_0055f990(SELF_MENU,uVar7,10,0x226,0x50,0x24e,0,0,1,local_358,local_35c,0xc,1,local_360,
                           (u32)(&DAT_00ad9c64),0,0,0,0xffffffff);
      *(u16 *)(pcVar15 + 0xd7) = uVar5;
      pcVar15[0xd9] = '\0';
    }
    else {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Chat_Message_00a5a3d0);
      if ((*(u32 *)(DAT_00ae3138 + 4) & 0x20000) == 0) {
        uVar7 = 2;
      }
      else {
        uVar7 = 0x802;
      }
      local_358 = CONCAT22((u16)((u32)local_358 >> 16),DAT_00aebdea);
      local_35c = CONCAT22((u16)((u32)local_35c >> 16),DAT_00aebdea);
      local_360 = CONCAT22((u16)((u32)local_360 >> 16),DAT_00ae31a8);
       uVar5 = cm_fn_0055f990(SELF_MENU,uVar7,10,0x226,0x50,0x24e,0,0,1,local_358,local_35c,0xc,1,local_360,
                           (u32)(&DAT_00de1f64),0,0x421,0,0xffffffff);
      *(u16 *)(pcVar15 + 0xd7) = uVar5;
      pcVar15[0xd9] = '\x02';
    }
    CM_GLOBAL(volatile u32, (u32)pcVar15 + 0xdau) = 0;
    CM_GLOBAL(volatile u32, (u32)pcVar15 + 0xdeu) = 0;
  }
LAB_007611ff:
  uVar7 = (u32)(s32)DAT_00b77c7a;
  if (CM_GLOBAL(u32, 0x00b74c26u + uVar7 * 0x300u) != 0) {
    uVar18 = cm_fn_005fd210((void *)DAT_00b63c98, 0);
    uVar7 = (u32)uVar18;
    if (iVar6 = (int)uVar7, iVar6 != 0) {
      uVar8 = 0;
      uVar7 = cm_fn_0090c510();
      uVar7 = cm_fn_005fdd30((u32)DAT_00b63c98,uVar7,uVar8);
    }
  }
  if ((pcVar15 != (char *)0x0) && (*(int *)(pcVar15 + 6) == 0)) {
    uVar7 = cm_fn_0090c510() + 1000u;
    CM_GLOBAL(u32, (u32)pcVar15 + 6u) = uVar7;
  }
  return uVar7;
}
