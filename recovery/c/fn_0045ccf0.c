/* Draft for preferred-image VA 0x0045ccf0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 1329: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1319: cast argument 1 of cm_fn_004cf5f0 to (u32); line 1317: cast argument 1 of cm_fn_005c6710 to (void *); line 1316: cast argument 1 of cm_fn_007c3a40 to (u32); line 1312: cast argument 1 of cm_fn_0053b900 to (u32 *); line 1301: cast argument 2 of cm_fn_0062ee30 to (u32); line 1301: cast argument 1 of cm_fn_0062ee30 to (u32); line 1295: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1284: cast argument 1 of cm_fn_0062ed70 to (u32); line 1280: cast argument 1 of cm_fn_0062ed70 to (u32); line 1278: cast argument 1 of cm_fn_0062ed70 to (u32); line 1270: cast argument 2 of cm_fn_0062ee30 to (u32); line 1270: cast argument 1 of cm_fn_0062ee30 to (u32); line 1264: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1253: cast argument 1 of cm_fn_0062ed70 to (u32); line 1252: cast argument 1 of cm_fn_0062c400 to (u32); line 1251: cast argument 1 of cm_fn_0062ed70 to (u32); line 1239: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1230: cast argument 4 of cm_fn_0055d270 to (u32); line 1230: cast argument 1 of cm_fn_0055d270 to (u32); line 1217: cast argument 1 of cm_fn_0066f4e0 to (int); line 1210: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1201: cast argument 2 of cm_fn_008cf5e0 to (u32); line 1201: cast argument 1 of cm_fn_008cf5e0 to (int); line 1189: cast argument 3 of cm_fn_004ae8a0 to (u32); line 1189: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1189:  */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT11(a, b) ((u16)(((u16)(u8)(a) << 8) | (u16)(u8)(b)))
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_00988078 CM_GLOBAL(u8, 0x00988078)
#define DAT_0098ba0c CM_GLOBAL(u8, 0x0098ba0c)
#define DAT_009b5984 CM_GLOBAL(int, 0x009b5984)
#define DAT_009cf684 CM_GLOBAL(int, 0x009cf684)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00adadfc CM_GLOBAL(int, 0x00adadfc)
#define DAT_00ae23e8 CM_GLOBAL(int, 0x00ae23e8)
#define DAT_00ae2c90 CM_GLOBAL(u32, 0x00ae2c90)
#define DAT_00ae2c94 CM_GLOBAL(u32, 0x00ae2c94)
#define DAT_00ae317e CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae31aa CM_GLOBAL(u16, 0x00ae31aa)
#define DAT_00aebdd4 CM_GLOBAL(u16, 0x00aebdd4)
#define DAT_00aebdea CM_GLOBAL(u16, 0x00aebdea)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00b74c26 CM_GLOBAL(u32, 0x00b74c26)
#define DAT_00b77c7a CM_GLOBAL(short, 0x00b77c7a)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_00955a48 CM_GLOBAL(u8, 0x00955a48)
#define _00988088 ((char *)0x00988088)
#define _0098f68c ((char *)0x0098f68c)
#define __0098f4dc ((char *)0x0098f4dc)
#define ___0098f74c ((char *)0x0098f74c)
#define ___N_0098f090 ((char *)0x0098f090)
#define ____Away__0098f71c ((char *)0x0098f71c)
#define ____Home__0098f734 ((char *)0x0098f734)
#define ___lead_1_0_in_best_0098f634 ((char *)0x0098f634)
#define ___win_if_scores_ar_0098f1f8 ((char *)0x0098f1f8)
#define ___win_if_scores_ar_0098f24c ((char *)0x0098f24c)
#define __s_00988090 ((char *)0x00988090)
#define __today__0098f6fc ((char *)0x0098f6fc)
#define __tomorrow__0098f6e0 ((char *)0x0098f6e0)
#define _d___away_sco_0098f5dc ((char *)0x0098f5dc)
#define _d___score_0098f594 ((char *)0x0098f594)
#define _days__0098f6bc ((char *)0x0098f6bc)
#define _foreign_players_0098f550 ((char *)0x0098f550)
#define _non_EU_players_i_0098f51c ((char *)0x0098f51c)
#define _s___COMMENT___condition_0098f110 ((char *)0x0098f110)
#define _s___Staff_Name_eg_Robbie_Keane_0098eeec ((char *)0x0098eeec)
#define _s___Staff_Name_eg_Robbie_Keane_0098ef1c ((char *)0x0098ef1c)
#define _s___Staff_Name_eg_Robbie_Keane_0098ef6c ((char *)0x0098ef6c)
#define _s___Staff_Name_eg_Robbie_Keane_0098efb8 ((char *)0x0098efb8)
#define _s___Staff_Name_eg_Robbie_Keane_0098efe4 ((char *)0x0098efe4)
#define _s___Staff_Name_eg_Robbie_Keane_0098f014 ((char *)0x0098f014)
#define _s___resul_0098f154 ((char *)0x0098f154)
#define _subs_named__ma_0098f1bc ((char *)0x0098f1bc)
#define s_1_1_in_best_of_three_games_0098f664 ((char *)0x0098f664)
#define s_Aggregate_0098f680 ((char *)0x0098f680)
#define s_Away_goals_used_if_scores_are_le_0098f3cc ((char *)0x0098f3cc)
#define s_Away_goals_used_if_scores_are_le_0098f488 ((char *)0x0098f488)
#define s_Best_of_three_games_to_be_played_0098f610 ((char *)0x0098f610)
#define s_Date_0098f714 ((char *)0x0098f714)
#define s_Extra_time_played_if_scores_are_l_0098f404 ((char *)0x0098f404)
#define s_Golden_goal_extra_time_played_if_0098f440 ((char *)0x0098f440)
#define s_Last_Meeting_0098f1ac ((char *)0x0098f1ac)
#define s_Match_Rules_0098f584 ((char *)0x0098f584)
#define s_Match_replayed_if_scores_are_lev_0098f294 ((char *)0x0098f294)
#define s_Match_replayed_if_scores_are_sti_0098f2cc ((char *)0x0098f2cc)
#define s_No_player_restrictions_0098f4c4 ((char *)0x0098f4c4)
#define s_Past_Meetings_0098f76c ((char *)0x0098f76c)
#define s_Penalty_shoot_out_if_scores_are_l_0098f364 ((char *)0x0098f364)
#define s_Penalty_shoot_out_if_scores_are_s_0098f3a0 ((char *)0x0098f3a0)
#define s_Pitch_Condition_0098f0fc ((char *)0x0098f0fc)
#define s_Progress_0098f77c ((char *)0x0098f77c)
#define s_Referee_0098f0f0 ((char *)0x0098f0f0)
#define s_There_are_no_forthcoming__B__int_0098f7f0 ((char *)0x0098f7f0)
#define s_There_are_no_forthcoming_matches_0098f788 ((char *)0x0098f788)
#define s_There_are_no_forthcoming_reserve_0098f7b8 ((char *)0x0098f7b8)
#define s_US_style_shoot_out_if_scores_are_0098f2f8 ((char *)0x0098f2f8)
#define s_US_style_shoot_out_if_scores_are_0098f334 ((char *)0x0098f334)
#define s_Venue_0098f6b4 ((char *)0x0098f6b4)
#define s_Weather_0098f148 ((char *)0x0098f148)
#define s_Weather_Forecast_0098f134 ((char *)0x0098f134)
#define s__d__d_0098c114 ((char *)0x0098c114)
#define s__s___s_0098f6ac ((char *)0x0098f6ac)
#define s__s__s_0098f0b8 ((char *)0x0098f0b8)
#define s__s__s__Harsh__0098f0e0 ((char *)0x0098f0e0)
#define s__s__s__Lenient__0098f0c0 ((char *)0x0098f0c0)
#define s__s__s__Strict__0098f0d0 ((char *)0x0098f0d0)
#define s__s_away_playing_with__s_0098f078 ((char *)0x0098f078)
extern u32 CM_CDECL cm_fn_0049ecd0(u32 record, u32 stage_out, u32 first_out, u32 second_out);
extern u32 CM_THISCALL cm_fn_004ae590(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_004ae630(u32 self);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self,u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_THISCALL cm_fn_004aeaf0(int *param_1,u16 param_2,int param_3,int param_4,int *param_5,u16 param_6 ,u16 param_7,u16 param_8,u8 param_9);
extern u32 CM_THISCALL cm_fn_004afa40(volatile u32 *self);
extern u32 CM_CDECL cm_fn_004afa80(u32 p, u32 s);
extern u32 CM_CDECL cm_fn_004b0850(s32 value);
extern u32 CM_CDECL cm_fn_004bf930(volatile u8 *arg1, u32 arg2, volatile u32 *arg3, s32 arg4);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
extern u32 CM_THISCALL cm_fn_004cf6d0(u32 self, u32 argument);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_0053e2e0(u32 first_name, u32 second_name, u32 preferred, u32 output, s16 size, u8 kind, u32 extra);
extern u32 CM_CDECL cm_fn_005409b0(u32 *input);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0054a650(u32 self, short *arg, int arg3, u8 arg4);
extern u32 CM_THISCALL cm_fn_0054bef0(u32 self, short *arg, int arg3, u8 arg4);
extern /* WARNING: Removing unreachable block (ram,0x0054c6f0) */ /* WARNING: Removing unreachable block (ram,0x0054c67d) */ /* WARNING: Removing unreachable block (ram,0x0054c690) */ /* WARNING: Removing unreachable block (ram,0x0054c703) */ u32 CM_THISCALL cm_fn_0054c5b0(u32 self, short *arg, int arg3);
extern /* WARNING: Removing unreachable block (ram,0x0054c861) */ /* WARNING: Removing unreachable block (ram,0x0054c7ee) */ /* WARNING: Removing unreachable block (ram,0x0054c801) */ /* WARNING: Removing unreachable block (ram,0x0054c874) */ u32 CM_THISCALL cm_fn_0054c770(u32 self, short *arg, u8 arg3);
extern /* WARNING: Removing unreachable block (ram,0x0054ca26) */ /* WARNING: Removing unreachable block (ram,0x0054c9b4) */ /* WARNING: Removing unreachable block (ram,0x0054c9c8) */ /* WARNING: Removing unreachable block (ram,0x0054ca3b) */ u32 CM_THISCALL cm_fn_0054c8e0(u32 self, short *arg, int arg3);
extern /* WARNING: Removing unreachable block (ram,0x0054cbab) */ /* WARNING: Removing unreachable block (ram,0x0054cb3a) */ /* WARNING: Removing unreachable block (ram,0x0054cb4d) */ /* WARNING: Removing unreachable block (ram,0x0054cbc1) */ u32 CM_THISCALL cm_fn_0054cab0(u32 self, short *arg, u8 arg3);
/* Preferred-image VAs 0x0045db92 through 0x0045db98 and 0x0045f11e
   through 0x0045f12b pass a date receiver and two stack words in 3.9.68
   (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86). */
extern s32 CM_THISCALL cm_fn_0054cdb0(u32 self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0055d270(u32 self, volatile u32 person, u32 club_key, u32 amount_arg, u32 match_arg);
/* Preferred-image VAs 0x0045d529 through 0x0045d55f pass the receiver
   separately from eighteen stack words in 3.9.68 (SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86). */
extern u32 CM_THISCALL cm_fn_0055f990(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_THISCALL cm_fn_005acbe0(u32 self, volatile u32 first_day, volatile u32 first_year, volatile u16 last_day, volatile u16 last_year, volatile u32 club_arg, volatile u32 output_arg, volatile u32 key_arg, volatile u8 filter_arg, volatile u8 side_arg);
extern u16 CM_THISCALL cm_fn_005acee0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11, u32 arg12, u32 arg13, u32 arg14, u32 arg15, u32 arg16, u32 arg17, u32 arg18);
extern u32 CM_THISCALL cm_fn_005c2990(u32 self, u32 arg);
extern int CM_THISCALL cm_fn_005c29b0(volatile u8 *self, u32 arg1, u32 arg2);
extern unsigned long long CM_THISCALL cm_fn_005c6710(void *self, u32 arg);
extern s32 cm_fn_005e5ad0(u32 arg1, const char *arg2);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 cm_fn_005ed070(u32 p1,u32 p2,u32 p3,u32 p4,u32 p5, volatile u32 p6,u32 p7,u32 p8,u32 p9,u32 p10,...);
extern u8 CM_THISCALL cm_fn_0062c400(u32 self, u32 person);
extern u32 CM_THISCALL cm_fn_0062ed70(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_0062ee30(u32 self, u32 player, u32 destination, s32 size, u32 mode);
extern u32 cm_fn_0066f4d0(void);
extern /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char * cm_fn_0066f4e0(int param_1,char *param_2,...);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d080(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1d0(u32 self);
extern u32 CM_THISCALL cm_fn_00729500(u32 self, u32 index, u32 first, u32 second, u16 date_first, u16 date_second);
extern u32 CM_THISCALL cm_fn_007757d0(u32 self, volatile u32 person_argument, volatile u32 date_argument, volatile u32 club_filter_argument, volatile u32 text_argument, volatile u32 match_argument);
extern u32 CM_STDCALL cm_fn_007c3a40(u32 player, u32 club);
extern u32 CM_STDCALL cm_fn_007e6f20(u32 input);
extern u32 CM_THISCALL cm_fn_007ff010(u32 param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11, u32 arg12);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_THISCALL cm_fn_008c7560(u32 self, u32 person, u32 club, u32 flag);
extern u32 CM_THISCALL cm_fn_008cf5e0(int param_1, u32 param_2, int param_3);
extern void CM_THISCALL cm_fn_008cf7e0(u32 self, u32 record, u32 output);
extern void CM_THISCALL cm_fn_00923010(u32 obj, u32 param_2, u32 param_3);
extern void CM_STDCALL cm_fn_009233a0(u32 param_1, char *param_2);
extern u8 CM_STDCALL cm_fn_00923970(volatile u8 *date, volatile u8 *outer);
extern void CM_STDCALL cm_fn_00923b60(s32 target, u32 selector_word);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
/* The two lists and the text object have separate homes. In the pinned
   3.9.68 image (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   preferred-image VAs 0x0045cd17 through 0x0045cd53 establish these receivers. */
#define SLOT(offset) (&scratch[(offset) - 0x10])
#define FRAME_VALUE(type, offset) (*(volatile type *)(void *)SLOT(offset))
#define R_STACK ((u32)SLOT(0x20))
#define R_LIST ((u32)SLOT(0x5c))
#define R_LIST2 ((u32)SLOT(0xb4))
#define R_DATE ((u32)SLOT(0x3c))
#define R_MATCH_DATE ((u32)SLOT(0x4c))
#define local_3c8 FRAME_VALUE(u8, 0x30)
#define bStack_3c7 FRAME_VALUE(u8, 0x31)
#define local_3a1 FRAME_VALUE(u8, 0x57)
#define local_376 FRAME_VALUE(u16, 0x82)
#define local_320 FRAME_VALUE(u32, 0xd8)
#define local_3bc FRAME_VALUE(u16, 0x3c)
#define uStack_3ba FRAME_VALUE(u16, 0x3e)
#define uStack_3b8 FRAME_VALUE(u16, 0x40)
#define local_3ac FRAME_VALUE(s16, 0x4c)
#define local_3aa FRAME_VALUE(u16, 0x4e)
#define local_39c FRAME_VALUE(s16, 0x5c)
#define local_39a FRAME_VALUE(u32, 0x5e)
#define local_396 FRAME_VALUE(u32, 0x62)
#define local_392 FRAME_VALUE(u32, 0x66)
#define local_36c FRAME_VALUE(u32, 0x8c)
#define local_368 FRAME_VALUE(u32, 0x90)
#define local_364 FRAME_VALUE(u32, 0x94)
#define local_35c FRAME_VALUE(u32, 0x9c)
#define local_358 FRAME_VALUE(u32, 0xa0)
#define local_354 FRAME_VALUE(u32, 0xa4)
#define local_344 FRAME_VALUE(s16, 0xb4)
#define local_342 FRAME_VALUE(u32, 0xb6)
#define local_33a FRAME_VALUE(u32, 0xbe)
#define local_4 (*(volatile u8 *)&seh.state)
#define R_B74450 ((u32)0x00b74450)
#define R_AE2A58 CM_GLOBAL(u32, 0x00ae2a58)
#define R_AE2C74 CM_GLOBAL(u32, 0x00ae2c74)
#define R_DE1F54 CM_GLOBAL(u32, 0x00de1f54)
#define R_AE1050 CM_GLOBAL(u32, 0x00ae1050)
#define R_AE28F0 CM_GLOBAL(u32, 0x00ae28f0)
#define R_B63D28 CM_GLOBAL(u32, 0x00b63d28)
#define R_DE2F74 CM_GLOBAL(u32, 0x00de2f74)
#define R_B74318 CM_GLOBAL(u32, 0x00b74318)
#define R_B6B7C0 CM_GLOBAL(u32, 0x00b6b7c0)
#define R_55FBA0 CM_GLOBAL(volatile u32, 0x00b74c4cu + (u32)(s32)DAT_00b77c7a * 0x300u)
/* NEEDS-REVIEW: ._0_1_, ._1_3_, ._2_2_, extraout_ECX, extraout_var, extraout_var_00, extraout_var_01, extraout_var_02, extraout_var_03, extraout_var_04, extraout_var_05, extraout_var_06, extraout_var_07, extraout_var_08, extraout_var_09, extraout_var_10, extraout_var_11, extraout_var_12, extraout_var_13, extraout_var_14, extraout_var_15, extraout_var_16, extraout_var_17, extraout_var_18, extraout_var_19, extraout */

void cm_fn_0045ccf0(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  u16 uVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  u8 uVar8;
  u8 bVar9;
  short sVar10;
  u32 *puVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  u16 *puVar15;
  u32 uVar16;
  u16 extraout_var = 0;
  u16 extraout_var_00 = 0;
  u16 extraout_var_01 = 0;
  u16 extraout_var_02 = 0;
  u32 uVar17;
  u32 uVar18;
  int iVar19;
  u32 uVar20;
  u32 uVar21;
  u16 extraout_var_03 = 0;
  u16 extraout_var_04 = 0;
  u16 extraout_var_05 = 0;
  u16 extraout_var_06 = 0;
  u16 extraout_var_07 = 0;
  u16 extraout_var_08 = 0;
  u16 extraout_var_09 = 0;
  u16 extraout_var_10 = 0;
  u16 extraout_var_11 = 0;
  u16 extraout_var_12 = 0;
  u16 extraout_var_13 = 0;
  u16 extraout_var_14 = 0;
  u16 extraout_var_15 = 0;
  u16 extraout_var_16 = 0;
  u16 extraout_var_17 = 0;
  u16 extraout_var_18 = 0;
  u16 extraout_var_19 = 0;
  u16 extraout_var_20 = 0;
  u16 extraout_var_21 = 0;
  u16 extraout_var_22 = 0;
  u16 extraout_var_23 = 0;
  u16 extraout_var_24 = 0;
  u16 extraout_var_25 = 0;
  u16 extraout_var_26 = 0;
  u32 uVar22;
  u32 uVar54a650_self;
  int extraout_ECX = 0;
  u16 extraout_var_27 = 0;
  u16 extraout_var_28 = 0;
  u16 extraout_var_29 = 0;
  u16 extraout_var_30 = 0;
  u16 extraout_var_31 = 0;
  u16 extraout_var_32 = 0;
  u16 extraout_var_33 = 0;
  u16 extraout_var_34 = 0;
  u16 extraout_var_35 = 0;
  u16 extraout_var_36 = 0;
  u16 extraout_var_37 = 0;
  u16 extraout_var_38 = 0;
  u16 extraout_var_39 = 0;
  u16 extraout_var_40 = 0;
  u16 extraout_var_41 = 0;
  u16 extraout_var_42 = 0;
  u16 extraout_var_43 = 0;
  u16 extraout_var_44 = 0;
  u16 extraout_var_45 = 0;
  u16 extraout_var_46 = 0;
  u16 extraout_var_47 = 0;
  u16 extraout_var_48 = 0;
  u16 extraout_var_49 = 0;
  u16 extraout_var_50 = 0;
  u16 extraout_var_51 = 0;
  u16 extraout_var_52 = 0;
  u16 extraout_var_53 = 0;
  u16 extraout_var_54 = 0;
  u16 extraout_var_55 = 0;
  u32 *puVar23;
  u16 uVar24;
  u16 uVar26;
  char *pcVar25;
  u8 bVar27;
  u32 uVar28;
  char *pcVar29;
  char local_3e5 = 0;
  int local_3e4 = 0;
  char local_3dd = 0;
  int local_3dc = 0;
  int *local_3d0 = 0;
  u32 *local_3cc = 0;
  u32 local_3c0 = 0;
  u32 *local_3b4 = 0;
  u32 local_3b0 = 0;
  int local_3a0 = 0;
  int local_384 = 0;
  u32 *local_380 = 0;
  int *local_37c = 0;
  u8 local_374 [4] = {0};
  u32 local_370 = 0;
  u32 local_360 __attribute__((unused)) = 0;
  u32 local_350 __attribute__((unused)) = 0;
  u32 *local_34c = 0;
  int local_348 = 0;
  int local_334 = 0;
  u32 local_330 = 0;
  int local_32c = 0;
  u32 local_328 = 0;
  u32 local_324 = 0;
  u8 local_31c [12];
  u32 local_310;
  u32 local_30c __attribute__((unused));
  u8 local_308 [4];
  u8 local_304 [4];
  u8 local_300 [4];
  char local_2fc [60];
  u8 local_2c0 [24];
  u8 local_2a8 [8];
  u32 local_2a0 [30];
  u8 local_228 [20];
  u8 local_214 [200];
  u8 local_14c [120];
  u8 local_d4 [200];
  u8 scratch[0x3dc] __attribute__((aligned(4)));
  volatile struct { void *prev; u32 handler; u32 state; } seh;
  
  seh.state = 0xffffffff;
  seh.handler = (u32)&LAB_00955a48;
  seh.prev = ExceptionList;
  ExceptionList = (void *)&seh;
  local_3c0 = (local_3c0 & 0xffff0000) | (u16)DAT_00aebdec;
  local_3c8 = 3;
  bStack_3c7 = 5;
  cm_fn_0068d020(R_LIST2);
  seh.state = 0;
  cm_fn_0068d020(R_LIST);
  local_4 = (local_4 & 0xffffff00) | 1;
  cm_fn_004ae590(R_STACK, 0);
  local_4 = (local_4 & 0xffffff00) | 2;
  puVar11 = (u32 *)cm_fn_007ff010(R_B74450, 0);
  local_3cc = puVar11;
  iVar12 = cm_fn_007ff010(R_B74450, 1);
  local_334 = iVar12;
  piVar13 = (int *)cm_fn_007ff010(R_B74450, 3);
  local_3a0 = CM_GLOBAL(volatile u32, 0x00b74c26u + (u32)(s32)DAT_00b77c7a * 0x300u);
  local_3d0 = piVar13;
  if (piVar13 == (int *)0x0) {
    iVar14 = cm_fn_005e5cd0(3);
    local_3b0 = (local_3b0 & 0xffffff00) | (u8)((char)(((param_2 - param_1) + -0x10) / iVar14));
    if (iVar12 == 0) {
      pcVar29 = s_There_are_no_forthcoming_matches_0098f788;
    }
    else {
      iVar12 = cm_fn_0053b900(puVar11);
      if (iVar12 == 0) {
        pcVar29 = s_There_are_no_forthcoming_reserve_0098f7b8;
      }
      else {
        pcVar29 = s_There_are_no_forthcoming__B__int_0098f7f0;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar29);
    cm_fn_005ed070(0x6e,param_1,0x30c,param_2,2,0,local_3b0 & 0xff,3,
                 CONCAT22(extraout_var_34,DAT_00ae3184),(u32)&DAT_00de1f64,0);
    goto LAB_0045f311;
  }
  local_3dc = cm_fn_0055fba0(R_55FBA0, 0x6e,param_1,0x168,param_1 + 0x14,2,0,1,0,1,0,0xffffffff);
  cm_fn_00549ef0((void *)R_DATE,CONCAT22(extraout_var_35,*(u16 *)((int)piVar13 + 0x2a)),
               CONCAT22(extraout_var_12,(short)piVar13[10]));
  local_4 = (local_4 & 0xffffff00) | 3;
  iVar14 = cm_fn_0053b900(puVar11);
  uVar26 = (u16)((u32)piVar13 >> 0x10);
  uVar24 = (u16)((u32)puVar11 >> 0x10);
  if (iVar14 == 0) {
    iVar14 = cm_fn_0054c8e0(R_DATE, (short int *)SLOT(0x9c),(int)1);
    uVar18 = CONCAT22(uVar26,*(u16 *)(iVar14 + 2));
    local_4 = (local_4 & 0xffffff00) | 8;
    puVar15 = (u16 *)cm_fn_0054c8e0(R_DATE, (short int *)SLOT(0xa4),(int)1);
    uVar26 = *puVar15;
    local_4 = (local_4 & 0xffffff00) | 9;
    iVar14 = cm_fn_0054cab0(R_DATE, (short int *)SLOT(0x94),(u8)8);
    uVar16 = CONCAT22(uVar24,*(u16 *)(iVar14 + 2));
    local_4 = (local_4 & 0xffffff00) | 10;
    puVar15 = (u16 *)cm_fn_0054cab0(R_DATE, (short int *)SLOT(0x8c),(u8)8);
    local_370 = (local_370 & 0xffffff00) | (u8)(iVar12 == 0);
    local_4 = (local_4 & 0xffffff00) | 0xb;
    cm_fn_005acbe0(R_AE2A58, *puVar15,uVar16,uVar26,uVar18,*local_3cc,(u32)&local_39c,0xffffffff,(u8)0xfffffffe,
                 iVar12 == 0);
    uVar17 = local_370;
  }
  else {
    iVar14 = cm_fn_0054c8e0(R_DATE, (short int *)SLOT(0x9c),(int)1);
    uVar18 = CONCAT22(uVar26,*(u16 *)(iVar14 + 2));
    local_4 = (local_4 & 0xffffff00) | 4;
    puVar15 = (u16 *)cm_fn_0054c8e0(R_DATE, (short int *)SLOT(0xa4),(int)1);
    uVar16 = CONCAT22(uVar24,*puVar15);
    local_4 = (local_4 & 0xffffff00) | 5;
    iVar14 = cm_fn_0054cab0(R_DATE, (short int *)SLOT(0x94),(u8)0x18);
    local_4 = (local_4 & 0xffffff00) | 6;
    local_384 = (local_384 & 0xffff0000) | (u16)(*(u16 *)(iVar14 + 2));
    puVar15 = (u16 *)cm_fn_0054cab0(R_DATE, (short int *)SLOT(0x8c),(u8)0x18);
    uVar17 = (u32)(iVar12 == 0);
    local_4 = (local_4 & 0xffffff00) | 7;
    local_370 = (local_370 & 0xffffff00) | (u8)(iVar12 == 0);
    cm_fn_005acbe0(R_AE2A58, *puVar15,local_384,uVar16,uVar18,*local_3cc,(u32)&local_39c,0xffffffff,(u8)0xfffffffe,uVar17
                );
  }
  local_4 = (local_4 & 0xffffff00) | 3;
  cm_fn_0066f4e0((int)(local_214),(char *)(&DAT_00988078));
  cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)__s_00988090,local_214);
  local_392 = local_396;
  uVar24 = extraout_var_36;
  if (((local_39c == 0) || (iVar12 = cm_fn_0068d1d0(R_LIST), uVar24 = extraout_var_37, iVar12 == 0)) ||
     (*(char *)(iVar12 + 0x43) != -1)) {
    cm_fn_00804100(R_B74450, local_3dc,0,0,0x30,DAT_00ae317e,0x2c,1,CONCAT22(uVar24,DAT_00ae3184),(u32)(&DAT_00de1f64))
    ;
  }
  else {
    cm_fn_008040a0(R_B74450, local_3dc,0,0,0x30,DAT_00ae317e,0xc,1,CONCAT22(extraout_var_37,DAT_00ae3184),
                 (u32)&DAT_00de1f64,0x26,0);
  }
  cm_fn_0068d080(R_LIST);
  iVar12 = cm_fn_0053b900(local_3cc);
  uVar26 = (u16)((u32)uVar18 >> 0x10);
  uVar24 = (u16)((u32)uVar16 >> 0x10);
  if (iVar12 == 0) {
    iVar12 = cm_fn_0054c770(R_DATE, (short int *)SLOT(0x9c),(u8)8);
    uVar4 = *(u16 *)(iVar12 + 2);
    local_4 = (local_4 & 0xffffff00) | 0x10;
    puVar15 = (u16 *)cm_fn_0054c770(R_DATE, (short int *)SLOT(0xa4),(u8)8);
    uVar20 = CONCAT22(uVar24,*puVar15);
    local_4 = (local_4 & 0xffffff00) | 0x11;
    iVar12 = cm_fn_0054c5b0(R_DATE, (short int *)SLOT(0x94),(int)1);
    uVar18 = CONCAT22(uVar26,*(u16 *)(iVar12 + 2));
    local_4 = (local_4 & 0xffffff00) | 0x12;
    puVar15 = (u16 *)cm_fn_0054c5b0(R_DATE, (short int *)SLOT(0x8c),(int)1);
    uVar24 = *puVar15;
    uVar16 = *local_3cc;
    local_4 = (local_4 & 0xffffff00) | 0x13;
  }
  else {
    iVar12 = cm_fn_0054c770(R_DATE, (short int *)SLOT(0x9c),(u8)0x18);
    uVar4 = *(u16 *)(iVar12 + 2);
    local_4 = (local_4 & 0xffffff00) | 0xc;
    puVar15 = (u16 *)cm_fn_0054c770(R_DATE, (short int *)SLOT(0xa4),(u8)0x18);
    uVar20 = CONCAT22(uVar26,*puVar15);
    local_4 = (local_4 & 0xffffff00) | 0xd;
    iVar12 = cm_fn_0054c5b0(R_DATE, (short int *)SLOT(0x94),(int)1);
    uVar18 = CONCAT22(uVar24,*(u16 *)(iVar12 + 2));
    local_4 = (local_4 & 0xffffff00) | 0xe;
    puVar15 = (u16 *)cm_fn_0054c5b0(R_DATE, (short int *)SLOT(0x8c),(int)1);
    uVar24 = *puVar15;
    uVar16 = *local_3cc;
    local_4 = (local_4 & 0xffffff00) | 0xf;
  }
  cm_fn_005acbe0(R_AE2A58, uVar24,uVar18,uVar20,uVar4,uVar16,(u32)&local_39c,0xffffffff,(u8)0xfffffffe,uVar17);
  local_4 = (local_4 & 0xffffff00) | 3;
  cm_fn_0066f4e0((int)(local_214),(char *)(&DAT_00988078));
  cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)_00988088,local_214);
  if (local_39c == 0) {
    cm_fn_00804100(R_B74450, local_3dc,1,0,0x30,CONCAT22(extraout_var_38,DAT_00ae317e),0x2c,1,
                 CONCAT22(extraout_var_13,DAT_00ae3184),(u32)&DAT_00de1f64);
  }
  else {
    cm_fn_008040a0(R_B74450, local_3dc,1,0,0x30,CONCAT22(extraout_var_38,DAT_00ae317e),0xc,1,
                 CONCAT22(extraout_var_13,DAT_00ae3184),(u32)&DAT_00de1f64,0x27,0);
  }
  cm_fn_0068d080(R_LIST);
  cm_fn_005acbe0(R_AE2A58, CONCAT22(uStack_3b8,(u16)DAT_00ae2c90),
               CONCAT22((short)((u32)*local_3cc >> 0x10),(u16)((u32)DAT_00ae2c90 >> 16)),
               CONCAT22(uStack_3ba,local_3bc),CONCAT22(uStack_3b8,uStack_3ba),*local_3cc,(u32)&local_39c,
               0xffffffff,(u8)0xfffffffe,uVar17);
  iVar12 = 0;
  iVar14 = 0;
  local_392 = local_39a;
  local_348 = 0;
  local_384 = 0;
  piVar13 = (int *)cm_fn_0068d1b0(R_LIST);
  piVar5 = local_3d0;
  iVar19 = local_384;
  iVar6 = local_348;
  while (piVar13 != (int *)0x0) {
    if (*(char *)((int)piVar13 + 0x43) == -1) {
      iVar14 = iVar14 + 1;
      if (((-1 < *piVar13) && (-1 < *piVar5)) &&
         ((cVar7 = *(char *)(*(int *)(DAT_00adadfc + *piVar13 * 4) + 0x50), cVar7 != -1 &&
          (cVar7 == *(char *)(*(int *)(DAT_00adadfc + *piVar5 * 4) + 0x50))))) {
        iVar12 = iVar12 + 1;
      }
    }
    piVar13 = (int *)cm_fn_0068d1b0(R_LIST);
    iVar19 = iVar14;
    iVar6 = iVar12;
  }
  local_384 = iVar19;
  local_348 = iVar6;
  cm_fn_0068d080(R_LIST);
  uVar16 = cm_fn_0055fba0(R_55FBA0, 0x212,param_1,0x30c,param_1 + 0x14,2,0,1,0,1,0,0xffffffff);
  iVar12 = cm_fn_0049ecd0((u32)(piVar5),(u32)(local_300),(u32)(local_304),(u32)(local_308));
  if ((iVar12 != 0) && (iVar12 = cm_fn_007e6f20(piVar5[5]), iVar12 == 0)) {
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Progress_0098f77c);
    cm_fn_008040a0(R_B74450, uVar16,0,0,0x30,CONCAT22(extraout_var_39,DAT_00ae317e),0xc,1,
                 CONCAT22(extraout_var_14,DAT_00ae3184),(u32)&DAT_00de1f64,0x1d,0);
  }
  cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Past_Meetings_0098f76c);
  puVar23 = local_3cc;
  puVar11 = (u32 *)piVar5[7];
  if (local_3cc == puVar11) {
    puVar11 = (u32 *)piVar5[8];
  }
  local_34c = puVar11;
  iVar12 = cm_fn_0053b900(local_3cc);
  if ((((iVar12 == 0) || (iVar14 = cm_fn_005409b0(puVar23), iVar12 = local_3a0, iVar14 != 0)) ||
      (local_3a0 == 0)) ||
     ((*(int *)(local_3a0 + 0x24) == 0 ||
      (iVar14 = *(int *)(*(int *)(local_3a0 + 0x24) + 0x53),
      iVar14 == *(int *)((int)local_3cc + 0x53))))) {
    iVar12 = local_3a0;
    iVar14 = cm_fn_0053b900(local_3cc);
    uVar24 = extraout_var_43;
    if (((iVar14 == 0) && ((iVar12 != 0 && (*(u32 **)(iVar12 + 0x39) != (u32 *)0x0))))
       && (*(u32 **)(iVar12 + 0x39) != local_3cc)) {
      iVar14 = cm_fn_00540a50((u32)(local_3cc),0,1);
      uVar24 = extraout_var_44;
      if (*(int *)(iVar12 + 0x39) != iVar14) {
        uVar16 = cm_fn_008040a0(R_B74450, uVar16,1,0,0x30,
                              CONCAT22((short)((u32)*(int *)(iVar12 + 0x39) >> 0x10),DAT_00ae317e),
                              0xc,1,DAT_00ae3184,(u32)&DAT_00de1f64,0,0);
        uVar16 = cm_fn_0055fba0(R_55FBA0,0,0,0,0,0,0,0,0,0x130,CONCAT22(extraout_var_45,DAT_00ae31aa),uVar16);
        cm_fn_0066f4e0((int)&DAT_00de1f64,___0098f74c,
                     (int)*(char *)((int)puVar11 + 0x52),(int)*(char *)((int)puVar11 + 0x52),
                     puVar11 + 0xe);
         cm_fn_0055f990(R_55FBA0,2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_20,DAT_00ae31aa),
                     CONCAT22(extraout_var_01,DAT_00aebdec),1,1,
                     CONCAT22(extraout_var_46,DAT_00aebdea),(u32)&DAT_00de1f64,0,0x1e,0,uVar16);
        puVar23 = *(u32 **)(iVar12 + 0x39);
        uVar24 = extraout_var_21;
        if (puVar23 != puVar11) {
          cm_fn_0066f4e0((int)&DAT_00de1f64,___0098f74c,
                       (int)*(char *)((int)puVar23 + 0x52),(int)*(char *)((int)puVar23 + 0x52),
                       puVar23 + 0xe);
           cm_fn_0055f990(R_55FBA0,2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_47,DAT_00ae31aa),
                       CONCAT22(extraout_var_22,DAT_00aebdec),1,1,
                       CONCAT22(extraout_var_02,DAT_00aebdea),(u32)&DAT_00de1f64,0,0x1e,
                       *(u32 *)(iVar12 + 0x39),uVar16);
          uVar24 = extraout_var_23;
        }
        goto LAB_0045d7ab;
      }
    }
    cm_fn_008040a0(R_B74450, uVar16,1,0,0x30,CONCAT22(uVar24,DAT_00ae317e),0xc,1,DAT_00ae3184,(u32)&DAT_00de1f64,0x1e
                 ,0);
    uVar24 = extraout_var_24;
  }
  else {
    uVar16 = cm_fn_008040a0(R_B74450, uVar16,1,0,0x30,CONCAT22((short)((u32)iVar14 >> 0x10),DAT_00ae317e),0xc,1
                          ,CONCAT22(extraout_var_40,DAT_00ae3184),(u32)&DAT_00de1f64,0,0);
    uVar16 = cm_fn_0055fba0(R_55FBA0,0,0,0,0,0,0,0,0,0x130,CONCAT22(extraout_var_15,DAT_00ae31aa),uVar16);
    cm_fn_0066f4e0((int)&DAT_00de1f64,___0098f74c,
                 (int)*(char *)((int)puVar11 + 0x52),(int)*(char *)((int)puVar11 + 0x52),
                 puVar11 + 0xe);
     cm_fn_0055f990(R_55FBA0,2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_16,DAT_00ae31aa),
                 CONCAT22(extraout_var,DAT_00aebdec),1,1,CONCAT22(extraout_var_41,DAT_00aebdea),
                 (u32)&DAT_00de1f64,0,0x1e,0,uVar16);
    puVar23 = *(u32 **)(iVar12 + 0x24);
    uVar24 = extraout_var_17;
    if (puVar23 != puVar11) {
      cm_fn_0066f4e0((int)&DAT_00de1f64,___0098f74c,
                   (int)*(char *)((int)puVar23 + 0x52),(int)*(char *)((int)puVar23 + 0x52),
                   puVar23 + 0xe);
      cm_fn_0055f990(R_55FBA0,2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_42,DAT_00ae31aa),
                   CONCAT22(extraout_var_18,DAT_00aebdec),1,1,CONCAT22(extraout_var_00,DAT_00aebdea)
                   ,(u32)&DAT_00de1f64,0,0x1e,*(u32 *)(iVar12 + 0x24),uVar16);
      uVar24 = extraout_var_19;
    }
  }
LAB_0045d7ab:
  piVar13 = local_3d0;
  cm_fn_00549ef0((void *)R_MATCH_DATE,(CONCAT22(uVar24,*(u16 *)((int)local_3d0 + 0x2a))),(short)local_3d0[10]);
  local_4 = (local_4 & 0xffffff00) | 0x14;
  cVar7 = cm_fn_004afa80((u32)(local_3cc),(u32)(piVar13));
  if (cVar7 == '\x01') {
    cm_fn_0066f4e0((int)&DAT_00de1f64,____Home__0098f734,(int)*(char *)((int)puVar11 + 0x52)
                 ,(int)*(char *)((int)puVar11 + 0x52),puVar11 + 0xe);
    uVar24 = extraout_var_25;
  }
  else if (cVar7 == '\x02') {
    cm_fn_0066f4e0((int)&DAT_00de1f64,____Away__0098f71c,(int)*(char *)((int)puVar11 + 0x52)
                 ,(int)*(char *)((int)puVar11 + 0x52),puVar11 + 0xe);
    uVar24 = extraout_var_26;
  }
  else {
    uVar17 = 0xffffffff;
    pcVar29 = (char *)(puVar11 + 0xe);
    do {
      pcVar25 = pcVar29;
      if (uVar17 == 0) break;
      uVar17 = uVar17 - 1;
      pcVar25 = pcVar29 + 1;
      cVar7 = *pcVar29;
      pcVar29 = pcVar25;
    } while (cVar7 != '\0');
    uVar17 = ~uVar17;
    pcVar29 = pcVar25 + -uVar17;
    pcVar25 = (char *)&DAT_00de1f64;
    for (uVar21 = uVar17 >> 2; uVar21 != 0; uVar21 = uVar21 - 1) {
      *(u32 *)pcVar25 = *(u32 *)pcVar29;
      pcVar29 = pcVar29 + 4;
      pcVar25 = pcVar25 + 4;
    }
    for (uVar17 = uVar17 & 3; uVar24 = 0, uVar17 != 0; uVar17 = uVar17 - 1) {
      *pcVar25 = *pcVar29;
      pcVar29 = pcVar29 + 1;
      pcVar25 = pcVar25 + 1;
    }
  }
  cm_fn_00804030(R_B74450, 0x6e,param_1 + 0x19,0x30c,param_1 + 0x3c,2,0,0xc,3,CONCAT22(uVar24,DAT_00aebdec),
               (u32)&DAT_00de1f64,0x7d5,(u32)puVar11);
  iVar12 = cm_fn_005e5cd0(3);
  uVar17 = ((param_2 - (param_1 + 0x41)) + -0x10) / iVar12;
  local_3b0 = (local_3b0 & 0xffffff00) | (u8)((char)uVar17);
  uVar18 = cm_fn_0055fba0(R_55FBA0, 0x6e,param_1 + 0x41,0x30c,param_2,2,(u32)(&local_3c8),local_3b0,0,2,0,0xffffffff);
  local_3e4 = 0;
  local_328 = uVar17 & 0xff;
  local_3e5 = '\0';
  uVar16 = local_3c0;
  do {
    bVar27 = local_3e4 <= (int)local_328;
    local_3e4 = 0;
    uVar17 = (bVar27 - 1) & 0xffffffec;
    iVar14 = uVar17 + 0x30a;
    iVar12 = local_32c;
    if (local_3e5 != '\0') {
      cm_fn_004bf930((volatile u8 *)(local_3d0),2,(volatile u32 *)&DAT_00de1f64,2000);
      local_324 = 0x73;
      iVar12 = cm_fn_005e5ad0(3,(const char *)(&DAT_00de1f64));
      iVar12 = iVar12 + 0x73;
      piVar13 = (int *)local_3d0[5];
      local_32c = iVar12;
      if ((((piVar13 == (int *)0x0) || (*(int *)(DAT_00adadfc + *local_3d0 * 4) == 0)) ||
          (*piVar13 == DAT_009cf684)) || (iVar19 = cm_fn_005c2990(R_AE2C74, (u32)(piVar13)), iVar19 != 0)) {
LAB_0045da33:
        uVar21 = 0;
        uVar28 = 0;
        uVar20 = 1;
      }
      else {
        uVar20 = cm_fn_00549ef0(SLOT(0x130),*(u16 *)((int)local_3d0 + 0x2a),(short)local_3d0[10]);
        local_4 = (local_4 & 0xffffff00) | 0x15;
        iVar19 = cm_fn_005c29b0((volatile u8 *)R_AE2C74, (u32)(local_3d0[5]),uVar20);
        local_4 = (local_4 & 0xffffff00) | 0x14;
        if (iVar19 == 0) goto LAB_0045da33;
        uVar21 = (((*(u16 *)((int)local_3d0 + 0x32) & 0x7ff) | (*local_3d0 << 0xb)) << 0xb) |
                 (*(u16 *)(local_3d0 + 0xc) & 0x7ff);
        uVar28 = 0x7e5;
        uVar20 = 2;
      }
      cm_fn_0055f990(R_55FBA0,uVar20,0x73,0,iVar12,0,0,local_3e4,1,0,0,1,3,DAT_00aebdd4,(u32)&DAT_00de1f64,0,uVar28,
                   uVar21,uVar18);
    }
    local_3e4 = local_3e4 + 1;
    if (local_3e5 != '\0') {
      cm_fn_0055f990(R_55FBA0,1,local_324,0,iVar12,0,0,local_3e4,0xc400,DAT_00aebdd4,0,0,0,0,0,0,0,0,uVar18);
    }
    local_3e4 = local_3e4 + 1;
    if (local_3e5 != '\0') {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Date_0098f714);
      cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(extraout_var_03,DAT_00ae3184),(u32)(&DAT_00de1f64));
      cm_fn_0054bef0(R_MATCH_DATE, (short int *)(local_214),200,0xff);
      local_310 = DAT_00ae2c90;
      local_30c = DAT_00ae2c94;
      if (((u16)((u32)local_310 >> 16) == local_3aa) && ((short)DAT_00ae2c90 == local_3ac)) {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),__today__0098f6fc,100,local_214);
      }
      else {
        iVar12 = cm_fn_0054cdb0(R_MATCH_DATE,local_310,local_30c);
        if (iVar12 == 1) {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),__tomorrow__0098f6e0,100,local_214);
        }
        else {
          uVar20 = cm_fn_0054cdb0(R_MATCH_DATE,DAT_00ae2c90,DAT_00ae2c94);
          cm_fn_0066f4e0((int)&DAT_00de1f64,_days__0098f6bc,100,local_214,
                       uVar20);
        }
      }
      cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
    }
    iVar12 = local_3e4 + 1;
    local_3e4 = iVar12;
    if (local_3e5 != '\0') {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Venue_0098f6b4);
      cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(extraout_var_04,DAT_00ae3184),(u32)(&DAT_00de1f64));
      iVar12 = local_3d0[6];
      if (iVar12 == 0) {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),_0098f68c,&DAT_00ad9c64);
      }
      else if (*(int *)(iVar12 + 0x38) == 0) {
        uVar21 = 0xffffffff;
        pcVar29 = (char *)(iVar12 + 4);
        do {
          pcVar25 = pcVar29;
          if (uVar21 == 0) break;
          uVar21 = uVar21 - 1;
          pcVar25 = pcVar29 + 1;
          cVar7 = *pcVar29;
          pcVar29 = pcVar25;
        } while (cVar7 != '\0');
        uVar21 = ~uVar21;
        pcVar29 = pcVar25 + -uVar21;
        pcVar25 = (char *)&DAT_00de1f64;
        for (uVar22 = uVar21 >> 2; uVar22 != 0; uVar22 = uVar22 - 1) {
          *(u32 *)pcVar25 = *(u32 *)pcVar29;
          pcVar29 = pcVar29 + 4;
          pcVar25 = pcVar25 + 4;
        }
        for (uVar21 = uVar21 & 3; uVar16 = local_3c0, uVar21 != 0; uVar21 = uVar21 - 1) {
          *pcVar25 = *pcVar29;
          pcVar29 = pcVar29 + 1;
          pcVar25 = pcVar25 + 1;
        }
      }
      else {
        cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s__s___s_0098f6ac),iVar12 + 4,*(int *)(iVar12 + 0x38) + 4);
      }
      cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      iVar12 = extraout_ECX;
    }
    local_3e4 = local_3e4 + 1;
    uVar24 = (u16)((u32)iVar12 >> 0x10);
    if ((*(u8 *)(local_3d0 + 0xe) & 0x10) == 0) {
      if (-1 < *(char *)((int)local_3d0 + 0x4b)) {
        if (local_3e5 == '\0') goto LAB_0045deb7;
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Aggregate_0098f680);
        cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(extraout_var_49,DAT_00ae3184),(u32)&DAT_00de1f64
                    );
        cVar1 = *(char *)((int)local_3d0 + 0x4b);
        cVar7 = (char)local_3d0[0x13];
        if (cVar1 == cVar7) {
          cm_fn_0066f4e0((int)&DAT_00de1f64,_d___away_sco_0098f5dc,(int)cVar1,
                       (int)cVar7);
        }
        else {
          if (cVar7 < cVar1) {
            iVar12 = local_3d0[7];
            cVar2 = *(char *)(iVar12 + 0x52);
            cVar3 = cVar1;
            cVar1 = cVar7;
          }
          else {
            iVar12 = local_3d0[8];
            cVar2 = *(char *)(iVar12 + 0x52);
            cVar3 = cVar7;
          }
          cm_fn_0066f4e0((int)&DAT_00de1f64,_d___score_0098f594,(int)cVar2,
                       (int)cVar2,iVar12 + 0x38,(int)cVar3,(int)cVar1);
        }
        goto LAB_0045deaa;
      }
    }
    else {
      if (local_3e5 != '\0') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Aggregate_0098f680);
        cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(extraout_var_48,DAT_00ae3184),(u32)&DAT_00de1f64
                    );
        if (*(char *)((int)local_3d0 + 0x3d) == '\x01') {
          if (*(char *)((int)local_3d0 + 0x3e) != '\x01') {
            if (*(char *)((int)local_3d0 + 0x3e) == '\0') {
              iVar12 = (int)*(char *)(local_3d0[7] + 0x52);
              cm_fn_0066f4e0((int)&DAT_00de1f64,___lead_1_0_in_best_0098f634,iVar12,iVar12,
                           local_3d0[7] + 0x38);
              goto LAB_0045deaa;
            }
            goto LAB_0045dd8f;
          }
          pcVar29 = s_1_1_in_best_of_three_games_0098f664;
        }
        else {
LAB_0045dd8f:
          if ((*(char *)((int)local_3d0 + 0x3d) == '\0') &&
             (*(char *)((int)local_3d0 + 0x3e) == '\x01')) {
            iVar12 = (int)*(char *)(local_3d0[8] + 0x52);
            cm_fn_0066f4e0((int)&DAT_00de1f64,___lead_1_0_in_best_0098f634,iVar12,iVar12,
                         local_3d0[8] + 0x38);
            goto LAB_0045deaa;
          }
          pcVar29 = s_Best_of_three_games_to_be_played_0098f610;
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar29);
LAB_0045deaa:
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
        uVar24 = extraout_var_27;
      }
LAB_0045deb7:
      local_3e4 = local_3e4 + 1;
    }
    if (local_3e5 != '\0') {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Match_Rules_0098f584);
      cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(extraout_var_05,DAT_00ae3184),(u32)(&DAT_00de1f64));
      cm_fn_008cf7e0(R_DE1F54, (u32)(local_3d0),(u32)SLOT(0x6c));
      uVar24 = extraout_var_28;
    }
    iVar12 = local_3e4;
    if (FRAME_VALUE(u8, 0x6c) == 2) {
      if (local_3e5 != '\0') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),_foreign_players_0098f550,(int)FRAME_VALUE(s8, 0x71));
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
        uVar24 = extraout_var_29;
      }
      local_3e4 = local_3e4 + 1;
    }
    if (FRAME_VALUE(u8, 0x6c) == 1) {
      if (local_3e5 != '\0') {
        if (iVar12 < local_3e4) {
          cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(uVar24,DAT_00ae3184),0);
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),_non_EU_players_i_0098f51c,(int)FRAME_VALUE(s8, 0x71));
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
        uVar24 = extraout_var_30;
      }
      local_3e4 = local_3e4 + 1;
    }
    if (FRAME_VALUE(u8, 0x6c) == 3) {
      if (local_3e5 != '\0') {
        if (iVar12 < local_3e4) {
          cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(uVar24,DAT_00ae3184),0);
        }
        int second_limit = FRAME_VALUE(s8, 0x6d);
        int first_limit = FRAME_VALUE(s8, 0x71);
        cm_fn_0066f4e0((int)&DAT_00de1f64,__0098f4dc,first_limit,second_limit);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
    }
    if (local_3e4 == iVar12) {
      if (local_3e5 != '\0') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_No_player_restrictions_0098f4c4);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
    }
    piVar13 = local_3d0;
    local_3dc = 0;
    cVar7 = cm_fn_004b0850((int)(short)local_3d0[0xc]);
    if ((cVar7 == '\x04') && ((*(u16 *)(piVar13 + 0xe) & 0x4004) == 0)) {
      if (local_3e5 != '\0') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Away_goals_used_if_scores_are_le_0098f488);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
    }
    if ((*(u16 *)(piVar13 + 0xe) & 2) != 0) {
      if (local_3e5 != '\0') {
        if ((*(u16 *)(piVar13 + 0xe) & 0x80) == 0) {
          pcVar29 = s_Extra_time_played_if_scores_are_l_0098f404;
        }
        else {
          pcVar29 = s_Golden_goal_extra_time_played_if_0098f440;
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar29);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3dc = 1;
      local_3e4 = local_3e4 + 1;
    }
    cVar7 = cm_fn_004b0850((int)(short)piVar13[0xc]);
    if (((cVar7 == '\x04') && ((*(u16 *)(piVar13 + 0xe) & 0x4000) != 0)) &&
       ((*(u16 *)(piVar13 + 0xe) & 2) != 0)) {
      if (local_3e5 != '\0') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Away_goals_used_if_scores_are_le_0098f3cc);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
    }
    if ((*(u8 *)(piVar13 + 0xe) & 1) != 0) {
      if (local_3e5 != '\0') {
        if (local_3dc == 0) {
          pcVar29 = s_Penalty_shoot_out_if_scores_are_l_0098f364;
        }
        else {
          pcVar29 = s_Penalty_shoot_out_if_scores_are_s_0098f3a0;
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar29);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
      local_3dc = local_3dc + 1;
    }
    if ((*(u8 *)(piVar13 + 0xe) & 0x20) != 0) {
      if (local_3e5 != '\0') {
        if (local_3dc == 0) {
          pcVar29 = s_US_style_shoot_out_if_scores_are_0098f2f8;
        }
        else {
          pcVar29 = s_US_style_shoot_out_if_scores_are_0098f334;
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar29);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
      local_3dc = local_3dc + 1;
    }
    if ((*(u8 *)((int)piVar13 + 0x4e) & 4) != 0) {
      if (local_3e5 != '\0') {
        if (local_3dc == 0) {
          pcVar29 = s_Match_replayed_if_scores_are_lev_0098f294;
        }
        else {
          pcVar29 = s_Match_replayed_if_scores_are_sti_0098f2cc;
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar29);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
      local_3dc = local_3dc + 1;
    }
    if ((*(u16 *)(piVar13 + 0xe) & 0x800) != 0) {
      if (local_3e5 != '\0') {
        iVar12 = (int)*(char *)(piVar13[7] + 0x52);
        if (local_3dc == 0) {
          pcVar29 = ___win_if_scores_ar_0098f1f8;
        }
        else {
          pcVar29 = ___win_if_scores_ar_0098f24c;
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar29,iVar12,iVar12,piVar13[7] + 0x38);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
      local_3dc = local_3dc + 1;
    }
    if ((*(u16 *)(piVar13 + 0xe) & 0x1000) != 0) {
      if (local_3e5 != '\0') {
        iVar12 = (int)*(char *)(piVar13[8] + 0x52);
        if (local_3dc == 0) {
          pcVar29 = ___win_if_scores_ar_0098f1f8;
        }
        else {
          pcVar29 = ___win_if_scores_ar_0098f24c;
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar29,iVar12,iVar12,piVar13[8] + 0x38);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
    }
    if (local_3e5 != '\0') {
      cm_fn_0066f4e0((int)&DAT_00de1f64,_subs_named__ma_0098f1bc,
                   *(u16 *)((int)piVar13 + 0x4d) & 0xf,
                   *(u16 *)((int)piVar13 + 0x4d) >> 4 & 0xf);
      cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
    }
    local_3e4 = local_3e4 + 1;
    if (local_3e5 != '\0') {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Last_Meeting_0098f1ac);
      cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(extraout_var_31,DAT_00ae3184),(u32)(&DAT_00de1f64));
      local_320 = DAT_00ae2c90;
      local_376 = (u16)((u32)DAT_00ae2c90 >> 16);
      local_3a1 = 2;
       cm_fn_005acee0(R_AE2A58, (u32)SLOT(0x7e),(u32)SLOT(0xd8),(u32)SLOT(0x57),0,0xffffffff,0xffffffff,0xffffffff,*local_3cc,
                   *local_34c,0xffffffff,0xffffffff,0xffffffff,1,(u32)&local_344,1,0xfffffffe,local_370,1
                  );
      if (local_344 != 0) {
        cm_fn_004afa40((volatile u32 *)R_STACK);
        local_33a = local_342;
        do {
          piVar13 = (int *)cm_fn_0068d1b0(R_LIST2);
          if (piVar13 == (int *)0x0) goto LAB_0045e735;
        } while (*(char *)((int)piVar13 + 0x43) == -2);
        if (piVar13 != (int *)0x0) {
          cVar7 = *(char *)((int)piVar13 + 0x47);
          if (cVar7 < '\0') {
            cVar1 = (char)piVar13[0x11];
            cVar7 = *(char *)((int)piVar13 + 0x43);
          }
          else {
            cVar1 = (char)piVar13[0x12];
          }
          cm_fn_00944c9f((u32)(local_31c),(u32)(s__d__d_0098c114),(int)cVar7,(int)cVar1);
          cm_fn_004bf930((volatile u8 *)(piVar13),3,(volatile u32 *)(local_d4),200);
          uVar54a650_self = (u32)cm_fn_00549ef0(SLOT(0x148),CONCAT22(extraout_var_06,*(u16 *)((int)piVar13 + 0x2a)),
                                                CONCAT22(extraout_var_50,(short)piVar13[10]));
          local_4 = (local_4 & 0xffffff00) | 0x16;
          cm_fn_0054a650((u32)uVar54a650_self, (short int *)(local_228),0x14,0xff);
          local_4 = (local_4 & 0xffffff00) | 0x14;
          local_380 = (u32 *)(int)*(char *)(piVar13[7] + 0x52);
          iVar12 = (int)*(char *)(piVar13[8] + 0x52);
          cm_fn_0066f4e0((int)&DAT_00de1f64,_s___resul_0098f154,local_380,local_380
                       ,iVar12,iVar12,100,piVar13[7] + 0x38,local_31c,piVar13[8] + 0x38,local_d4,
                       local_228);
          cm_fn_004ae660((void *)R_STACK, (u32)&DAT_00de1f64);
          cm_fn_004ae8a0(R_STACK,(const char *)(piVar13[7] + 0x38),(u32)0x7d5,piVar13[7]);
          iVar12 = cm_fn_00729500(R_B6B7C0, piVar13[2],piVar13[3],piVar13[4],
                                CONCAT22(extraout_var_51,*(u16 *)((int)piVar13 + 0x2a)),
                                CONCAT22(extraout_var_32,(short)piVar13[10]));
          if (iVar12 != 0) {
            cm_fn_004ae8a0(R_STACK,(const char *)(local_31c),(u32)0x7d3,piVar13[2]);
          }
          cm_fn_004ae8a0(R_STACK,(const char *)(piVar13[8] + 0x38),(u32)0x7d5,piVar13[8]);
          piVar5 = (int *)piVar13[5];
          if (((piVar5 != (int *)0x0) && (*(int *)(DAT_00adadfc + *piVar13 * 4) != 0)) &&
             ((*piVar5 != DAT_009cf684 && (iVar12 = cm_fn_005c2990(R_AE2C74, (u32)(piVar5)), iVar12 == 0)))) {
            uVar16 = cm_fn_00549ef0(SLOT(0x148),CONCAT22(extraout_var_33,*(u16 *)((int)piVar13 + 0x2a)),
                                  (short)piVar13[10]);
            local_4 = (local_4 & 0xffffff00) | 0x17;
            iVar12 = cm_fn_005c29b0((volatile u8 *)R_AE2C74, (u32)(piVar13[5]),uVar16);
            local_4 = (local_4 & 0xffffff00) | 0x14;
            if (iVar12 != 0) {
              cm_fn_004ae8a0(R_STACK,(const char *)(local_d4),(u32)2000,piVar13[5]);
            }
          }
          uVar16 = local_3c0;
          iVar12 = iVar14 * 3 + -0x150;
          cm_fn_004aeaf0((int *)R_STACK,uVar18,((int)(iVar12 + (iVar12 >> 0x1f & 7U)) >> 3) + 0x71,iVar14,&local_3e4,
                       2,local_3c0,2,0);
          goto LAB_0045e755;
        }
      }
LAB_0045e735:
      cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_0098ba0c));
    }
LAB_0045e755:
    local_3e4 = local_3e4 + 1;
    piVar13 = local_3d0;
    if (local_3e5 != '\0') {
      local_36c = DAT_00ae2c90;
      local_368 = DAT_00ae2c94;
      if (((u16)((u32)local_36c >> 16) == local_3aa) && ((short)DAT_00ae2c90 == local_3ac)) {
        pcVar29 = s_Weather_0098f148;
      }
      else {
        pcVar29 = s_Weather_Forecast_0098f134;
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar29);
      cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(extraout_var_07,DAT_00ae3184),(u32)(&DAT_00de1f64));
      puVar11 = (u32 *)cm_fn_0054c770(0x00ae2c90, (short int *)(local_2a8),(u8)2);
      piVar13 = local_3d0;
      uVar20 = *puVar11;
      local_360 = puVar11[1];
      local_364 = uVar20;
      if ((local_3aa < (u16)((u32)local_364 >> 16)) ||
         ((local_3aa <= (u16)((u32)local_364 >> 16) && (local_3ac < (short)uVar20)))) {
        cm_fn_00923010(R_DE2F74, (u32)(local_374),(u32)(local_3d0));
        cm_fn_009233a0((u32)(&DAT_00de1f64),(char *)(local_374));
      }
      else {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___condition_0098f110,&DAT_00ad9c64);
        piVar13 = local_3d0;
      }
      cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
    }
    local_3e4 = local_3e4 + 1;
    local_354 = DAT_00ae2c90;
    local_350 = DAT_00ae2c94;
    bVar27 = (u16)((u32)local_354 >> 16) == local_3aa;
    if ((bVar27) && ((short)DAT_00ae2c90 == local_3ac)) {
      if (local_3e5 != '\0') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Pitch_Condition_0098f0fc);
        cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(extraout_var_08,DAT_00ae3184),(u32)&DAT_00de1f64
                    );
        puVar11 = (u32 *)cm_fn_0054c770(0x00ae2c90, (short int *)(local_2c0),(u8)6);
        uVar20 = *puVar11;
        local_358 = puVar11[1];
        local_35c = uVar20;
        if ((local_3aa < (u16)((u32)local_35c >> 16)) ||
           ((local_3aa <= (u16)((u32)local_35c >> 16) && (local_3ac < (short)uVar20)))) {
          cm_fn_00923010(R_DE2F74, (u32)(local_374),(u32)(piVar13));
          uVar8 = cm_fn_00923970(local_374,(volatile u8 *)(piVar13));
          local_330 = (local_330 & 0xffffff00) | (u8)uVar8;
          cm_fn_00923b60((s32)(&DAT_00de1f64),local_330);
        }
        else {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___condition_0098f110,&DAT_00ad9c64);
        }
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
    }
    if (*(short *)((int)piVar13 + 0x2e) != -1) {
      if (local_3e5 != '\0') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Referee_0098f0f0);
        cm_fn_00804100(R_B74450, uVar18,0,local_3e4,1,0,1,3,CONCAT22(extraout_var_52,DAT_00ae3184),(u32)&DAT_00de1f64
                    );
        iVar12 = (int)*(short *)((int)piVar13 + 0x2e);
        if (DAT_009b5984 == 0) {
          cVar7 = *(char *)(DAT_00ae23e8 + iVar12 + 0x25 + iVar12 * 0x2a);
          iVar12 = DAT_00ae23e8 + iVar12 + iVar12 * 0x2a;
          if (cVar7 == '\x14') {
            uVar20 = *(u32 *)(iVar12 + 8);
            uVar28 = *(u32 *)(iVar12 + 4);
            pcVar29 = s__s__s__Harsh__0098f0e0;
          }
          else if (cVar7 < '\x0f') {
            uVar28 = *(u32 *)(iVar12 + 4);
            uVar20 = *(u32 *)(iVar12 + 8);
            if ('\x05' < cVar7) goto LAB_0045eab1;
            pcVar29 = s__s__s__Lenient__0098f0c0;
          }
          else {
            uVar20 = *(u32 *)(iVar12 + 8);
            uVar28 = *(u32 *)(iVar12 + 4);
            pcVar29 = s__s__s__Strict__0098f0d0;
          }
        }
        else {
          uVar20 = *(u32 *)(DAT_00ae23e8 + iVar12 + 8 + iVar12 * 0x2a);
          uVar28 = *(u32 *)(DAT_00ae23e8 + iVar12 + iVar12 * 0x2a + 4);
LAB_0045eab1:
          pcVar29 = s__s__s_0098f0b8;
        }
        cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(pcVar29),uVar28,uVar20);
        cm_fn_00804100(R_B74450, uVar18,1,local_3e4,1,0,1,2,uVar16,(u32)(&DAT_00de1f64));
      }
      local_3e4 = local_3e4 + 1;
    }
    if (local_334 == 0) {
      local_3a0 = 0;
      do {
        local_3dd = '\0';
        if (local_3a0 == 0) {
          iVar12 = local_3d0[7];
        }
        else {
          iVar12 = local_3d0[8];
        }
        local_3b0 = 0;
        pcVar29 = local_2fc;
        for (iVar19 = 0xc; iVar19 != 0; iVar19 = iVar19 + -1) {
          pcVar29[0] = '\0';
          pcVar29[1] = '\0';
          pcVar29[2] = '\0';
          pcVar29[3] = '\0';
          pcVar29 = pcVar29 + 4;
        }
        pcVar29[0] = '\0';
        pcVar29[1] = '\0';
        do {
          local_37c = (int *)(iVar12 + 0xd7);
          local_3dc = 0;
          do {
            puVar11 = (u32 *)*local_37c;
            local_3b4 = puVar11;
            if ((((puVar11 != (u32 *)0x0) && (local_2fc[local_3dc] == '\0')) &&
                (iVar19 = cm_fn_004cf6d0(R_AE1050, (u32)(puVar11)), iVar19 == 0)) &&
               (iVar19 = cm_fn_008c7560(R_DE1F54, (u32)(puVar11),iVar12,0), iVar19 == 0)) {
              iVar19 = cm_fn_0053b900(local_3cc);
              if (iVar19 == 0) {
                bVar9 = *(u8 *)((int)puVar11 + 0x5e) & 2;
              }
              else {
                bVar9 = *(u8 *)((int)puVar11 + 0x5e) & 8;
              }
              if (bVar9 == 0) {
                cm_fn_0053e2e0(puVar11[1],puVar11[2],puVar11[3],(u32)(local_2a0),0x78,1,*puVar11);
                 switch (local_3b0 <= 4
                         ? CM_GLOBAL(volatile u32, 0x0045f364u + local_3b0 * 4u)
                         : 0x0045f10du) {
                 case 0x0045ebf1u:
                  if ((iVar12 != (int)puVar11[9]) &&
                     (local_3b4 = (u32 *)cm_fn_007757d0(R_B74318, (u32)(puVar11),(u32)&local_3ac,iVar12,0,0),
                     local_3b4 != (u32 *)0x0)) {
                    if (local_3e5 != '\0') {
                      if (local_3dd == '\0') {
                        cm_fn_0066f4e0((int)&DAT_00de1f64,___N_0098f090,
                                     (int)*(char *)(iVar12 + 0x52),(int)*(char *)(iVar12 + 0x52),
                                     iVar12 + 0x38);
                        cm_fn_004afa40((volatile u32 *)R_STACK);
                        cm_fn_004ae660((void *)R_STACK, (u32)&DAT_00de1f64);
                        cm_fn_004ae8a0(R_STACK,(const char *)(iVar12 + 0x38),(u32)0x7d5,iVar12);
                        cm_fn_004aeaf0((int *)R_STACK,uVar18,0x71,iVar14,&local_3e4,3,
                                     CONCAT22(extraout_var_09,DAT_00ae3184),2,0);
                        local_3dd = '\x01';
                      }
                      iVar19 = cm_fn_0053b900(local_3b4);
                      if ((iVar19 == 0) &&
                         ((iVar19 = cm_fn_0066f4d0(), iVar19 == 0 ||
                          (iVar19 = cm_fn_0066f4d0(), iVar19 == 1)))) {
                        local_380 = local_3b4 + 0xe;
                        cm_fn_00944c9f((u32)&DAT_00de1f64,(u32)s__s_away_playing_with__s_0098f078,local_2a0,
                                     local_380);
                      }
                      else {
                        local_380 = local_3b4 + 0xe;
                        cm_fn_0066f4e0((int)&DAT_00de1f64,_s___Staff_Name_eg_Robbie_Keane_0098f014,
                                     (int)*(char *)((int)local_3b4 + 0x52),
                                     (int)*(char *)((int)local_3b4 + 0x52),local_2a0,local_380);
                      }
                      cm_fn_004afa40((volatile u32 *)R_STACK);
                      cm_fn_004ae660((void *)R_STACK, (u32)&DAT_00de1f64);
                      cm_fn_004ae8a0(R_STACK,(const char *)(local_2a0),(u32)0x7d7,(u32)(puVar11));
                      uVar16 = 0x7d5;
                      puVar23 = local_380;
                      puVar11 = local_3b4;
LAB_0045f25d:
                      cm_fn_004ae8a0(R_STACK,(const char *)(puVar23),(u32)uVar16,(u32)(puVar11));
                      uVar21 = CONCAT11(bStack_3c7,local_3c8) & 0xff;
                      cm_fn_004aeaf0((int *)R_STACK,uVar18,(int)((uVar17 + 0x29a) * uVar21) /
                                          (int)(bStack_3c7 + uVar21) + 0x71,iVar14,&local_3e4,2,
                                   local_3c0,2,0);
                    }
LAB_0045f2a5:
                    local_3e4 = local_3e4 + 1;
                    local_2fc[local_3dc] = '\x01';
                  }
                  break;
                 case 0x0045ed59u:
                  cVar7 = cm_fn_008cf5e0(R_DE1F54, (int)(puVar11),(u32)(local_3d0));
                  if (cVar7 != '\0') {
                    if (local_3e5 != '\0') {
                      if (local_3dd == '\0') {
                        cm_fn_0066f4e0((int)&DAT_00de1f64,___N_0098f090,
                                     (int)*(char *)(iVar12 + 0x52),(int)*(char *)(iVar12 + 0x52),
                                     iVar12 + 0x38);
                        cm_fn_004afa40((volatile u32 *)R_STACK);
                        cm_fn_004ae660((void *)R_STACK, (u32)&DAT_00de1f64);
                        cm_fn_004ae8a0(R_STACK,(const char *)(iVar12 + 0x38),(u32)0x7d5,iVar12);
                        cm_fn_004aeaf0((int *)R_STACK,uVar18,0x71,iVar14,&local_3e4,3,
                                     CONCAT22(extraout_var_53,DAT_00ae3184),2,0);
                        local_3dd = '\x01';
                      }
                      pcVar29 = _s___Staff_Name_eg_Robbie_Keane_0098efe4;
LAB_0045f22c:
                      cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar29,local_2a0);
LAB_0045f239:
                      cm_fn_004afa40((volatile u32 *)R_STACK);
                      cm_fn_004ae660((void *)R_STACK, (u32)&DAT_00de1f64);
                      uVar16 = 0x7d7;
                      puVar23 = local_2a0;
                      goto LAB_0045f25d;
                    }
                    goto LAB_0045f2a5;
                  }
                  break;
                 case 0x0045ee03u:
                  if ((local_3d0[5] != 0) &&
                     (iVar19 = cm_fn_0055d270(R_AE28F0, (u32)(puVar11),local_3d0[5],local_348,(u32)(local_3d0)), iVar19 != 0))
                  {
                    if (local_3e5 != '\0') {
                      if (local_3dd == '\0') {
                        cm_fn_0066f4e0((int)&DAT_00de1f64,___N_0098f090,
                                     (int)*(char *)(iVar12 + 0x52),(int)*(char *)(iVar12 + 0x52),
                                     iVar12 + 0x38);
                        cm_fn_004afa40((volatile u32 *)R_STACK);
                        cm_fn_004ae660((void *)R_STACK, (u32)&DAT_00de1f64);
                        cm_fn_004ae8a0(R_STACK,(const char *)(iVar12 + 0x38),(u32)0x7d5,iVar12);
                        cm_fn_004aeaf0((int *)R_STACK,uVar18,0x71,iVar14,&local_3e4,3,
                                     CONCAT22(extraout_var_54,DAT_00ae3184),2,0);
                        local_3dd = '\x01';
                      }
                      pcVar29 = _s___Staff_Name_eg_Robbie_Keane_0098efb8;
                      goto LAB_0045f22c;
                    }
                    goto LAB_0045f2a5;
                  }
                  break;
                 case 0x0045eec1u:
                  iVar19 = cm_fn_0062ed70(R_B63D28, (u32)(puVar11));
                  if ((iVar19 != 0) && (cVar7 = cm_fn_0062c400(R_B63D28, (u32)(puVar11)), cVar7 == '\x02')) {
                    iVar19 = cm_fn_0062ed70(R_B63D28, (u32)(puVar11));
                    sVar10 = *(short *)(iVar19 + 0x2a);
                    iVar19 = cm_fn_0054cdb0(R_MATCH_DATE,DAT_00ae2c90,DAT_00ae2c94);
                    if (iVar19 < sVar10) {
                      if (local_3e5 == '\0') goto LAB_0045f2a5;
                      if (local_3dd == '\0') {
                        cm_fn_0066f4e0((int)&DAT_00de1f64,___N_0098f090,
                                     (int)*(char *)(iVar12 + 0x52),(int)*(char *)(iVar12 + 0x52),
                                     iVar12 + 0x38);
                        cm_fn_004afa40((volatile u32 *)R_STACK);
                        cm_fn_004ae660((void *)R_STACK, (u32)&DAT_00de1f64);
                        cm_fn_004ae8a0(R_STACK,(const char *)(iVar12 + 0x38),(u32)0x7d5,iVar12);
                        cm_fn_004aeaf0((int *)R_STACK,uVar18,0x71,iVar14,&local_3e4,3,
                                     CONCAT22(extraout_var_10,DAT_00ae3184),2,0);
                        local_3dd = '\x01';
                      }
                      puVar11 = local_3b4;
                      cm_fn_0062ee30(R_B63D28, (u32)(local_3b4),(u32)(local_14c),0x78,0);
                      cm_fn_0066f4e0((int)&DAT_00de1f64,_s___Staff_Name_eg_Robbie_Keane_0098ef6c,
                                   local_2a0,local_14c);
                      goto LAB_0045f239;
                    }
                  }
                  break;
                 case 0x0045efd6u:
                  iVar19 = cm_fn_0062ed70(R_B63D28, (u32)(puVar11));
                  if (iVar19 != 0) {
                    iVar19 = cm_fn_0062ed70(R_B63D28, (u32)(puVar11));
                    sVar10 = *(short *)(iVar19 + 0x2e);
                    iVar19 = cm_fn_0054cdb0(R_MATCH_DATE,DAT_00ae2c90,DAT_00ae2c94);
                    if (sVar10 <= iVar19) {
                      iVar19 = cm_fn_0062ed70(R_B63D28, (u32)(local_3b4));
                      sVar10 = *(short *)(iVar19 + 0x2c);
                      iVar19 = cm_fn_0054cdb0(R_MATCH_DATE,DAT_00ae2c90,DAT_00ae2c94);
                      if (iVar19 + 3 < (int)sVar10) {
                        if (local_3e5 != '\0') {
                          if (local_3dd == '\0') {
                            cm_fn_0066f4e0((int)&DAT_00de1f64,___N_0098f090,
                                         (int)*(char *)(iVar12 + 0x52),(int)*(char *)(iVar12 + 0x52)
                                         ,iVar12 + 0x38);
                            cm_fn_004afa40((volatile u32 *)R_STACK);
                            cm_fn_004ae660((void *)R_STACK, (u32)&DAT_00de1f64);
                            cm_fn_004ae8a0(R_STACK,(const char *)(iVar12 + 0x38),(u32)0x7d5,iVar12);
                            cm_fn_004aeaf0((int *)R_STACK,uVar18,0x71,iVar14,&local_3e4,3,
                                         CONCAT22(extraout_var_11,DAT_00ae3184),2,0);
                            local_3dd = '\x01';
                          }
                          puVar11 = local_3b4;
                          cm_fn_0062ee30(R_B63D28, (u32)(local_3b4),(u32)(local_14c),0x78,0);
                          cm_fn_0066f4e0((int)&DAT_00de1f64,_s___Staff_Name_eg_Robbie_Keane_0098ef1c,
                                       local_2a0,local_14c);
                          goto LAB_0045f239;
                        }
                        goto LAB_0045f2a5;
                      }
                    }
                  }
                  break;
                 case 0x0045f10du:
                  iVar19 = cm_fn_0053b900((u32 *)(iVar12));
                  if (((((iVar19 == 0) &&
                        (iVar19 = cm_fn_0054cdb0(0x00ae2c90,*(u32 *)((int)puVar11 + 0x3e),
                                               *(u32 *)((int)puVar11 + 0x42)), iVar19 < 100))
                       && ((sVar10 = cm_fn_007c3a40((u32)(puVar11),iVar12), sVar10 == 0 &&
                           ((iVar19 = cm_fn_005c6710((void *)R_AE2C74, (u32)(local_3d0[5])), iVar19 == 0 &&
                            ((short)local_384 == 1)))))) &&
                      (iVar19 = cm_fn_004cf5f0(R_AE1050, (u32)(puVar11),iVar12), iVar19 != 0)) &&
                     (((bVar9 = *(u8 *)(iVar19 + 0x4f) & 0xf0, bVar9 == 0x10 || (bVar9 == 0x20))
                      || (bVar9 == 0x30)))) {
                    if (local_3e5 != '\0') {
                      if (local_3dd == '\0') {
                        cm_fn_0066f4e0((int)&DAT_00de1f64,___N_0098f090,
                                     (int)*(char *)(iVar12 + 0x52),(int)*(char *)(iVar12 + 0x52),
                                     iVar12 + 0x38);
                        cm_fn_004afa40((volatile u32 *)R_STACK);
                        cm_fn_004ae660((void *)R_STACK, (u32)&DAT_00de1f64);
                        cm_fn_004ae8a0(R_STACK,(const char *)(iVar12 + 0x38),(u32)0x7d5,iVar12);
                        cm_fn_004aeaf0((int *)R_STACK,uVar18,0x71,iVar14,&local_3e4,3,
                                      CONCAT22(extraout_var_55,DAT_00ae3184),2,0);
                        local_3dd = '\x01';
                      }
                       pcVar29 = _s___Staff_Name_eg_Robbie_Keane_0098eeec;
                      goto LAB_0045f22c;
                    }
                    goto LAB_0045f2a5;
                  }
                }
              }
            }
            local_3dc = local_3dc + 1;
            local_37c = local_37c + 1;
          } while (local_3dc < 0x32);
          local_3b0 = local_3b0 + 1;
        } while ((int)local_3b0 < 6);
        local_3a0 = local_3a0 + 1;
        uVar16 = local_3c0;
      } while (local_3a0 < 2);
    }
    local_3e5 = local_3e5 + '\x01';
  } while (local_3e5 < '\x02');
LAB_0045f311:
  local_4 = (local_4 & 0xffffff00) | 1;
  cm_fn_004ae630(R_STACK);
  local_4 = local_4 & 0xffffff00;
  cm_fn_0068d040(R_LIST);
  seh.state = 0xffffffff;
  cm_fn_0068d040(R_LIST2);
  ExceptionList = seh.prev;
  return;
}
