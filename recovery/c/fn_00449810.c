/* Preferred-image VA 0x00449810, image base 0x00400000, from Ghidra 12.1.4
   draft; checked against the original listing and the pinned 3.9.68 binary. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_0098ba0c CM_GLOBAL(u8, 0x0098ba0c)
#define DAT_0098c014 CM_GLOBAL(u8, 0x0098c014)
#define DAT_0098c11c CM_GLOBAL(u8, 0x0098c11c)
#define DAT_0098c160 CM_GLOBAL(u8, 0x0098c160)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae23d0 CM_GLOBAL(int, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define LAB_00955507 CM_GLOBAL(u8, 0x00955507)
#define _0098ba10 ((char *)0x0098ba10)
#define _0098ba1c ((char *)0x0098ba1c)
#define _0098ba38 ((char *)0x0098ba38)
#define _0098bac4 ((char *)0x0098bac4)
#define _0098bb58 ((char *)0x0098bb58)
#define _0098bf88 ((char *)0x0098bf88)
#define _0098bfd0 ((char *)0x0098bfd0)
#define __0098c240 ((char *)0x0098c240)
#define __0098c288 ((char *)0x0098c288)
#define _d___goals_0098bf24 ((char *)0x0098bf24)
#define _d___goals_0098bf48 ((char *)0x0098bf48)
#define _d___yello_0098bc54 ((char *)0x0098bc54)
#define _d___yello_0098bca8 ((char *)0x0098bca8)
#define _s_0098c120 ((char *)0x0098c120)
#define _s___0098bd88 ((char *)0x0098bd88)
#define _s___0098bdd0 ((char *)0x0098bdd0)
#define _s___0098c018 ((char *)0x0098c018)
#define _s___0098c05c ((char *)0x0098c05c)
#define _s___opp_0098c1d8 ((char *)0x0098c1d8)
#define _s___oppositio_0098c09c ((char *)0x0098c09c)
#define _s___play_0098bd18 ((char *)0x0098bd18)
#define _s___play_0098bd44 ((char *)0x0098bd44)
#define _s___playe_0098bc2c ((char *)0x0098bc2c)
#define _s___player_n_0098ba7c ((char *)0x0098ba7c)
#define _s___player_n_0098bb0c ((char *)0x0098bb0c)
#define _s___player_na_0098be34 ((char *)0x0098be34)
#define _s___player_na_0098be58 ((char *)0x0098be58)
#define _s___player_name_0098bc08 ((char *)0x0098bc08)
#define _s___player_name_0098be98 ((char *)0x0098be98)
#define _v_0098bb7c ((char *)0x0098bb7c)
#define s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0 ((char *)0x0098b6a0)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s__d__d_0098c114 ((char *)0x0098c114)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self,u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_THISCALL cm_fn_004afa40(volatile u32 *self);
extern u32 cm_fn_004bfa30(u32 param_1, u32 param_2, u32 param_3, char param_4, char *param_5, s32 param_6);
extern u32 CM_CDECL cm_fn_004bff70(u32 object, u32 first, u32 second, u32 selector);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, void *output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, const void *date);
extern u32 CM_CDECL cm_fn_00540340(u32 first_date, u32 second_date, u32 output, s32 size);
extern u32 CM_THISCALL cm_fn_0054a650(short *self, int output, short capacity, u8 value);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_CDECL cm_fn_00669630(u32 input_year, u32 record, u32 destination, u32 size);
extern char * cm_fn_0066f4e0(int param_1,const void *param_2,...);
extern u32 CM_THISCALL cm_fn_00729500(u32 self, u32 index, u32 first, u32 second, u16 date_first, u16 date_second);
extern u32 CM_CDECL cm_fn_007e4ca0(s8 kind, u32 destination, s32 capacity);
extern u32 * cm_fn_0090c310(u32 param_1,u32 param_2);
extern char * cm_fn_0090d130(...);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 CM_THISCALL cm_fn_00449810(int param_1,int *param_2,u8 *param_3,char param_4,int param_5)

{
  char cVar1;
  u8 bVar2;
  u16 uVar3;
  short sVar4;
  char cVar5;
  u16 extraout_var;
  u16 extraout_var_00;
  u16 extraout_var_01;
  u16 extraout_var_02;
  u16 extraout_var_03;
  u16 extraout_var_04;
  u16 extraout_var_05;
  u16 extraout_var_06;
  u16 extraout_var_07;
  u16 extraout_var_08;
  u16 extraout_var_09;
  u16 extraout_var_10;
  u16 extraout_var_11;
  int iVar6;
  u16 extraout_var_12;
  u16 extraout_var_13;
  u16 extraout_var_14;
  u16 extraout_var_15;
  u16 extraout_var_16;
  u16 extraout_var_17;
  u16 extraout_var_18;
  u16 extraout_var_19;
  u16 extraout_var_20;
  u16 extraout_var_21;
  int iVar7;
  u16 extraout_var_22;
  u16 extraout_var_23;
  u16 extraout_var_24;
  u16 extraout_var_25;
  u16 extraout_var_26;
  u16 extraout_var_27;
  u16 extraout_var_28;
  u16 extraout_var_29;
  u16 extraout_var_30;
  u16 extraout_var_31;
  u32 uVar8;
  u32 uVar9;
  u16 extraout_var_32;
  u16 extraout_var_33;
  u16 extraout_var_34;
  u16 extraout_var_35;
  u16 extraout_var_36;
  u16 extraout_var_37;
  char *pcVar10;
  u8 bVar11;
  unsigned long long uVar12;
  char *pcVar13;
  u32 uVar14;
  u32 scratch[0x7f4 / sizeof(u32)];
  char *const local_7e8 = (char *)&scratch + 0x18;
  char *const local_7e0 = (char *)&scratch + 0x20;
  char *const local_7cc = (char *)&scratch + 0x34;
  char *const local_7b8 = (char *)&scratch + 0x48;
  char *local_7a4;
  int *const local_7a0 = (int *)(scratch + 0x60 / sizeof(u32));
  int *const local_79c = (int *)(scratch + 0x64 / sizeof(u32));
  int *const local_798 = (int *)(scratch + 0x68 / sizeof(u32));
  int *const local_794 = (int *)(scratch + 0x6c / sizeof(u32));
  char *const local_790 = (char *)&scratch + 0x70;
  char *const local_6c8 = (char *)&scratch + 0x138;
  char *const local_5c8 = (char *)&scratch + 0x238;
  u8 *const local_500 = (u8 *)&scratch + 0x300;
  u8 *const local_30c = (u8 *)&scratch + 0x4f4;
  u8 *const local_20c = (u8 *)&scratch + 0x5f4;
  u8 *const local_10c = (u8 *)&scratch + 0x6f4;
  volatile struct { void *prev; void *handler; u32 state; } seh_frame;
  u16 year;

  extraout_var = extraout_var_00 = extraout_var_01 = extraout_var_02 = extraout_var_03 = 0;
  extraout_var_04 = extraout_var_05 = extraout_var_06 = extraout_var_07 = extraout_var_08 = 0;
  extraout_var_09 = extraout_var_10 = extraout_var_11 = extraout_var_12 = extraout_var_13 = 0;
  extraout_var_14 = extraout_var_15 = extraout_var_16 = extraout_var_17 = extraout_var_18 = 0;
  extraout_var_19 = extraout_var_20 = extraout_var_21 = extraout_var_22 = extraout_var_23 = 0;
  extraout_var_24 = extraout_var_25 = extraout_var_26 = extraout_var_27 = extraout_var_28 = 0;
  extraout_var_29 = extraout_var_30 = extraout_var_31 = extraout_var_32 = extraout_var_33 = 0;
  extraout_var_34 = extraout_var_35 = extraout_var_36 = extraout_var_37 = 0;

  {
    void *saved_prev = ExceptionList;
    seh_frame.state = 0xffffffff;
    seh_frame.handler = (void *)0x955507;
    seh_frame.prev = saved_prev;
    ExceptionList = (void *)&seh_frame;
  }
  if (param_5 == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0),0,0,local_6c8,local_30c);
    uVar14 = 0x99a;
 LAB_004498c6:
    {
      u32 line = uVar14;
      uVar14 = (u32)cm_fn_0090d130();
      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar14,local_6c8,local_30c,line);
    }
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    ExceptionList = seh_frame.prev;
    return 0;
  }
  cm_fn_004afa40((volatile u32 *)param_5);
  cm_fn_004ae660((void *)param_5,(u32)&DAT_0098ba0c);
  if (param_2 == (int *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0),0,0,local_6c8,local_30c);
    uVar14 = 0x9a6;
    goto LAB_004498c6;
  }
  if (param_3 == (u8 *)0x0) {
    ExceptionList = seh_frame.prev;
    return 0;
  }
  {
    int first_read = *param_2;
    iVar7 = *(int *)(param_1 + 0x1c) + first_read * 0x6a;
  }
  switch(param_4 + -1) {
  case 0:
    if (-1 < *(int *)(param_3 + 1)) {
      pcVar13 = (char *)cm_fn_0090c310(*param_3 + 1,0xffffffff);
      uVar8 = 0xffffffff;
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_7e0;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      iVar7 = *(int *)(param_3 + 1);
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      iVar7 = DAT_00ae23d0 + iVar7 * 0x6b;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_790;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      sVar4 = *(short *)(param_3 + 5);
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      if (sVar4 == 0) {
        cm_fn_0066f4e0((int)local_500,__0098c240,(int)cVar1,(int)cVar1,
                     local_7e0,local_790);
      }
      else {
        cm_fn_00669630(CONCAT22((short)(uVar8 >> 0x10),sVar4),(u32)(param_2),(u32)(local_7cc),0x14);
        cm_fn_0066f4e0((int)local_500,__0098c288,(int)cVar1,(int)cVar1,
                     local_7e0,local_790,local_7cc);
      }
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),2000,*(int *)(param_3 + 1) * 0x6b + DAT_00ae23d0);
      ExceptionList = seh_frame.prev;
      return 1;
    }
    break;
  case 1:
    if (-1 < *(int *)(param_3 + 8)) {
      pcVar13 = (char *)cm_fn_0090c310(param_3[7] + 1,0xffffffff);
      uVar8 = 0xffffffff;
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_7e0;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      iVar7 = *(int *)(param_3 + 8);
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      iVar7 = DAT_00ae23d0 + iVar7 * 0x6b;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_790;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      sVar4 = *(short *)(param_3 + 0xc);
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      if (sVar4 == 0) {
        cm_fn_0066f4e0((int)local_500,__0098c240,(int)cVar1,(int)cVar1,
                     local_7e0,local_790);
      }
      else {
        cm_fn_00669630(CONCAT22((short)(uVar8 >> 0x10),sVar4),(u32)(param_2),(u32)(local_7cc),0x14);
        cm_fn_0066f4e0((int)local_500,__0098c288,(int)cVar1,(int)cVar1,
                     local_7e0,local_790,local_7cc);
      }
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),2000,*(int *)(param_3 + 8) * 0x6b + DAT_00ae23d0);
      ExceptionList = seh_frame.prev;
      return 1;
    }
    break;
  case 2:
    if (-1 < *(int *)(param_3 + 0xe)) {
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0x27) * 0x245;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      uVar3 = *(u16 *)(param_3 + 0x20);
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_004bfa30(*(int *)(param_3 + 0x1a) * 0x6b + DAT_00ae23d0,*(u16 *)(param_3 + 0x1e),
                    CONCAT22((short)(uVar8 >> 0x10),uVar3),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0x1a) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_24,*(u16 *)(param_3 + 0x1e)),
                            CONCAT22(extraout_var,*(u16 *)(param_3 + 0x20)),3);
      cm_fn_0054a650((short int *)(param_3 + 0x12),(int)(u32)local_7cc,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_s___opp_0098c1d8,(int)cVar1,(int)cVar5,
                    (int)cVar5,100,*(u32 *)(param_3 + 0xe),local_6c8,local_5c8,local_7cc);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0x27) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0x1a) * 0x6b + DAT_00ae23d0);
      ExceptionList = seh_frame.prev;
      return 1;
    }
    break;
  case 3:
    if (-1 < *(int *)(param_3 + 0x31)) {
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0x4a) * 0x245;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      uVar3 = *(u16 *)(param_3 + 0x43);
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_004bfa30(*(int *)(param_3 + 0x3d) * 0x6b + DAT_00ae23d0,*(u16 *)(param_3 + 0x41),
                    CONCAT22((short)(uVar8 >> 0x10),uVar3),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0x3d) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_25,*(u16 *)(param_3 + 0x41)),
                            CONCAT22(extraout_var_00,*(u16 *)(param_3 + 0x43)),3);
      cm_fn_0054a650((short int *)(param_3 + 0x35),(int)(u32)local_7cc,0x14,0xff);
      local_7a4 = *(char **)(param_3 + 0x31);
      uVar14 = 6;
      seh_frame.state = 0;
      uVar12 = cm_fn_0043f460((const int *)&local_7a4,6);
      cm_fn_00441c10((u32)(local_30c),200,(u32)uVar12,(u32)(uVar12>>32),uVar14);
      seh_frame.state = 0xffffffff;
      cm_fn_0066f4e0((int)local_500,&DAT_0098c160,(int)cVar1,(int)cVar5,(int)cVar5,100,local_30c,local_6c8,
                    local_5c8,local_7cc);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0x4a) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0x3d) * 0x6b + DAT_00ae23d0);
      ExceptionList = seh_frame.prev;
      return 1;
    }
    break;
  case 4:
    if (-1 < *(int *)(param_3 + 0x54)) {
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0x6d) * 0x245;
      local_7a4 = local_6c8;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_7a4;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      uVar3 = *(u16 *)(param_3 + 0x66);
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_004bfa30(*(int *)(param_3 + 0x60) * 0x6b + DAT_00ae23d0,*(u16 *)(param_3 + 100),
                    CONCAT22((short)(uVar8 >> 0x10),uVar3),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0x60) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_26,*(u16 *)(param_3 + 100)),
                            CONCAT22(extraout_var_01,*(u16 *)(param_3 + 0x66)),3);
      cm_fn_0054a650((short int *)(param_3 + 0x58),(int)(u32)local_7cc,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_s___opp_0098c1d8,(int)cVar1,(int)cVar5,
                    (int)cVar5,100,*(u32 *)(param_3 + 0x54),local_6c8,local_5c8,local_7cc);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0x6d) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0x60) * 0x6b + DAT_00ae23d0);
      ExceptionList = seh_frame.prev;
      return 1;
    }
    break;
  case 5:
    iVar7 = *(int *)(param_3 + 0x77);
    if (iVar7 < 0) {
      ExceptionList = seh_frame.prev;
      return 1;
    }
    if (*(short *)(param_3 + 0x7b) != 0) {
      cm_fn_00669630(CONCAT22((short)((u32)(param_4 + -1) >> 0x10),*(short *)(param_3 + 0x7b)),
                   (u32)param_2,(u32)local_7cc,0x14);
      cm_fn_0066f4e0((int)local_500,_s_0098c120,
                   *(u32 *)(param_3 + 0x77),local_7cc);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      ExceptionList = seh_frame.prev;
      return 1;
    }
    goto LAB_0044a0b4;
  case 6:
    if (-1 < *(int *)(param_3 + 0x85)) {
      cm_fn_00944c9f((u32)local_7e0,(u32)(s__d__d_0098c114),(int)(char)param_3[0x96],(int)(char)param_3[0x97]);
      cm_fn_007e4ca0(param_3[0x8d],(u32)(local_7e8),5);
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0x92) * 0x245;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      uVar3 = *(u16 *)(param_3 + 0x8b);
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_004bfa30(*(int *)(param_3 + 0x85) * 0x6b + DAT_00ae23d0,*(u16 *)(param_3 + 0x89),
                    CONCAT22((short)(uVar8 >> 0x10),uVar3),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0x85) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_27,*(u16 *)(param_3 + 0x89)),
                            CONCAT22(extraout_var_02,*(u16 *)(param_3 + 0x8b)),3);
      cm_fn_0054a650((short int *)(param_3 + 0x7d),(int)(u32)local_7cc,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_s___oppositio_0098c09c,(int)cVar1,(int)cVar5,
                    (int)cVar5,100,local_7e0,local_6c8,local_7e8,local_5c8,local_7cc);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0x92) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0x85) * 0x6b + DAT_00ae23d0);
      iVar7 = cm_fn_00729500(CM_GLOBAL(u32,0x00b6b7c0),*(u32 *)(param_3 + 0x98),*(u32 *)(param_3 + 0x8e),
                           *(u32 *)(param_3 + 0x92),
                           CONCAT22((short)((u32)(param_3 + 0x7d) >> 0x10),
                                    *(u16 *)(param_3 + 0x7d)),
                           CONCAT22(extraout_var_03,*(u16 *)(param_3 + 0x7f)));
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,local_7e0,0x7d3,*(u32 *)(param_3 + 0x98));
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 7:
    if (-1 < *(int *)(param_3 + 0xa4)) {
      cm_fn_00944c9f((u32)local_7e0,(u32)(s__d__d_0098c114),(int)(char)param_3[0xb5],(int)(char)param_3[0xb6]);
      cm_fn_007e4ca0(param_3[0xac],(u32)(local_7e8),5);
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0xb1) * 0x245;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      uVar3 = *(u16 *)(param_3 + 0xaa);
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_004bfa30(*(int *)(param_3 + 0xa4) * 0x6b + DAT_00ae23d0,*(u16 *)(param_3 + 0xa8),
                    CONCAT22((short)(uVar8 >> 0x10),uVar3),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0xa4) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_28,*(u16 *)(param_3 + 0xa8)),
                            CONCAT22(extraout_var_04,*(u16 *)(param_3 + 0xaa)),3);
      cm_fn_0054a650((short int *)(param_3 + 0x9c),(int)(u32)local_7cc,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_s___oppositio_0098c09c,(int)cVar1,(int)cVar5,
                    (int)cVar5,100,local_7e0,local_6c8,local_7e8,local_5c8,local_7cc);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0xb1) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0xa4) * 0x6b + DAT_00ae23d0);
      iVar7 = cm_fn_00729500(CM_GLOBAL(u32,0x00b6b7c0),*(u32 *)(param_3 + 0xb7),*(u32 *)(param_3 + 0xad),
                           *(u32 *)(param_3 + 0xb1),
                           CONCAT22((short)((u32)(param_3 + 0x9c) >> 0x10),
                                    *(u16 *)(param_3 + 0x9c)),
                           CONCAT22(extraout_var_05,*(u16 *)(param_3 + 0x9e)));
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,local_7e0,0x7d3,*(u32 *)(param_3 + 0xb7));
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 8:
    if (-1 < *(int *)(param_3 + 0xc3)) {
      cm_fn_00944c9f((u32)local_7e0,(u32)(s__d__d_0098c114),(int)(char)param_3[0xd4],(int)(char)param_3[0xd5]);
      cm_fn_007e4ca0(param_3[0xcb],(u32)(local_7e8),5);
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0xd0) * 0x245;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      uVar3 = *(u16 *)(param_3 + 0xc9);
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_004bfa30(*(int *)(param_3 + 0xc3) * 0x6b + DAT_00ae23d0,*(u16 *)(param_3 + 199),
                    CONCAT22((short)(uVar8 >> 0x10),uVar3),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0xc3) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_29,*(u16 *)(param_3 + 199)),
                            CONCAT22(extraout_var_06,*(u16 *)(param_3 + 0xc9)),3);
      cm_fn_0054a650((short int *)(param_3 + 0xbb),(int)(u32)local_7cc,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_s___oppositio_0098c09c,(int)cVar1,(int)cVar5,
                    (int)cVar5,100,local_7e0,local_6c8,local_7e8,local_5c8,local_7cc);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0xd0) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0xc3) * 0x6b + DAT_00ae23d0);
      iVar7 = cm_fn_00729500(CM_GLOBAL(u32,0x00b6b7c0),*(u32 *)(param_3 + 0xd6),*(u32 *)(param_3 + 0xcc),
                           *(u32 *)(param_3 + 0xd0),
                           CONCAT22((short)((u32)(param_3 + 0xbb) >> 0x10),
                                    *(u16 *)(param_3 + 0xbb)),
                           CONCAT22(extraout_var_07,*(u16 *)(param_3 + 0xbd)));
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,local_7e0,0x7d3,*(u32 *)(param_3 + 0xd6));
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 9:
    if (-1 < *(int *)(param_3 + 0xe2)) {
      cm_fn_00944c9f((u32)local_7e0,(u32)(s__d__d_0098c114),(int)(char)param_3[0xf3],(int)(char)param_3[0xf4]);
      cm_fn_007e4ca0(param_3[0xea],(u32)(local_7e8),5);
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0xef) * 0x245;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      uVar3 = *(u16 *)(param_3 + 0xe8);
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_004bfa30(*(int *)(param_3 + 0xe2) * 0x6b + DAT_00ae23d0,*(u16 *)(param_3 + 0xe6),
                    CONCAT22((short)(uVar8 >> 0x10),uVar3),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0xe2) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_30,*(u16 *)(param_3 + 0xe6)),
                            CONCAT22(extraout_var_08,*(u16 *)(param_3 + 0xe8)),3);
      cm_fn_0054a650((short int *)(param_3 + 0xda),(int)(u32)local_7cc,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_s___oppositio_0098c09c,(int)cVar1,(int)cVar5,
                    (int)cVar5,100,local_7e0,local_6c8,local_7e8,local_5c8,local_7cc);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0xef) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0xe2) * 0x6b + DAT_00ae23d0);
      iVar7 = cm_fn_00729500(CM_GLOBAL(u32,0x00b6b7c0),*(u32 *)(param_3 + 0xf5),*(u32 *)(param_3 + 0xeb),
                           *(u32 *)(param_3 + 0xef),
                           CONCAT22((short)((u32)(param_3 + 0xda) >> 0x10),
                                    *(u16 *)(param_3 + 0xda)),
                           CONCAT22(extraout_var_09,*(u16 *)(param_3 + 0xdc)));
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,local_7e0,0x7d3,*(u32 *)(param_3 + 0xf5));
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 10:
    if (-1 < *(int *)(param_3 + 0x101)) {
      cm_fn_00944c9f((u32)local_7e0,(u32)(s__d__d_0098c114),(int)(char)param_3[0x112],(int)(char)param_3[0x113]);
      cm_fn_007e4ca0(param_3[0x109],(u32)(local_7e8),5);
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0x10e) * 0x245;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      uVar3 = *(u16 *)(param_3 + 0x107);
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_004bfa30(*(int *)(param_3 + 0x101) * 0x6b + DAT_00ae23d0,*(u16 *)(param_3 + 0x105),
                    CONCAT22((short)(uVar8 >> 0x10),uVar3),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0x101) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_31,*(u16 *)(param_3 + 0x105)),
                            CONCAT22(extraout_var_10,*(u16 *)(param_3 + 0x107)),3);
      cm_fn_0054a650((short int *)(param_3 + 0xf9),(int)(u32)local_7cc,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_s___oppositio_0098c09c,(int)cVar1,(int)cVar5,
                    (int)cVar5,100,local_7e0,local_6c8,local_7e8,local_5c8,local_7cc);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0x10e) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0x101) * 0x6b + DAT_00ae23d0);
      iVar7 = cm_fn_00729500(CM_GLOBAL(u32,0x00b6b7c0),*(u32 *)(param_3 + 0x114),*(u32 *)(param_3 + 0x10a),
                           *(u32 *)(param_3 + 0x10e),
                           CONCAT22((short)((u32)(param_3 + 0xf9) >> 0x10),
                                    *(u16 *)(param_3 + 0xf9)),
                           CONCAT22(extraout_var_11,*(u16 *)(param_3 + 0xfb)));
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,local_7e0,0x7d3,*(u32 *)(param_3 + 0x114));
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0xb:
    iVar7 = *(int *)(param_3 + 0x118);
    if (iVar7 < 0) {
      ExceptionList = seh_frame.prev;
      return 1;
    }
    if (1 < iVar7) {
      cm_fn_0054a650((short int *)(param_3 + 0x11c),(int)(u32)local_7e0,0x14,0xff);
      cm_fn_0054a650((short int *)(param_3 + 0x124),(int)(u32)local_7cc,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_s___0098c05c,
                   *(u32 *)(param_3 + 0x118),local_7e0,local_7cc);
      goto LAB_0044a0c9;
    }
 LAB_0044a0b4:
    cm_fn_00944c9f((u32)(local_500),(u32)(&DAT_0098c11c),iVar7);
 LAB_0044a0c9:
    cm_fn_004ae660((void *)param_5,(u32)local_500);
    ExceptionList = seh_frame.prev;
    return 1;
  case 0xc:
    iVar7 = *(int *)(param_3 + 300);
    if (-1 < iVar7) {
      if (iVar7 < 2) {
        cm_fn_00944c9f((u32)(local_500),(u32)(&DAT_0098c11c),iVar7);
        cm_fn_004ae660((void *)param_5,(u32)local_500);
        ExceptionList = seh_frame.prev;
        return 1;
      }
      cm_fn_0054a650((short int *)(param_3 + 0x130),(int)(u32)local_7e0,0x14,0xff);
      cm_fn_0054a650((short int *)(param_3 + 0x138),(int)(u32)local_7cc,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_s___0098c018,
                   *(u32 *)(param_3 + 300),local_7e0,local_7cc);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      ExceptionList = seh_frame.prev;
      return 1;
    }
    break;
  case 0xd:
    iVar6 = *(int *)(param_3 + 0x140);
    if (iVar6 < 0) {
      ExceptionList = seh_frame.prev;
      return 1;
    }
    if (1 < iVar6) {
      cm_fn_0054a650((short int *)(param_3 + 0x144),(int)(u32)local_7b8,0x14,0xff);
      if (*(int *)(param_3 + 0x140) == *(int *)(iVar7 + 0x40)) {
        uVar14 = *(volatile u32 *)(iVar7 + 0x44);
        u32 next = *(volatile u32 *)(iVar7 + 0x48);
        *(volatile u32 *)local_7e0 = uVar14;
        bVar11 = (short)(uVar14 >> 16) != *(volatile short *)(param_3 + 0x146);
        *(volatile u32 *)(local_7e0 + 4) = next;
        if ((bVar11) || ((short)uVar14 != *(short *)(param_3 + 0x144))) goto LAB_0044ad19;
        uVar8 = 0xffffffff;
        pcVar13 = (char *)(&DAT_0098c014);
        do {
          pcVar10 = pcVar13;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar10 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar10;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        pcVar13 = pcVar10 + -uVar8;
        pcVar10 = local_7cc;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(u32 *)pcVar10 = *(u32 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar10 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      else {
 LAB_0044ad19:
        cm_fn_0054a650((short int *)(param_3 + 0x14c),(int)(u32)local_7cc,0x14,0xff);
      }
      uVar14 = *(u32 *)(param_3 + 0x140);
      pcVar13 = _0098bfd0;
      goto LAB_0044ad46;
    }
 LAB_0044ad5b:
    cm_fn_00944c9f((u32)(local_500),(u32)(&DAT_0098c11c),iVar6);
    goto LAB_0044c46a;
  case 0xe:
    iVar6 = *(int *)(param_3 + 0x154);
    if (iVar6 < 0) {
      ExceptionList = seh_frame.prev;
      return 1;
    }
    if (iVar6 < 2) goto LAB_0044ad5b;
    cm_fn_0054a650((short int *)(param_3 + 0x158),(int)(u32)local_7b8,0x14,0xff);
    if (*(int *)(param_3 + 0x154) == *(int *)(iVar7 + 0x54)) {
      uVar14 = *(volatile u32 *)(iVar7 + 0x58);
      u32 next = *(volatile u32 *)(iVar7 + 0x5c);
      *(volatile u32 *)local_7e0 = uVar14;
      bVar11 = (short)(uVar14 >> 16) != *(volatile short *)(param_3 + 0x15a);
      *(volatile u32 *)(local_7e0 + 4) = next;
      if ((bVar11) || ((short)uVar14 != *(short *)(param_3 + 0x158))) goto LAB_0044adf3;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(&DAT_0098c014);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_7cc;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    else {
 LAB_0044adf3:
      cm_fn_0054a650((short int *)(param_3 + 0x160),(int)(u32)local_7cc,0x14,0xff);
    }
    uVar14 = *(u32 *)(param_3 + 0x154);
    pcVar13 = _0098bf88;
 LAB_0044ad46:
    cm_fn_0066f4e0((int)(local_500),pcVar13,uVar14,local_7b8,local_7cc);
    goto LAB_0044c46a;
  case 0xf:
    if (-1 < (char)param_3[0x168]) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x169),*(u32 *)(param_3 + 0x16d),
                   *(u32 *)(param_3 + 0x171),local_790,200,1,*(u32 *)(param_3 + 0x175)
                  );
      if (*(short *)(param_3 + 0x181) == 0) {
        cm_fn_0066f4e0((int)local_500,_d___goals_0098bf24,local_790,
                     (int)(char)param_3[0x168]);
      }
      else {
        cm_fn_00669630(CONCAT22(extraout_var_12,*(short *)(param_3 + 0x181)),(u32)(param_2),(u32)(local_7b8),0x14);
        cm_fn_0066f4e0((int)local_500,_d___goals_0098bf48,local_790,
                     (int)(char)param_3[0x168],local_7b8);
      }
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x175) * 0x6e,
                           *(u32 *)(param_3 + 0x169),*(u32 *)(param_3 + 0x16d),
                           *(u32 *)(param_3 + 0x171),param_3 + 0x179);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x175) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x10:
    if (-1 < (char)param_3[0x183]) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x184),*(u32 *)(param_3 + 0x188),
                   *(u32 *)(param_3 + 0x18c),local_790,200,1,*(u32 *)(param_3 + 400));
      if (*(short *)(param_3 + 0x19c) == 0) {
        cm_fn_0066f4e0((int)local_500,_d___goals_0098bf24,local_790,
                     (int)(char)param_3[0x183]);
      }
      else {
        cm_fn_00669630(CONCAT22(extraout_var_13,*(short *)(param_3 + 0x19c)),(u32)(param_2),(u32)(local_7b8),0x14);
        cm_fn_0066f4e0((int)local_500,_d___goals_0098bf48,local_790,
                     (int)(char)param_3[0x183],local_7b8);
      }
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 400) * 0x6e,
                           *(u32 *)(param_3 + 0x184),*(u32 *)(param_3 + 0x188),
                           *(u32 *)(param_3 + 0x18c),param_3 + 0x194);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 400) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x11:
    if (-1 < (char)param_3[0x19e]) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x19f),*(u32 *)(param_3 + 0x1a3),
                   *(u32 *)(param_3 + 0x1a7),local_790,200,2,*(u32 *)(param_3 + 0x1ab)
                  );
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0x1cc) * 0x245;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      bVar2 = param_3[0x1c7];
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_007e4ca0(CONCAT31((u32)(uVar8 >> 8),bVar2),(u32)(local_7e8),5);
      cm_fn_004bfa30(*(int *)(param_3 + 0x1bf) * 0x6b + DAT_00ae23d0,
                    CONCAT22(extraout_var_14,*(u16 *)(param_3 + 0x1c3)),
                    CONCAT22(extraout_var_32,*(u16 *)(param_3 + 0x1c5)),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0x1bf) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_15,*(u16 *)(param_3 + 0x1c3)),
                            CONCAT22(extraout_var_33,*(u16 *)(param_3 + 0x1c5)),3);
      cm_fn_0054a650((short int *)(param_3 + 0x1b7),(int)(u32)local_7b8,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_s___player_name_0098be98,(int)cVar1,(int)cVar5,
                    (int)cVar5,100,(int)(char)param_3[0x19e],local_790,local_6c8,local_7e8,local_5c8,
                    local_7b8);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0x1cc) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0x1bf) * 0x6b + DAT_00ae23d0);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x1ab) * 0x6e,
                           *(u32 *)(param_3 + 0x19f),*(u32 *)(param_3 + 0x1a3),
                           *(u32 *)(param_3 + 0x1a7),param_3 + 0x1af);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x1ab) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x12:
    if (-1 < (char)param_3[0x1d6]) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x1d7),*(u32 *)(param_3 + 0x1db),
                   *(u32 *)(param_3 + 0x1df),local_790,200,1,*(u32 *)(param_3 + 0x1e3)
                  );
      if (*(short *)(param_3 + 0x1ef) == 0) {
        cm_fn_0066f4e0((int)local_500,_s___player_na_0098be34,(int)(char)param_3[0x1d6]
                     ,local_790);
      }
      else {
        cm_fn_00669630(CONCAT22(extraout_var_16,*(short *)(param_3 + 0x1ef)),(u32)(param_2),(u32)(local_7b8),0x14);
        cm_fn_0066f4e0((int)local_500,_s___player_na_0098be58,(int)(char)param_3[0x1d6]
                     ,local_790,local_7b8);
      }
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x1e3) * 0x6e,
                           *(u32 *)(param_3 + 0x1d7),*(u32 *)(param_3 + 0x1db),
                           *(u32 *)(param_3 + 0x1df),param_3 + 0x1e7);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x1e3) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x13:
    if (-1.0 < *(float *)(param_3 + 0x1f1)) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x1f5),*(u32 *)(param_3 + 0x1f9),
                   *(u32 *)(param_3 + 0x1fd),local_790,200,1,*(u32 *)(param_3 + 0x201)
                  );
      if (*(short *)(param_3 + 0x20e) == 0) {
        cm_fn_0066f4e0((int)local_500,_s___0098bd88,
                     (double)*(float *)(param_3 + 0x1f1),local_790,(int)(char)param_3[0x20d]);
      }
      else {
        cm_fn_00669630(CONCAT22(extraout_var_17,*(short *)(param_3 + 0x20e)),(u32)(param_2),(u32)(local_7b8),0x14);
        cm_fn_0066f4e0((int)local_500,_s___0098bdd0,
                     (double)*(float *)(param_3 + 0x1f1),local_790,(int)(char)param_3[0x20d],
                     local_7b8);
      }
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x201) * 0x6e,
                           *(u32 *)(param_3 + 0x1f5),*(u32 *)(param_3 + 0x1f9),
                           *(u32 *)(param_3 + 0x1fd),param_3 + 0x205);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x201) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x14:
    if (-1 < (char)param_3[0x210]) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x211),*(u32 *)(param_3 + 0x215),
                   *(u32 *)(param_3 + 0x219),local_790,200,1,*(u32 *)(param_3 + 0x21d)
                  );
      if (*(short *)(param_3 + 0x229) == 0) {
        cm_fn_0066f4e0((int)local_500,_s___play_0098bd18,(int)(char)param_3[0x210]
                     ,local_790);
      }
      else {
        cm_fn_00669630(CONCAT22(extraout_var_18,*(short *)(param_3 + 0x229)),(u32)(param_2),(u32)(local_7b8),0x14);
        cm_fn_0066f4e0((int)local_500,_s___play_0098bd44,(int)(char)param_3[0x210]
                     ,local_790,local_7b8);
      }
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x21d) * 0x6e,
                           *(u32 *)(param_3 + 0x211),*(u32 *)(param_3 + 0x215),
                           *(u32 *)(param_3 + 0x219),param_3 + 0x221);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x21d) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x15:
    if (-1 < (char)param_3[0x22b]) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x22d),*(u32 *)(param_3 + 0x231),
                   *(u32 *)(param_3 + 0x235),local_790,200,1,*(u32 *)(param_3 + 0x239)
                  );
      if (*(short *)(param_3 + 0x245) == 0) {
        cm_fn_0066f4e0((int)local_500,_d___yello_0098bc54,local_790,
                     (int)(char)param_3[0x22b],(int)(char)param_3[0x22c]);
      }
      else {
        cm_fn_00669630(CONCAT22(extraout_var_19,*(short *)(param_3 + 0x245)),(u32)(param_2),(u32)(local_7b8),0x14);
        cm_fn_0066f4e0((int)local_500,_d___yello_0098bca8,local_790,
                     (int)(char)param_3[0x22b],(int)(char)param_3[0x22c],local_7b8);
      }
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x239) * 0x6e,
                           *(u32 *)(param_3 + 0x22d),*(u32 *)(param_3 + 0x231),
                           *(u32 *)(param_3 + 0x235),param_3 + 0x23d);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x239) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x16:
    if (-1 < *(short *)(param_3 + 0x247)) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x249),*(u32 *)(param_3 + 0x24d),
                   *(u32 *)(param_3 + 0x251),local_6c8,200,1,*(u32 *)(param_3 + 0x255)
                  );
      cm_fn_0066f4e0((int)local_500,_s___playe_0098bc2c,
                   (int)*(short *)(param_3 + 0x247),local_6c8);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x255) * 0x6e,
                           *(u32 *)(param_3 + 0x249),*(u32 *)(param_3 + 0x24d),
                           *(u32 *)(param_3 + 0x251),param_3 + 0x259);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x255) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x17:
    if (-1 < *(short *)(param_3 + 0x261)) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x263),*(u32 *)(param_3 + 0x267),
                   *(u32 *)(param_3 + 0x26b),local_6c8,200,1,*(u32 *)(param_3 + 0x26f)
                  );
      cm_fn_0066f4e0((int)local_500,_s___player_name_0098bc08,
                   (int)*(short *)(param_3 + 0x261),local_6c8);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x26f) * 0x6e,
                           *(u32 *)(param_3 + 0x263),*(u32 *)(param_3 + 0x267),
                           *(u32 *)(param_3 + 0x26b),param_3 + 0x273);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x26f) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x18:
    if (-1 < *(int *)(param_3 + 0x2a3)) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x283),*(u32 *)(param_3 + 0x287),
                   *(u32 *)(param_3 + 0x28b),local_790,200,2,*(u32 *)(param_3 + 0x28f)
                  );
      cm_fn_00540340((u32)(param_3 + 0x29b),(u32)(param_3 + 0x27b),(u32)local_7e0,5);
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0x2b0) * 0x245;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      bVar2 = param_3[0x2ab];
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_007e4ca0(CONCAT31((u32)(uVar8 >> 8),bVar2),(u32)(local_7e8),5);
      cm_fn_004bfa30(*(int *)(param_3 + 0x2a3) * 0x6b + DAT_00ae23d0,
                    CONCAT22(extraout_var_20,*(u16 *)(param_3 + 0x2a7)),
                    CONCAT22(extraout_var_34,*(u16 *)(param_3 + 0x2a9)),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0x2a3) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_21,*(u16 *)(param_3 + 0x2a7)),
                            CONCAT22(extraout_var_35,*(u16 *)(param_3 + 0x2a9)),3);
      cm_fn_0054a650((short int *)(param_3 + 0x29b),(int)(u32)local_7b8,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_v_0098bb7c,(int)cVar1,(int)cVar5,
                    (int)cVar5,100,local_790,local_7e0,local_6c8,local_7e8,local_5c8,local_7b8);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0x2b0) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0x2a3) * 0x6b + DAT_00ae23d0);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x28f) * 0x6e,
                           *(u32 *)(param_3 + 0x283),*(u32 *)(param_3 + 0x287),
                           *(u32 *)(param_3 + 0x28b),param_3 + 0x293);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x28f) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x19:
    if (-1 < *(int *)(param_3 + 0x2e2)) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x2c2),*(u32 *)(param_3 + 0x2c6),
                   *(u32 *)(param_3 + 0x2ca),local_790,200,2,*(u32 *)(param_3 + 0x2ce)
                  );
      cm_fn_00540340((u32)(param_3 + 0x2da),(u32)(param_3 + 0x2ba),(u32)(local_7e8),5);
      iVar7 = DAT_00ae23b4 + *(int *)(param_3 + 0x2ef) * 0x245;
      uVar8 = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      bVar2 = param_3[0x2ea];
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      cVar1 = *(char *)(iVar7 + 0x52);
      cm_fn_007e4ca0(CONCAT31((u32)(uVar8 >> 8),bVar2),(u32)local_7e0,5);
      cm_fn_004bfa30(*(int *)(param_3 + 0x2e2) * 0x6b + DAT_00ae23d0,
                    CONCAT22(extraout_var_22,*(u16 *)(param_3 + 0x2e6)),
                    CONCAT22(extraout_var_36,*(u16 *)(param_3 + 0x2e8)),3,local_5c8,200);
      cVar5 = cm_fn_004bff70(*(int *)(param_3 + 0x2e2) * 0x6b + DAT_00ae23d0,
                            CONCAT22(extraout_var_23,*(u16 *)(param_3 + 0x2e6)),
                            CONCAT22(extraout_var_37,*(u16 *)(param_3 + 0x2e8)),3);
      cm_fn_0054a650((short int *)(param_3 + 0x2da),(int)(u32)local_7b8,0x14,0xff);
      cm_fn_0066f4e0((int)local_500,_v_0098bb7c,(int)cVar1,(int)cVar5,
                    (int)cVar5,100,local_790,local_7e8,local_6c8,local_7e0,local_5c8,local_7b8);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0x2ef) * 0x245);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),2000,*(int *)(param_3 + 0x2e2) * 0x6b + DAT_00ae23d0);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x2ce) * 0x6e,
                           *(u32 *)(param_3 + 0x2c2),*(u32 *)(param_3 + 0x2c6),
                           *(u32 *)(param_3 + 0x2ca),param_3 + 0x2d2);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_790),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x2ce) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x1a:
    if (-1 < *(short *)(param_3 + 0x2f9)) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x2fb),*(u32 *)(param_3 + 0x2ff),
                   *(u32 *)(param_3 + 0x303),local_6c8,200,1,*(u32 *)(param_3 + 0x307)
                  );
      cm_fn_0066f4e0((int)local_500,_0098bb58,local_6c8,
                   (int)*(short *)(param_3 + 0x2f9));
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x307) * 0x6e,
                           *(u32 *)(param_3 + 0x2fb),*(u32 *)(param_3 + 0x2ff),
                           *(u32 *)(param_3 + 0x303),param_3 + 0x30b);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x307) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x1b:
    if (-1 < *(int *)(param_3 + 0x313)) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x317),*(u32 *)(param_3 + 0x31b),
                   *(u32 *)(param_3 + 799),local_6c8,200,1,*(u32 *)(param_3 + 0x323));
      cm_fn_0054a650((short int *)(param_3 + 0x333),(int)(u32)local_790,100,0xff);
      *(volatile int *)local_7a0 = *(volatile int *)(param_3 + 0x313);
      uVar14 = 6;
      seh_frame.state = 1;
      uVar12 = cm_fn_0043f460(local_7a0,6);
      cm_fn_00441c10((u32)(local_30c),200,(u32)uVar12,(u32)(uVar12>>32),uVar14);
      u32 index = *(volatile u32 *)(param_3 + 0x32f);
      iVar7 = CM_GLOBAL(volatile u32, 0x00ae23b4) + index * 0x245u;
      uVar8 = 0xffffffff;
      seh_frame.state = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_5c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      bVar2 = param_3[0x33b];
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      iVar7 = (int)*(char *)(iVar7 + 0x52);
      if (bVar2 == 0) {
        pcVar13 = _0098bac4;
      }
      else {
        pcVar13 = _s___player_n_0098bb0c;
      }
      cm_fn_0066f4e0((int)(local_500),pcVar13,iVar7,iVar7,100,local_30c,local_6c8,local_5c8,local_790);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0x32f) * 0x245);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x323) * 0x6e,
                           *(u32 *)(param_3 + 0x317),*(u32 *)(param_3 + 0x31b),
                           *(u32 *)(param_3 + 799),param_3 + 0x327);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x323) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x1c:
    if (-1 < *(int *)(param_3 + 0x33c)) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x340),*(u32 *)(param_3 + 0x344),
                   *(u32 *)(param_3 + 0x348),local_5c8,200,1,*(u32 *)(param_3 + 0x34c)
                  );
      cm_fn_0054a650((short int *)(param_3 + 0x35c),(int)(u32)local_790,100,0xff);
      *(volatile int *)local_794 = *(volatile int *)(param_3 + 0x33c);
      uVar14 = 6;
      seh_frame.state = 2;
      uVar12 = cm_fn_0043f460(local_794,6);
      cm_fn_00441c10((u32)(local_30c),200,(u32)uVar12,(u32)(uVar12>>32),uVar14);
      u32 index = *(volatile u32 *)(param_3 + 0x358);
      iVar7 = CM_GLOBAL(volatile u32, 0x00ae23b4) + index * 0x245u;
      uVar8 = 0xffffffff;
      seh_frame.state = 0xffffffff;
      pcVar13 = (char *)(iVar7 + 0x38);
      do {
        pcVar10 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar13 = pcVar10 + -uVar8;
      pcVar10 = local_6c8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(u32 *)pcVar10 = *(u32 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar10 = pcVar10 + 4;
      }
      bVar2 = param_3[0x364];
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar10 = pcVar10 + 1;
      }
      iVar7 = (int)*(char *)(iVar7 + 0x52);
      if (bVar2 == 0) {
        pcVar13 = _0098ba38;
      }
      else {
        pcVar13 = _s___player_n_0098ba7c;
      }
      cm_fn_0066f4e0((int)(local_500),pcVar13,iVar7,iVar7,100,local_30c,local_5c8,local_6c8,local_790);
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      cm_fn_004ae8a0((u32)param_5,(const char *)(local_6c8),0x7d5,DAT_00ae23b4 + *(int *)(param_3 + 0x358) * 0x245);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x34c) * 0x6e,
                           *(u32 *)(param_3 + 0x340),*(u32 *)(param_3 + 0x344),
                           *(u32 *)(param_3 + 0x348),param_3 + 0x350);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_5c8),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x34c) * 0x6e);
        ExceptionList = seh_frame.prev;
        return 1;
      }
    }
    break;
  case 0x1d:
    iVar6 = *(int *)(param_3 + 0x365);
    if (iVar6 < 0) {
      ExceptionList = seh_frame.prev;
      return 1;
    }
    *(volatile int *)local_79c = iVar6;
    uVar14 = 6;
    seh_frame.state = 3;
    uVar12 = cm_fn_0043f460(local_79c,6);
    cm_fn_00441c10((u32)(local_30c),200,(u32)uVar12,(u32)(uVar12>>32),uVar14);
    year = *(volatile u16 *)(param_3 + 0x369);
    goto joined_r0x0044c425;
  case 0x1e:
    iVar6 = *(int *)(param_3 + 0x36b);
    if (iVar6 < 0) {
      ExceptionList = seh_frame.prev;
      return 1;
    }
    *(volatile int *)local_798 = iVar6;
    uVar14 = 6;
    seh_frame.state = 4;
    uVar12 = cm_fn_0043f460(local_798,6);
    cm_fn_00441c10((u32)(local_30c),200,(u32)uVar12,(u32)(uVar12>>32),uVar14);
    year = *(volatile u16 *)(param_3 + 0x36f);
 joined_r0x0044c425:
    seh_frame.state = 0xffffffff;
    if (year == 0) {
      cm_fn_0066f4e0((int)(local_500),_0098ba10,local_30c);
    }
    else {
      cm_fn_0066f4e0((int)(local_500),_0098ba1c,local_30c,(int)year);
    }
 LAB_0044c46a:
    cm_fn_004ae660((void *)param_5,(u32)local_500);
    break;
  case 0x1f:
    if (-1 < *(int *)(param_3 + 0x37d)) {
      cm_fn_0053e140(*(u32 *)(param_3 + 0x371),*(u32 *)(param_3 + 0x375),
                   *(u32 *)(param_3 + 0x379),local_500,200,1,*(int *)(param_3 + 0x37d));
      cm_fn_004ae660((void *)param_5,(u32)local_500);
      iVar7 = cm_fn_0053e990(DAT_00ae23bc + *(int *)(param_3 + 0x37d) * 0x6e,
                           *(u32 *)(param_3 + 0x371),*(u32 *)(param_3 + 0x375),
                           *(u32 *)(param_3 + 0x379),param_3 + 0x381);
      if (iVar7 != 0) {
        cm_fn_004ae8a0((u32)param_5,(const char *)(local_500),0x7d7,DAT_00ae23bc + *(int *)(param_3 + 0x37d) * 0x6e);
      }
    }
    ExceptionList = seh_frame.prev;
    return 1;
  default:
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0),0,0,local_20c,local_10c);
    uVar14 = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar14,local_20c,local_10c,0xecf);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    ExceptionList = seh_frame.prev;
    return 0;
  }
  ExceptionList = seh_frame.prev;
  return 1;
}
