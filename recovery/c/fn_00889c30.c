/* Preferred-image VA 0x00889c30, image base 0x00400000.
   CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 1062: cast argument 1 of cm_fn_007f75f0 to (u32); line 1060: cast argument 1 of cm_fn_00591840 to (u32); line 1055: cast argument 1 of cm_fn_0066f4e0 to (int); line 1055: cast assigned value to (u32); line 1050: cast argument 1 of cm_fn_0066f4e0 to (int); line 1050: cast assigned value to (u32); line 1045: cast argument 1 of cm_fn_0066f4e0 to (int); line 1045: cast assigned value to (u32); line 1037: cast argument 1 of cm_fn_007f75f0 to (u32); line 1033: cast argument 2 of cm_fn_007fe600 to (u32); line 1033: cast argument 1 of cm_fn_007fe600 to (u32); line 1027: cast argument 1 of cm_fn_007f75f0 to (u32); line 1023: cast argument 2 of cm_fn_007fe600 to (u32); line 1023: cast argument 1 of cm_fn_007fe600 to (u32); line 1020: cast argument 1 of cm_fn_007f8ff0 to (int); line 1019: cast argument 4 of cm_fn_0053b640 to (u32); line 1019: cast argument 3 of cm_fn_0053b640 to (u32); line 1018: cast argument 2 of cm_fn_0053dba0 to (u32); line 1018: cast argument 1 of cm_fn_0053dba0 to (u32); line 979: cast argument 2 of cm_fn_007ff270 to (int); line 956: cast argument 1 of cm_fn_006005e0 to (u32); line 934: cast argument 1 of cm_fn_00600740 to (u32); line 933: cast argument 2 of cm_fn_007ff270 to (int); line 928: cast argument 2 of cm_fn_007fe600 to (u32); line 928: cast argument 1 of cm_fn_007fe600 to (u32); line 927: cast assigned value to (char *)(u32); line 912: cast argument 1 of cm_fn_00778f60 to (u32); line 892: cast argument 1 of cm_fn_00778f60 to (u32); line 823: cast ar */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define ExceptionList CM_FS(void *, 0)
#define local_c frame.prev
#define local_298 (*(volatile u32 *)(scratch + 0x00))
#define local_294 (*(volatile u32 *)(scratch + 0x04))
#define local_290 (*(volatile u32 *)(scratch + 0x08))
#define local_28c (*(volatile u32 *)(scratch + 0x0c))
#define local_288 (*(volatile u32 *)(scratch + 0x10))
#define local_284 (*(volatile u32 *)(scratch + 0x14))
#define local_280 (*(volatile u32 *)(scratch + 0x18))
#define local_27c (*(volatile u32 *)(scratch + 0x1c))
#define local_278 (*(volatile u32 *)(scratch + 0x20))
#define local_264 (scratch + 0x34)
#define local_19c (scratch + 0xfc)
#define local_d4 (scratch + 0x1c8)
#define DAT_00989ad8 CM_GLOBAL(u8, 0x00989ad8)
#define CONTEXT_ROW(va) CM_GLOBAL(volatile u32,(va) + (u32)context_index * 0x300)
#define MENU_FIELD(offset) CM_GLOBAL(volatile u32,CONTEXT_ROW(0x00b74c4c) + (offset) + (u32)sVar3 * 0x18c)
#define DAT_00b77c84 CM_GLOBAL(volatile u32, 0x00b77c84)
#define DAT_00dd6be0 CM_GLOBAL(volatile u32, 0x00dd6be0)
#define DAT_00dd6be4 CM_GLOBAL(volatile u32, 0x00dd6be4)
#define DAT_00de1f54 CM_GLOBAL(volatile u32, 0x00de1f54)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_0088c100 CM_GLOBAL(u8, 0x0088c100)
#define LAB_0088c360 CM_GLOBAL(u8, 0x0088c360)
#define LAB_00962fbb CM_GLOBAL(u8, 0x00962fbb)
#define _00a8b320 ((char *)0x00a8b320)
#define _DAT_00ae1080 CM_GLOBAL(volatile u32, 0x00ae1080)
#define _s___00a8b2cc ((char *)0x00a8b2cc)
#define e_g_Kevin_James_00a8b23c ((char *)0x00a8b23c)
#define s_Already_scouted_00a8b134 ((char *)0x00a8b134)
#define s_Cannot_have_player_scouted_00a8b1c8 ((char *)0x00a8b1c8)
#define s_Cannot_move_player_to_squad_00a8b2b0 ((char *)0x00a8b2b0)
#define s_Cannot_offer_contract_00a8b224 ((char *)0x00a8b224)
#define s_Please_Confirm_009909b8 ((char *)0x009909b8)
#define s_There_are_currently_no_scouts_av_00a8b1e4 ((char *)0x00a8b1e4)
#define s_Vote_For_Award_00a8562c ((char *)0x00a8562c)
#define s_You_are_already_scouting_this_pl_00a8b144 ((char *)0x00a8b144)
#define s_Your_club_does_not_have_the_reso_00a8b16c ((char *)0x00a8b16c)
#define s__s__s__d__d__d_009ced08 ((char *)0x009ced08)
/* 0x00889cd2–0x00889cd7. */
extern int CM_THISCALL cm_fn_00417fe0(int *param_1,int *param_2,int *param_3);
extern void CM_CDECL cm_fn_0048bc00(u32 first, u32 second);
/* 0x0088a101–0x0088a11d. */
extern u32 CM_THISCALL cm_fn_004cbd20(u32 self,u32 person,u32 club,u32 output);
/* 0x0088ab9e–0x0088aba5. */
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern void cm_fn_004dd0f0(int param_1, int *param_2, volatile int param_3, int param_4);
extern u32 CM_CDECL cm_fn_004e53e0(u32 argument);
extern void CM_CDECL cm_fn_00538bc0(u32 player);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053b7c0(u32 object, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053cb80(u32 club);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
/* 0x0088abf2–0x0088ac04; 0x0088ac09–0x0088ac33. */
extern short * CM_THISCALL cm_fn_00549f70(short *param_1,u32 param_2,u32 param_3,u32 param_4,u32 param_5);
/* 0x00889f10–0x00889f34; 0x0054cf70–0x0054cfa7; 0x0054cfb0–0x0054cfdd. */
extern s16 CM_THISCALL cm_fn_0054cf70(short *param_1);
extern s8 CM_THISCALL cm_fn_0054cfb0(short *param_1);
/* 0x0088a05c–0x0088a0af; 0x0088a15d–0x0088a1a0; 0x0088a58d–0x0088a5d5; 0x0088b111–0x0088b1c6. */
extern u32 CM_CDECL cm_fn_00591840(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth, u32 seventh);
extern u32 CM_CDECL cm_fn_005a8380(u32 argument);
extern void CM_CDECL cm_fn_005f11c0(u32 arg_1);
/* 0x0088b257–0x0088b260. */
extern u32 CM_THISCALL cm_fn_006005e0(u32 self, u32 key, u32 person);
/* 0x0088b245–0x0088b24e. */
extern u32 CM_THISCALL cm_fn_00600740(u32 self, u32 key, u32 person);
extern u32 CM_CDECL cm_fn_0066f4e0(u32 param_1,char *param_2, ...);
extern int cm_fn_007615d0(u32 param_1);
extern u32 CM_CDECL cm_fn_007643d0(u32 selection);
extern u32 CM_CDECL cm_fn_00778f60(u32 first, u32 second, u32 third);
extern void CM_CDECL cm_fn_007961b0(u32 *param_1);
extern void CM_CDECL cm_fn_007a2a50(volatile u32 *first, volatile u32 *second);
extern void cm_fn_007e5b10(u32 *param_1, u8 param_2);
/* 0x0088b09f–0x0088b0a8; 0x0088b0f6–0x0088b0ff; 0x0088b1c9–0x0088b1d2. */
extern u32 CM_THISCALL cm_fn_007f75f0(u32 self, u32 record, u32 owner);
/* 0x0088b037–0x0088b048; 0x007f9005; 0x007f90ca–0x007f90d3. */
extern s8 CM_THISCALL cm_fn_007f8ff0(u32 self,u32 param_1,u32 param_2);
/* 0x0088b05b–0x0088b070; 0x0088b0b2–0x0088b0c7; 0x0088b216–0x0088b22d. */
extern u32 CM_THISCALL cm_fn_007fe600(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
/* 0x00889c51–0x00889c75; 0x00889cc6–0x00889ccd; 0x0088ad48–0x0088ad4f. */
extern u32 CM_THISCALL cm_fn_007ff010(int param_1,int param_2);
/* 0x00889cdc–0x00889ce5; 0x00889cf4–0x00889cfd; 0x00889d8e–0x00889dd9;
   0x00889fbf–0x00889fcf; 0x0088ad89–0x0088ad93; 0x0088b07d–0x0088b09a;
   0x0088b0d4–0x0088b0f1; 0x0088b236–0x0088b240; 0x0088b29f–0x0088b2ab. */
extern void CM_THISCALL cm_fn_007ff270(int param_1,int param_2,char *param_3,int param_4);
/* 0x0088a1ec–0x0088a1f9. */
extern u32 CM_THISCALL cm_fn_00842c00(u32 self, u32 person, u32 force);
/* 0x00889e50–0x00889e5e; 0x008702a8; 0x0087031c; 0x00870398; 0x008703d5; 0x00870422; 0x00870450. */
extern u32 CM_CDECL cm_fn_008702a0(u32 self_arg, u32 mode_arg, u32 other_arg, u32 restore_arg, u32 final_arg);
/* 0x00889d45; 0x0088b1dc–0x0088b1e2. */
extern u32 CM_CDECL cm_fn_0088b2f0(u32 arg_si);
/* 0x0088a557–0x0088a563. */
extern u32 CM_THISCALL cm_fn_008c5450(u32 self, u32 record, u32 *out);
/* 0x0088a9da–0x0088a9ec; 0x0088aa61–0x0088aa73; 0x0088aae5–0x0088aaf7; 0x0088ab6a–0x0088ab7c. */
extern u32 CM_THISCALL cm_fn_008ce990(u32 self, volatile u32 person_arg, volatile u32 club_arg, volatile u32 output_arg, volatile u32 mode_arg);
/* 0x0088abcd–0x0088abed. */
extern u32 CM_THISCALL cm_fn_008d0590(u32 self, volatile u32 a1, volatile u32 a2, volatile u32 a3, volatile u32 a4, volatile u32 a5, volatile u32 a6, volatile u32 a7);
extern u32 CM_CDECL cm_fn_008e9350(volatile u32 first, u32 second);
extern void cm_fn_008e9550(u32 *p, u32 mode);
/* 0x0088a9f5–0x0088aa01; 0x0088ab00–0x0088ab0c; 0x0088ab85–0x0088ab91; 0x0088aa7c; 0x0088ac6c–0x0088ac78. */
extern u32 CM_CDECL cm_fn_008f0e40(u32 first, u32 second, u32 third, u32 fourth);
extern u32 CM_CDECL cm_fn_008f2470(u32 first, u32 second);
extern unsigned long long CM_CDECL cm_fn_008f4160(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_008f4c70(u32 argument);
extern void CM_CDECL cm_fn_008f6770(u32 person,u32 a,u32 b,u32 c);
extern u32 CM_CDECL cm_fn_008f8120(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_008f8630(u32 argument);
extern u32 CM_CDECL cm_fn_008f8be0(volatile u32 argument);
extern /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ u32 cm_fn_008f9690(u32 *param_1);
extern void cm_fn_008fbcc0(int param_1);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
int cm_fn_00889c30(volatile u32 param_1)

{
  char cVar1;
  u8 uVar2;
  short sVar3;
  u32 *puVar4;
  int iVar5;
  u32 *puVar6;
  short *psVar7;
  char *pcVar8;
  char *pcVar9;
  short sVar10;
  int iVar11;
  volatile u32 *piVar12;
  u32 uVar13;
  u32 uVar14;
  u8 *puVar15;
  int iVar16;
  u8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  u8 bVar20;
  u32 uVar21;
  u32 format_result, text_arg1, text_arg2;
  s32 name_byte, date_index;
  u32 date_word;
  s16 context_index, default_command;
  u32 selection, pending, pending_arg, active;
  u32 scratch_words[0xa3];
  u8 *scratch = (u8 *)scratch_words;
  volatile struct { void *prev; u32 handler; u32 state; } frame;
  
  frame.state = 0xffffffff;
  frame.handler = 0x00962fbb;
  frame.prev = ExceptionList;
  ExceptionList = (void *)&frame;
  puVar4 = (u32 *)cm_fn_007ff010(0xb74450,0);
  local_294 = cm_fn_007ff010(0xb74450,0x11);
  local_290 = cm_fn_007ff010(0xb74450,0x12);
  context_index = CM_GLOBAL(volatile s16,0x00b77c7a);
  iVar16 = CONTEXT_ROW(0x00b74c26);
  active = DAT_00b77c84;
  local_298 = iVar16;
  if (active != 0) {
    pending = DAT_00dd6be0;
    if (pending == 0x18) {
      pending_arg = DAT_00dd6be4;
      DAT_00dd6be0 = 0;
      DAT_00dd6be4 = 0;
      if (pending_arg == 2) {
        uVar21 = cm_fn_007ff010(0xb74450,0xd);
        cm_fn_00417fe0((int *)CM_GLOBAL(volatile u32,uVar21 + 0x1f),(int *)iVar16,(int *)puVar4);
        cm_fn_007ff270(0xb74450,0xd,0,0);
        ExceptionList = local_c;
        return -10;
      }
      cm_fn_007ff270(0xb74450,0xd,0,0);
      pending = DAT_00dd6be0;
      context_index = CM_GLOBAL(volatile s16,0x00b77c7a);
    }
    if (pending == 0x27 || pending == 0x42) {
      DAT_00dd6be4 = 0;
      DAT_00dd6be0 = 0;
    }
    if (pending == 0x3c) {
      DAT_00dd6be0 = 0;
      DAT_00dd6be4 = 0;
    }
  }
  selection = param_1;
  sVar3 = (s16)selection;
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  default_command = CM_GLOBAL(volatile s16,0x00dd6bde);
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x3c) {
    uVar21 = 1;
LAB_00889dd2:
    cm_fn_007ff270(0xb74450,0x14,(char *)uVar21,0);
    ExceptionList = local_c;
    return -0xb;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x3d) {
    uVar21 = 0;
    goto LAB_00889dd2;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 1) {
    if (sVar3 == -1) {
      uVar21 = 0;
    }
    else {
      uVar21 = MENU_FIELD(0xba9a6);
    }
    cm_fn_008702a0(uVar21,1,1,1,0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x1f) {
    cm_fn_004e53e0((u32)(puVar4));
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x1e) {
    puVar15 = (u8 *)CM_GLOBAL(volatile u32,(u32)puVar4 + 8);
    if (puVar15 == (u8 *)0x0) {
      puVar15 = &DAT_00989ad8;
    }
    puVar17 = (u8 *)CM_GLOBAL(volatile u32,(u32)puVar4 + 4);
    if (puVar17 == (u8 *)0x0) {
      puVar17 = &DAT_00989ad8;
    }
    date_word = CM_GLOBAL(volatile u16,(u32)puVar4 + 0x12);
    date_index = cm_fn_0054cfb0((short *)((u32)puVar4 + 0x10)) + 1;
    sVar3 = cm_fn_0054cf70((short *)((u32)puVar4 + 0x10));
    cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s__s__s__d__d__d_009ced08),
                  puVar17,puVar15,(int)sVar3,date_index,date_word);
    cm_fn_005f11c0((u32)(&DAT_00de1f64));
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 2) {
    if (sVar3 == -1) {
      iVar16 = 0;
    }
    else {
      iVar16 = MENU_FIELD(0xba9a6);
    }
    uVar13 = CM_GLOBAL(volatile u32,0x00ad9c60);
    uVar14 = CM_GLOBAL(volatile u32,(u32)iVar16 + 0xd);
    uVar13 = CM_GLOBAL(volatile u32,uVar13 + 8);
    iVar5 = CM_GLOBAL(volatile u32,uVar13 + uVar14 * 4);
    cm_fn_007ff270(0xb74450,0xd,(char *)iVar16,0);
    cm_fn_0053dba0((u32)(puVar4),(u32)(local_264),200,1);
    iVar11 = CM_GLOBAL(volatile u32,(u32)iVar16 + 9);
    if (iVar11 == 0) {
      if (CM_GLOBAL(volatile u8,(u32)iVar5 + 0x12) == 1) {
        uVar21 = cm_fn_0053b3d0(CM_GLOBAL(volatile u32,(u32)iVar5 + 0xe));
        cm_fn_0053b640(uVar21,1,(u32)&local_294,(u32)&local_290);
        goto LAB_0088a051;
      }
      uVar21 = CM_GLOBAL(volatile u32,0x009cf79c);
      iVar11 = uVar21 * 0x6b + CM_GLOBAL(volatile u32,0x00ae23d0);
    }
    cm_fn_0053b7c0(iVar11,(u32)(&local_294),(u32)(&local_290));
LAB_0088a051:
    text_arg2 = local_290;
    uVar21 = CM_GLOBAL(volatile u32,(u32)iVar16 + 5) + 4;
    text_arg1 = local_294;
    format_result = cm_fn_0066f4e0((u32)&DAT_00de1f64,_00a8b320,local_264,uVar21);
    uVar21 = cm_fn_0066f4e0((u32)local_19c,s_Please_Confirm_009909b8,format_result);
    uVar13 = cm_fn_0066f4e0((u32)local_d4,s_Vote_For_Award_00a8562c,uVar21);
    cm_fn_00591840(uVar13,uVar21,format_result,1,text_arg1,text_arg2,0x18);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 3) {
    local_298 = 0;
    uVar21 = CM_GLOBAL(volatile u32,CONTEXT_ROW(0x00b74c26) + 0x39);
    iVar16 = cm_fn_004cbd20(CM_GLOBAL(volatile u32,0xae1050),(u32)(puVar4),uVar21,(u32)(&local_298));
    if (iVar16 != 0) {
      ExceptionList = local_c;
      return -0xb;
    }
    cm_fn_0053dba0((u32)(puVar4),(u32)(local_264),200,1);
    cm_fn_0053b640(uVar21,1,(u32)(&local_294),(u32)(&local_290));
    text_arg2 = local_290;
    uVar21 = local_298;
    name_byte = CM_GLOBAL(volatile s8,uVar21 + 0x52);
    text_arg1 = local_294;
    format_result = cm_fn_0066f4e0((u32)&DAT_00de1f64,_s___00a8b2cc,
                                 name_byte,name_byte,uVar21 + 0x38);
    uVar21 = cm_fn_0066f4e0((u32)local_19c,s_Cannot_move_player_to_squad_00a8b2b0,format_result);
    cm_fn_00591840((u32)local_264,uVar21,format_result,0,text_arg1,text_arg2,0x27);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x1d) {
    uVar21 = DAT_00de1f54;
    if (uVar21 != 0) {
      uVar21 = CM_GLOBAL(volatile u32,uVar21 + 0x856);
      if (uVar21 != 0) {
        cm_fn_00842c00(uVar21,(u32)puVar4,1);
      }
    }
    ExceptionList = local_c;
    return -0xb;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x2c) {
    cm_fn_007961b0(puVar4);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x2e) {
    cm_fn_007e5b10(puVar4,1);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x2d) {
    cm_fn_007e5b10(puVar4,0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x2a) {
    iVar16 = CM_GLOBAL(volatile u32,(u32)puVar4 + 0x39);
    if (iVar16 == 0) {
      ExceptionList = local_c;
      return -0xb;
    }
    iVar5 = cm_fn_00540a50(iVar16,(u32)(&local_298),1);
    if ((iVar5 != 0) && (local_298 == 0)) {
      iVar16 = iVar5;
    }
    puVar6 = (u32 *)cm_fn_0053cb80(iVar16);
    if (puVar6 == puVar4) {
      puVar6 = (u32 *)0x0;
    }
    else if (puVar6 != (u32 *)0x0) goto LAB_0088a389;
    iVar5 = 0;
    piVar12 = (volatile u32 *)((u32)iVar16 + 0x19f);
    do {
      while( true ) {
        if (4 < iVar5) {
          if (puVar6 == (u32 *)0x0) {
            ExceptionList = local_c;
            return -0xb;
          }
          goto LAB_0088a389;
        }
        puVar6 = (u32 *)*piVar12;
        iVar5 = iVar5 + 1;
        piVar12 = (volatile u32 *)((u32)piVar12 + 4);
        if (puVar6 != puVar4) break;
        puVar6 = (u32 *)0x0;
      }
    } while (puVar6 == (u32 *)0x0);
LAB_0088a389:
    cm_fn_0048bc00((u32)(puVar4),(u32)(puVar6));
    ExceptionList = local_c;
    return -0xb;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x2b) {
    iVar16 = 0;
    uVar21 = CM_GLOBAL(volatile u32,(u32)puVar4 + 0x39);
    if (uVar21 == 0) {
      ExceptionList = local_c;
      return -0xb;
    }
    iVar5 = 0;
    piVar12 = (volatile u32 *)(uVar21 + 0x1cf);
    do {
      if (2 < iVar5) {
        if (iVar16 == 0) {
          ExceptionList = local_c;
          return -0xb;
        }
        break;
      }
      iVar16 = *piVar12;
      iVar5 = iVar5 + 1;
      piVar12 = (volatile u32 *)((u32)piVar12 + 4);
    } while (iVar16 == 0);
    cm_fn_007a2a50(puVar4,(volatile u32 *)(iVar16));
    ExceptionList = local_c;
    return -0xb;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x23) {
    cm_fn_00538bc0((u32)(puVar4));
    ExceptionList = local_c;
    return -0xb;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 5) {
    cm_fn_008f6770((u32)(puVar4),0,0xffffffff,0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x24) {
    cm_fn_005a8380((u32)(puVar4));
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 6) {
    iVar16 = cm_fn_008c5450(DAT_00de1f54,(u32)(puVar4),(u32 *)&local_298);
    if (iVar16 != 0) {
      cm_fn_0053dba0((u32)(puVar4),(u32)(local_264),200,1);
      text_arg2 = local_290;
      uVar21 = local_298;
      name_byte = CM_GLOBAL(volatile s8,uVar21 + 0x52);
      text_arg1 = local_294;
      format_result = cm_fn_0066f4e0((u32)&DAT_00de1f64,e_g_Kevin_James_00a8b23c,
                                   name_byte,name_byte,local_264,uVar21 + 0x38);
      uVar21 = cm_fn_0066f4e0((u32)local_19c,s_Cannot_offer_contract_00a8b224,format_result);
      cm_fn_00591840((u32)local_264,uVar21,format_result,0,text_arg1,text_arg2,0x3c);
      ExceptionList = local_c;
      return -4;
    }
    cm_fn_004dd0f0((int)(puVar4),0,0,0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 7) {
    cm_fn_008f8120((u32)(puVar4),0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 8) {
    cm_fn_008f8120((u32)(puVar4),0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x19) {
    cm_fn_008f8120((u32)(puVar4),1);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x1a) {
    cm_fn_008f8120((u32)(puVar4),1);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 9) {
    cm_fn_008f8630((u32)(puVar4));
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 10) {
    cm_fn_008f4160((u32)(puVar4),0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0xb) {
    cm_fn_008f4160((u32)(puVar4),1);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0xc) {
    if (sVar3 != -1) {
      cm_fn_004dd0f0((int)puVar4,(int *)MENU_FIELD(0xba9a6),1,0);
      ExceptionList = local_c;
      return -4;
    }
    cm_fn_004dd0f0((int)(puVar4),0,1,0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0xd) {
    if (sVar3 == -1) {
      piVar12 = NULL;
    }
    else {
      piVar12 = (volatile u32 *)MENU_FIELD(0xba9a6);
    }
    iVar16 = CM_GLOBAL(volatile u32,(u32)piVar12);
    if (CM_GLOBAL(volatile u8,(u32)iVar16 + 0x2c) == 2) {
      cm_fn_008f2470(iVar16,CM_GLOBAL(volatile u32,(u32)iVar16 + 0x24));
      ExceptionList = local_c;
      return -4;
    }
    cm_fn_008f4c70((u32)(piVar12));
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0xe) {
    if (sVar3 != -1) {
      cm_fn_008e9350((u32)puVar4,MENU_FIELD(0xba9a6));
      ExceptionList = local_c;
      return -4;
    }
    cm_fn_008e9350((u32)puVar4,0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0xf) {
    iVar16 = local_298;
    uVar13 = DAT_00de1f54;
    uVar14 = CM_GLOBAL(volatile u32,(u32)iVar16 + 0x39);
    iVar5 = cm_fn_008ce990(uVar13,(u32)puVar4,uVar14,(u32)&local_28c,0);
    if (iVar5 == 0) {
      uVar13 = local_28c;
      uVar14 = CM_GLOBAL(volatile u32,(u32)iVar16 + 0x39);
      cm_fn_008f0e40((u32)puVar4,uVar14,uVar13,3);
      ExceptionList = local_c;
      return -4;
    }
    cm_fn_004dd0f0((int)(puVar4),0,1,0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x10) {
    iVar16 = local_298;
    uVar14 = CM_GLOBAL(volatile u32,(u32)iVar16 + 0x39);
    iVar5 = cm_fn_008ce990(DAT_00de1f54,(u32)puVar4,uVar14,(u32)&local_28c,0);
    if (iVar5 == 0) {
      uVar21 = 0;
      goto LAB_0088ac6e;
    }
    if (CM_GLOBAL(volatile u32,(u32)puVar4 + 0x39) != 0) {
      cm_fn_008e9350((u32)puVar4,0);
      ExceptionList = local_c;
      return -4;
    }
    default_command = CM_GLOBAL(volatile s16,0x00dd6bde);
    context_index = CM_GLOBAL(volatile s16,0x00b77c7a);
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x17) {
    iVar16 = local_298;
    uVar14 = CM_GLOBAL(volatile u32,(u32)iVar16 + 0x39);
    iVar5 = cm_fn_008ce990(DAT_00de1f54,(u32)puVar4,uVar14,(u32)&local_28c,0);
    if (iVar5 == 0) {
      uVar13 = local_28c;
      uVar14 = CM_GLOBAL(volatile u32,(u32)iVar16 + 0x39);
      cm_fn_008f0e40((u32)puVar4,uVar14,uVar13,2);
      ExceptionList = local_c;
      return -4;
    }
    cm_fn_008f8be0((u32)puVar4);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x16) {
    iVar16 = local_298;
    uVar14 = CM_GLOBAL(volatile u32,(u32)iVar16 + 0x39);
    iVar5 = cm_fn_008ce990(DAT_00de1f54,(u32)puVar4,uVar14,(u32)&local_28c,0);
    if (iVar5 == 0) {
      uVar13 = local_28c;
      uVar14 = CM_GLOBAL(volatile u32,(u32)iVar16 + 0x39);
      cm_fn_008f0e40((u32)puVar4,uVar14,uVar13,1);
      ExceptionList = local_c;
      return -4;
    }
    uVar21 = cm_fn_004cf5a0(CM_GLOBAL(volatile u32,0xae1050),(u32)puVar4);
    _DAT_00ae1080 = uVar21;
    if (uVar21 == 0) {
      iVar5 = 0;
    }
    else {
      uVar21 = CM_GLOBAL(volatile u32,uVar21 + 4);
      iVar5 = CM_GLOBAL(volatile u32,0xae23b4) + uVar21 * 0x245;
    }
    uVar13 = DAT_00de1f54;
    uVar14 = CM_GLOBAL(volatile u32,(u32)iVar16 + 0x39);
    cm_fn_008d0590(uVar13,uVar14,iVar5,(u32)puVar4,(u32)&local_288,(u32)&local_280,(u32)&local_284,
                   (u32)&local_298);
    uVar13 = local_298;
    uVar14 = local_284;
    puVar6 = (u32 *)cm_fn_00549f70((short *)(scratch + 0x24),1,uVar14,uVar13,0xffffffff);
    uVar13 = local_280;
    uVar14 = local_288;
    uVar21 = CM_GLOBAL(volatile u32,(u32)puVar6);
    date_word = CM_GLOBAL(volatile u32,(u32)puVar6 + 4);
    frame.state = 0;
    local_27c = uVar21;
    local_278 = date_word;
    psVar7 = cm_fn_00549f70((short *)(scratch + 0x2c),1,uVar14,uVar13,0xffffffff);
    uVar13 = CM_GLOBAL(volatile u16,(u32)psVar7 + 2);
    uVar14 = CM_GLOBAL(volatile u16,(u32)scratch + 0x1e);
    if (uVar14 < uVar13) {
      bVar20 = true;
    }
    else if (uVar13 < uVar14) {
      bVar20 = false;
    }
    else {
      bVar20 = (s16)uVar21 < CM_GLOBAL(volatile s16,(u32)psVar7);
    }
    frame.state = 0xffffffff;
    if (!bVar20) {
      cm_fn_008f9690(puVar4);
      ExceptionList = local_c;
      return -4;
    }
    uVar21 = 1;
LAB_0088ac6e:
    uVar13 = local_28c;
    uVar14 = CM_GLOBAL(volatile u32,(u32)iVar16 + 0x39);
    cm_fn_008f0e40((u32)puVar4,uVar14,uVar13,uVar21);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x18) {
    cm_fn_008fbcc0((int)(puVar4));
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x11) {
    if (sVar3 == -1) {
      iVar16 = 0;
    }
    else {
      iVar16 = MENU_FIELD(0xba9a6);
    }
    iVar5 = cm_fn_007ff010(0xb74450,1);
    if (iVar16 != iVar5) {
      if (sVar3 == -1) {
        uVar21 = 0;
      }
      else {
        context_index = CM_GLOBAL(volatile s16,0x00b77c7a);
        uVar21 = MENU_FIELD(0xba9a6);
      }
      cm_fn_007ff270(0xb74450,1,(char *)uVar21,0);
      ExceptionList = local_c;
      return -0xb;
    }
    default_command = CM_GLOBAL(volatile s16,0x00dd6bde);
    context_index = CM_GLOBAL(volatile s16,0x00b77c7a);
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x13) {
    if (sVar3 != -1) {
      cm_fn_008e9550((u32 *)MENU_FIELD(0xba9a6),1);
      ExceptionList = local_c;
      return -4;
    }
    cm_fn_008e9550(0,1);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x1b) {
    if (sVar3 != -1) {
      cm_fn_00778f60((u32)puVar4,MENU_FIELD(0xba9a6),1);
      ExceptionList = local_c;
      return -4;
    }
    cm_fn_00778f60((u32)(puVar4),0,1);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x1c) {
    if (sVar3 != -1) {
      cm_fn_00778f60((u32)puVar4,MENU_FIELD(0xba9a6),0);
      ExceptionList = local_c;
      return -4;
    }
    cm_fn_00778f60((u32)(puVar4),0,0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x25) {
LAB_0088b20c:
    pcVar8 = (char *)(u32)(cm_fn_00944e46(0x1a));
    iVar16 = cm_fn_007fe600(0xb74450,0x88bc70,0x88bee0,1,0,0);
    if (iVar16 == 0) {
      ExceptionList = local_c;
      return -4;
    }
    cm_fn_007ff270(0xb74450,0,(char *)(puVar4),0);
    iVar16 = cm_fn_00600740(CM_GLOBAL(volatile u32,0xb63c98),(u32)(puVar4),0);
    pcVar19 = pcVar8;
    if (iVar16 == 0) {
      uVar13 = 0xffffffff;
      pcVar9 = (char *)CM_GLOBAL(volatile u32,(u32)puVar4 + 0xc);
      do {
        pcVar18 = pcVar9;
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar1 = CM_GLOBAL(volatile u8,(u32)pcVar9);
        pcVar18 = (char *)((u32)pcVar9 + 1);
        pcVar9 = pcVar18;
      } while (cVar1 != '\0');
      uVar13 = ~uVar13;
      pcVar9 = (char *)((u32)pcVar18 - uVar13);
      for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        CM_GLOBAL(volatile u32,(u32)pcVar19) = CM_GLOBAL(volatile u32,(u32)pcVar9);
        pcVar9 = (char *)((u32)pcVar9 + 4);
        pcVar19 = (char *)((u32)pcVar19 + 4);
      }
    }
    else {
      pcVar9 = (char *)cm_fn_006005e0(CM_GLOBAL(volatile u32,0xb63c98),(u32)(puVar4),0);
      uVar13 = 0xffffffff;
      do {
        pcVar18 = pcVar9;
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar1 = CM_GLOBAL(volatile u8,(u32)pcVar9);
        pcVar18 = (char *)((u32)pcVar9 + 1);
        pcVar9 = pcVar18;
      } while (cVar1 != '\0');
      uVar13 = ~uVar13;
      pcVar9 = (char *)((u32)pcVar18 - uVar13);
      for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        CM_GLOBAL(volatile u32,(u32)pcVar19) = CM_GLOBAL(volatile u32,(u32)pcVar9);
        pcVar9 = (char *)((u32)pcVar9 + 4);
        pcVar19 = (char *)((u32)pcVar19 + 4);
      }
    }
    for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
      CM_GLOBAL(volatile u8,(u32)pcVar19) = CM_GLOBAL(volatile u8,(u32)pcVar9);
      pcVar9 = (char *)((u32)pcVar9 + 1);
      pcVar19 = (char *)((u32)pcVar19 + 1);
    }
    cm_fn_007ff270(0xb74450,1,pcVar8,0);
    ExceptionList = local_c;
    return -4;
  }
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 == 0x26) goto LAB_0088b20c;
  if (sVar3 == -1) {
    sVar10 = 0;
  }
  else {
    sVar10 = (s16)MENU_FIELD(0xba966);
  }
  if (sVar10 == 0) {
    sVar10 = default_command;
  }
  if (sVar10 != 0x29) {
    iVar16 = cm_fn_0088b2f0(selection);
    if (iVar16 != 0) {
      ExceptionList = local_c;
      return iVar16;
    }
    iVar16 = cm_fn_007615d0(selection);
    if (iVar16 == 0) {
      iVar16 = cm_fn_007643d0(selection);
      ExceptionList = local_c;
      return iVar16;
    }
    ExceptionList = local_c;
    return iVar16;
  }
  uVar21 = CM_GLOBAL(volatile u32,CONTEXT_ROW(0x00b74c26) + 0x39);
  cm_fn_0053dba0((u32)(puVar4),(u32)(local_264),200,1);
  cm_fn_0053b640(uVar21,1,(u32)(&local_294),(u32)(&local_290));
  uVar2 = cm_fn_007f8ff0(CM_GLOBAL(volatile u32,0xb74448),(u32)puVar4,0);
  uVar21 = (s8)uVar2;
  if (uVar21 > 4) goto switchD_0088b054_default;
  switch(CM_GLOBAL(volatile u32,0x88b2d0 + uVar21 * 4)) {
  case 0x88b05b:
    iVar16 = cm_fn_007fe600(0xb74450,(u32)(&LAB_0088c100),(u32)(&LAB_0088c360),1,0,0);
    if (iVar16 != 0) {
      cm_fn_007ff270(0xb74450,0,(char *)CM_GLOBAL(volatile u32,(u32)puVar4),0);
      cm_fn_007ff270(0xb74450,1,(char *)1,0);
      cm_fn_007f75f0(CM_GLOBAL(volatile u32,0xb74448),(u32)(puVar4),0);
      ExceptionList = local_c;
      return -4;
    }
    goto switchD_0088b054_default;
  case 0x88b0b2:
    iVar16 = cm_fn_007fe600(0xb74450,(u32)(&LAB_0088c100),(u32)(&LAB_0088c360),1,0,0);
    if (iVar16 != 0) {
      cm_fn_007ff270(0xb74450,0,(char *)CM_GLOBAL(volatile u32,(u32)puVar4),0);
      cm_fn_007ff270(0xb74450,1,0,0);
      cm_fn_007f75f0(CM_GLOBAL(volatile u32,0xb74448),(u32)(puVar4),0);
      ExceptionList = local_c;
      return -4;
    }
    goto switchD_0088b054_default;
  case 0x88b109:
    text_arg2 = local_290;
    text_arg1 = local_294;
    format_result = cm_fn_0066f4e0((u32)&DAT_00de1f64,s_There_are_currently_no_scouts_av_00a8b1e4);
    uVar21 = cm_fn_0066f4e0((u32)local_19c,s_Cannot_have_player_scouted_00a8b1c8,format_result);
    break;
  case 0x88b185:
    text_arg2 = local_290;
    text_arg1 = local_294;
    format_result = cm_fn_0066f4e0((u32)&DAT_00de1f64,s_You_are_already_scouting_this_pl_00a8b144);
    uVar21 = cm_fn_0066f4e0((u32)local_19c,s_Already_scouted_00a8b134,format_result);
    break;
  case 0x88b147:
    text_arg2 = local_290;
    text_arg1 = local_294;
    format_result = cm_fn_0066f4e0((u32)&DAT_00de1f64,s_Your_club_does_not_have_the_reso_00a8b16c);
    uVar21 = cm_fn_0066f4e0((u32)local_19c,s_Cannot_have_player_scouted_00a8b1c8,format_result);
    break;
  default:
    goto switchD_0088b054_default;
  }
  cm_fn_00591840((u32)local_264,uVar21,format_result,0,text_arg1,text_arg2,0x42);
switchD_0088b054_default:
  cm_fn_007f75f0(CM_GLOBAL(volatile u32,0xb74448),(u32)(puVar4),0);
  ExceptionList = local_c;
  return -4;
}
