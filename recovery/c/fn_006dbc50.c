/* Draft for preferred-image VA 0x006dbc50, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 1079: cast argument 1 of cm_fn_006e1940 to (u32); line 993: cast assigned value to (int); line 980: cast assigned value to (u32); line 949: cast argument 2 of cm_fn_005e8290 to (const char *); line 948: cast argument 2 of cm_fn_00944c9f to (u32); line 948: cast argument 1 of cm_fn_00944c9f to (u32); line 947: cast assigned value to (u32); line 946: cast argument 1 of cm_fn_00944cff to (u32); line 928: cast argument 1 of cm_fn_005fd210 to (void *); line 832: cast argument 2 of cm_fn_006e0230 to (int *); line 832: cast argument 1 of cm_fn_006e0230 to (int); line 784: cast argument 2 of cm_fn_005e8290 to (const char *); line 783: cast argument 2 of cm_fn_00944c9f to (u32); line 783: cast argument 1 of cm_fn_00944c9f to (u32); line 782: cast assigned value to (u32); line 781: cast argument 1 of cm_fn_00944cff to (u32); line 778: cast argument 1 of cm_fn_006e1940 to (u32); line 763: cast argument 1 of cm_fn_0053b900 to (u32 *); line 735: cast argument 1 of cm_fn_0053b900 to (u32 *); line 715: cast argument 1 of cm_fn_0053b900 to (u32 *); line 700: cast argument 1 of cm_fn_0053b900 to (u32 *); line 664: cast argument 1 of cm_fn_004cf5a0 to (u32); line 656: cast argument 1 of cm_fn_004cf5a0 to (u32); line 640: cast argument 1 of cm_fn_004cf6d0 to (u32); line 639: cast argument 2 of cm_fn_008cf5e0 to (u32); line 639: cast argument 1 of cm_fn_008cf5e0 to (int); line 636: cast argument 1 of cm_fn_007757d0 to (u32); line 635: cast argument 1 of cm_fn_0055d270 to (u32); line 625: ca */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define ExceptionList CM_FS(void *, 0)
#define DAT_009cf684 CM_GLOBAL(int, 0x009cf684)
#define DAT_009cf6e8 CM_GLOBAL(int, 0x009cf6e8)
#define DAT_009cf6f0 CM_GLOBAL(int, 0x009cf6f0)
#define DAT_009cf6f8 CM_GLOBAL(int, 0x009cf6f8)
#define DAT_00a1594c CM_GLOBAL(u8, 0x00a1594c)
#define DAT_00adadfc CM_GLOBAL(int, 0x00adadfc)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23d0 CM_GLOBAL(int, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c90 CM_GLOBAL(u32, 0x00ae2c90)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00c520c2 CM_GLOBAL(u8, 0x00c520c2)
#define LAB_008520c2 CM_GLOBAL(u8, 0x008520c2)
#define LAB_0095d452 CM_GLOBAL(u8, 0x0095d452)
#define _DAT_00ae1080 CM_GLOBAL(volatile u32, 0x00ae1080)
#define _s_00a520bc ((char *)0x00a520bc)
#define s_3_5_2_Attacking_00a1593c ((char *)0x00a1593c)
#define s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a15da4 ((char *)0x00a15da4)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_Not_set_00a15934 ((char *)0x00a15934)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
extern u32 CM_THISCALL cm_fn_0048f150(u32 self, volatile u32 target_arg);
extern u32 CM_THISCALL cm_fn_004a4850(u32 self, u32 target);
extern u8 CM_CDECL cm_fn_004b02e0(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_004b0700(u32 v);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004cf6d0(u32 self, u32 argument);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_0053c590(u32 club, u8 mode, u32 filter);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32 *CM_THISCALL cm_fn_0054c5b0(u32 self, u32 output, u32 index);
extern u32 CM_THISCALL cm_fn_0055d270(u32 self, volatile u32 person, u32 club_key, u32 amount_arg, u32 match_arg);
extern void cm_fn_005a8f60(void);
extern u32 CM_THISCALL cm_fn_005acbe0(u32 self, u32 first_day, u32 first_year, u32 last_day, u32 last_year, u32 club_arg, u32 output_arg, u32 key_arg, u32 filter_arg, u32 side_arg);
extern u16 CM_THISCALL cm_fn_005b2ae0(u32 obj, u8 kind, u32 arg2);
extern u32 CM_THISCALL cm_fn_005b50d0(u32 self, u32 flag);
extern unsigned long long CM_THISCALL cm_fn_005b5270(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_005b57c0(u32 self, u32 index);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern unsigned long long CM_THISCALL cm_fn_005fd210(void *self,u32 arg1);
extern u32 CM_THISCALL cm_fn_005fea50(u32 self, s8 category, u32 person);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u8 CM_THISCALL cm_fn_0062c400(u32 self, u32 person);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_006ddab0(u32 self);
extern u8 CM_THISCALL cm_fn_006df460(u32 self);
extern u32 CM_THISCALL cm_fn_006e0230(int param_1,int *param_2,u32 param_3,u32 param_4,u32 param_5);
extern u32 CM_THISCALL cm_fn_006e0d00(int param_1,u32 param_2,int param_3,u32 param_4);
extern u32 CM_THISCALL cm_fn_006e1940(u32 self,volatile u32 list_arg,volatile u32 count_arg);
extern u32 cm_fn_006e2000(int *param_1,u32 param_2,u8 *param_3,u32 param_4,u32 param_5,int *param_6, u32 param_7,int param_8,int param_9,u32 param_10,u32 param_11, u32 *param_12,u8 *param_13,u32 param_14,u32 param_15);
extern void cm_fn_006e8910(int param_1,u32 param_2,u8 *param_3,u32 param_4,u32 param_5, u32 param_6,u32 param_7,int *param_8,u32 param_9,u32 param_10, int *param_11,short *param_12,u16 *param_13,u32 *param_14, u8 *param_15,int param_16);
extern u32 CM_THISCALL cm_fn_007757d0(u32 self, volatile u32 person_argument, volatile u32 date_argument, volatile u32 club_filter_argument, volatile u32 text_argument, volatile u32 match_argument);
extern u32 CM_THISCALL cm_fn_008968f0(u32 self, u32 input, u32 index, u32 third);
extern u32 CM_THISCALL cm_fn_00896a90(u32 self, u32 source, u8 selector, u32 target, volatile u32 key);
extern u32 CM_THISCALL cm_fn_00896c60(u32 self, u32 club, volatile u32 person_arg, volatile u32 last_arg, volatile u32 option);
extern u32 CM_THISCALL cm_fn_00896fe0(u32 self,u32 key,volatile u32 second_arg, volatile u32 mode_arg,volatile u32 restore_arg);
extern u8 CM_THISCALL cm_fn_008972c0(u32 self, u32 club, u32 person, u32 flag);
extern u32 CM_THISCALL cm_fn_00897760(u32 self, u32 object, s8 index, u32 mode);
extern u32 CM_THISCALL cm_fn_008c7560(u32 self, u32 person, u32 club, u32 flag);
extern u32 CM_THISCALL cm_fn_008cf5e0(int param_1, u32 param_2, int param_3);
extern u32 CM_THISCALL cm_fn_008cf880(u32 self, u32 club, u32 record, u32 text, u32 players, u32 unused, u32 output);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern void *CM_CDECL cm_fn_00945501(u32 arg1, u32 arg2);
extern void cm_fn_00945934(u32 param_1);

/* NOTE: Globals starting with '_' overlap smaller symbols at the same address */

#define G(va) CM_GLOBAL(volatile u32, (va))
#define W(off) (*(u16 *)(scratch + (off)))
#define D(off) (*(u32 *)(scratch + (off)))
#define B(off) (*(u8 *)(scratch + (off)))
#define local_746 (*(s8 *)(scratch + 0x12))
#define local_744 D(0x14)
#define local_740 ((u32 *)(scratch + 0x18))
#define local_734 D(0x24)
#define local_730 D(0x28)
#define local_72a B(0x2e)
#define local_729 B(0x2f)
#define local_728 D(0x30)
#define local_721 B(0x37)
#define local_720 W(0x38)
#define local_71e W(0x3a)
#define local_718 W(0x40)
#define local_710 (scratch + 0x48)
#define local_708 W(0x50)
#define local_706 W(0x52)
#define local_704 W(0x54)
#define local_702 W(0x56)
#define local_700 W(0x58)
#define local_6fe W(0x5a)
#define local_6fc W(0x5c)
#define local_6fa W(0x5e)
#define local_6f8 W(0x60)
#define local_6f6 W(0x62)
#define local_6f4 W(0x64)
#define local_6f2 W(0x66)
#define local_6f0 W(0x68)
#define local_6ee W(0x6a)
#define local_6ec W(0x6c)
#define local_6e0 (scratch + 0x78)
#define local_6d8 (scratch + 0x80)
#define local_6d6 D(0x82)
#define local_6ce D(0x8a)
#define local_6c8 D(0x90)
#define local_6c4 D(0x94)
#define local_6c0 D(0x98)
#define local_6bc D(0x9c)
#define local_6b8 D(0xa0)
#define local_6ac (scratch + 0xac)
#define local_6a4 (scratch + 0xb4)
#define local_670 ((short *)(scratch + 0xe8))
#define local_658 W(0x100)
#define local_60c ((int *)(scratch + 0x14c))
#define local_5e0 ((u32 *)(scratch + 0x178))
#define local_544 ((u16 *)(scratch + 0x214))
#define local_4e0 ((int *)(scratch + 0x278))
#define local_418 ((int *)(scratch + 0x340))
#define local_3ec ((int *)(scratch + 0x36c))
#define local_2ec (scratch + 0x46c)
#define local_1ec (scratch + 0x56c)
#define local_19c ((u32 *)(scratch + 0x5bc))
#define DATE(out, index) cm_fn_0054c5b0(0xae2c90, (u32)(out), (index))
#define SF(off) CM_GLOBAL(volatile u32, (u32)param_1 + (off))
#define CLUB SF(0x2f)
#define SIDE ((u32)(s32)CM_GLOBAL(volatile s8, (u32)param_1 + 0x19))
#define LOOKUP(person) cm_fn_008972c0(G(0xde1d08), CLUB, (u32)(person), SIDE)
#define PERSON_TEST(person, key) cm_fn_0055d270(G(0xae28f0), (u32)(person), (u32)(key), 1, 0)
#define REPORT_TEST(person, date) cm_fn_007757d0(G(0xb74318), (u32)(person), (u32)(date), CLUB, 0, 0)
#define DCONST(va) CM_GLOBAL(volatile double, (va))

char CM_THISCALL cm_fn_006dbc50(int param_1,int param_2,volatile u32 mode_arg)

{
  u8 bVar1;
  u8 bVar2;
  long double dVar3;
  long double dVar4;
  u8 bVar5;
  char cVar6;
  char cVar7;
  u8 uVar8;
  short sVar9;
  u16 uVar10;
  u32 uVar11;
  int *piVar12;
  u32 *puVar13;
  int iVar14;
  u32 *puVar15;
  int *piVar16;
  char *pcVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  u32 uVar22;
  char *pcVar23;
  u8 *pbVar24;
  short *psVar25;
  u8 bVar26;
  unsigned long long uVar27;
  u8 scratch[0x74c] __attribute__((aligned(4)));
  int *local_738;
  volatile struct { void *prev; u32 handler; u32 state; } frame;
  volatile u8 *param_3 = (volatile u8 *)&mode_arg;
  u32 opponent;
  u32 record;
  u32 record_id;
  u8 mode;
  
  frame.state = 0xffffffff;
  frame.handler = 0x0095d452;
  frame.prev = ExceptionList;
  ExceptionList = (void *)&frame;
  local_729 = '\0';
  local_721 = '\0';
  cm_fn_0068d020((u32)local_6d8);
  frame.state = 0;
  local_738 = (int *)0x0;
  D(0x20) = 0;
  cm_fn_0054a110(&local_720);
  *(volatile u8 *)&frame.state = 1;
  DATE(local_6ac, 2);
  *(volatile u8 *)&frame.state = 2;
  B(0x30) = 0;
  local_72a = '\0';
  if (param_2 == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a15da4),0,0,local_2ec,local_3ec);
    uVar11 = (u32)cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, uVar11, local_2ec, local_3ec, 0x174);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  psVar25 = local_670;
  for (iVar18 = 0; iVar18 < 0x19; ++iVar18)
    D(0xe8 + iVar18 * 4) = 0;
  piVar12 = local_60c;
  for (iVar18 = 0x32; iVar18 != 0; iVar18 = iVar18 + -1) {
    *piVar12 = 0;
    piVar12 = piVar12 + 1;
  }
  local_6c8 = 0;
  local_6c4 = 0;
  local_6c0 = 0;
  uVar11 = G(SF(0x12) + 0x4792);
  opponent = CLUB;
  bVar1 = CM_GLOBAL(volatile u8, uVar11 + 0x4d);
  local_6bc = 0;
  bVar5 = (bVar1 & 0xf) + 0xb;
  local_6b8 = 0;
  cVar6 = cm_fn_0053c590(opponent,0,1);
  cVar7 = CM_GLOBAL(volatile s8, (u32)param_1 + 0x19);
  local_746 = (s8)cVar6;
  B(0x13) = bVar5;
  *(u8 *)(param_1 + 0x16) = 0;
  if (((((cVar7 == '\0') && (5999 < *(short *)(*(int *)(param_1 + 0x2f) + 0x80))
        ) && (**(int **)(param_1 + 0x37) != -2)) &&
      ((iVar18 = cm_fn_00600a50(*(int *)(param_1 + 0x2f),0,1,0,0), iVar18 == 0 &&
       (iVar18 = cm_fn_0053b900((u32 *)(*(u32 *)(param_1 + 0x2f))), iVar18 == 0)))) && ('\x1e' < cVar6))
  {
    DATE(scratch + 0xa4, 1);
    *(volatile u8 *)&frame.state = 3;
    DATE(&local_718, 7);
    *(volatile u8 *)&frame.state = 4;
    sVar9 = cm_fn_005acbe0(G(0xae2a58), D(0xa4), D(0xa6), D(0x40),
                          D(0x42),**(u32 **)(param_1 + 0x2f),(u32)local_6d8
                         ,0xffffffff,0xfffffffe,1);
    if (sVar9 != 0) {
      record = SF(0x37);
      piVar16 = (int *)G(record + 0x14);
      record_id = G((u32)piVar16);
      if (record_id == (u32)DAT_009cf6f8)
        sVar9 = CM_GLOBAL(s16, (u32)DAT_00ae23d0 + (u32)DAT_009cf6f0 * 107 + 0x69);
      else
        sVar9 = CM_GLOBAL(s16, (u32)piVar16 + 0x69);
      local_744 = 333 * sVar9 + CM_GLOBAL(s16, (u32)param_2 + 0x80) / 3;
      iVar18 = record;
      if (record_id != (u32)DAT_009cf6f8) {
        if (*(char *)(iVar18 + 0x3a) == '\b') {
          if ((((*(char *)(param_1 + 0x18) == '\x01') ||
               (((sVar9 = *(short *)(iVar18 + 0x30), sVar9 == 0x78 || (sVar9 == 0x79)) ||
                (sVar9 == 0x7a)))) ||
              ((((sVar9 == 0x7b || (sVar9 == 0x7c)) || (sVar9 == 0x82)) ||
               ((sVar9 == 0x83 || (sVar9 == 0x84)))))) ||
             (((((sVar9 == 0x85 || (((sVar9 == 0x86 || (sVar9 == 0x87)) || (sVar9 == 0x96)))) ||
                ((sVar9 == 0x97 || (sVar9 == 0x98)))) || (sVar9 == 0x99)) ||
              ((sVar9 == 0x9a || (sVar9 == 0x9b)))))) {
LAB_006dbf9f:
            *(u8 *)(param_1 + 0x16) = 1;
          }
        }
        else if ((record_id == (u32)DAT_009cf6e8) && (*(char *)(iVar18 + 0x42) == -1))
        goto LAB_006dbf9f;
      }
      local_734 = (u32)*(char *)(*(char *)(param_1 + 0x18) + 0x1ad + *(int *)(param_1 + 0x12));
      dVar3 = (long double)(s32)local_734 * DCONST(0x96d438);
      dVar3 += DCONST(0x967890);
      dVar4 = DCONST(0x968dc0);
      if (dVar3 > dVar4)
        dVar3 = dVar4;
      local_744 = (u32)(long long)((s32)local_744 * dVar3);
      cVar7 = cm_fn_004b02e0(param_2,*(u32 *)(param_1 + 0x2f));
      if (cVar7 == '\0') {
        iVar18 = *(int *)(param_1 + 0x2f);
        if (((param_2 == *(int *)(iVar18 + 0xb3)) || (param_2 == *(int *)(iVar18 + 0xb7))) ||
           (param_2 == *(int *)(iVar18 + 0xbb))) {
          local_744 = (u32)(long long)((long double)(s32)local_744 * DCONST(0x968940));
        }
      }
      else {
        local_744 = (u32)(long long)((long double)(s32)local_744 * DCONST(0x968f98));
        *(u8 *)(param_1 + 0x16) = 1;
      }
      iVar18 = cm_fn_0048f150(G((u32)DAT_00adadfc + G(SF(0x37)) * 4), CLUB);
      if (iVar18 == 0) {
        *(u8 *)(param_1 + 0x16) = 0;
        if (*(int *)(param_1 + 0x1b) == 0) {
          local_744 = (int)local_744 / 2;
        }
        else {
          local_734 = (u32)*(char *)(*(int *)(param_1 + 0x1b) + 0x5c);
          dVar3 = (long double)(s32)local_734 * DCONST(0x968a90);
          local_744 = (u32)(long long)(dVar3 * (s32)local_744);
        }
      }
      local_6ce = local_6d6;
      piVar12 = (int *)cm_fn_0068d1b0((u32)local_6d8);
      local_738 = piVar12;
      D(0x20) = (u32)piVar12;
      if ((piVar12 != (int *)0x0) && (*piVar12 != -2)) {
        uVar10 = CM_GLOBAL(u16, (u32)piVar12 + 0x28);
        uVar11 = cm_fn_00549ef0(&local_734, CM_GLOBAL(u16, (u32)piVar12 + 0x2a), uVar10);
        *(volatile u8 *)&frame.state = 5;
        cm_fn_00417c10((u32 *)&local_720,local_740,(u16 *)uVar11);
        iVar18 = *(int *)(param_1 + 0x2f);
        iVar14 = piVar12[7];
        piVar16 = (int *)piVar12[5];
        *(volatile u8 *)&frame.state = 4;
        if (iVar18 == iVar14) {
          iVar14 = piVar12[8];
          if (*piVar16 == DAT_009cf6f8) {
            sVar9 = CM_GLOBAL(s16, (u32)DAT_009cf6f0 * 107 + 0x69 + (u32)DAT_00ae23d0);
          }
          else {
            sVar9 = *(short *)((int)piVar16 + 0x69);
          }
          uVar22 = CM_GLOBAL(s16, (u32)iVar14 + 0x80) / 3 + sVar9 * 333;
          local_740[0] = uVar22;
          cVar7 = cm_fn_004b02e0(iVar14,iVar18);
          if (cVar7 == '\0') {
            iVar18 = *(int *)(param_1 + 0x2f);
            iVar14 = piVar12[8];
            if (((iVar14 == *(int *)(iVar18 + 0xb3)) || (iVar14 == *(int *)(iVar18 + 0xb7))) ||
                (iVar14 == *(int *)(iVar18 + 0xbb))) {
              uVar22 = (u32)(long long)((long double)(s32)local_740[0] * DCONST(0x969588));
              local_740[0] = uVar22;
            }
          }
          else {
            uVar22 = (u32)(long long)((long double)(s32)local_740[0] * DCONST(0x968940));
            local_740[0] = uVar22;
          }
          iVar18 = *(int *)(param_1 + 0x2f);
          if (piVar12[6] != *(int *)(iVar18 + 0x69)) {
            opponent = piVar12[8];
LAB_006dc2a9:
            uVar22 = (u32)(long long)((long double)(s32)local_740[0] *
                DCONST(G((u32)iVar18 + 0x53) == G(opponent + 0x53) ? 0x9689c0 : 0x968978));
            local_740[0] = uVar22;
          }
        }
        else {
          if (*piVar16 == DAT_009cf6f8) {
            sVar9 = CM_GLOBAL(s16, (u32)DAT_009cf6f0 * 107 + 0x69 + (u32)DAT_00ae23d0);
          }
          else {
            sVar9 = *(short *)((int)piVar16 + 0x69);
          }
          uVar22 = CM_GLOBAL(s16, (u32)iVar14 + 0x80) / 3 + sVar9 * 333;
          local_740[0] = uVar22;
          cVar7 = cm_fn_004b02e0(iVar14,iVar18);
          if (cVar7 == '\0') {
            iVar18 = *(int *)(param_1 + 0x2f);
            iVar14 = piVar12[7];
            if (((iVar14 == *(int *)(iVar18 + 0xb3)) || (iVar14 == *(int *)(iVar18 + 0xb7))) ||
                (iVar14 == *(int *)(iVar18 + 0xbb))) {
              uVar22 = (u32)(long long)((long double)(s32)local_740[0] * DCONST(0x969588));
              local_740[0] = uVar22;
            }
          }
          else {
            uVar22 = (u32)(long long)((long double)(s32)local_740[0] * DCONST(0x968940));
            local_740[0] = uVar22;
          }
          iVar18 = *(int *)(param_1 + 0x2f);
          if (piVar12[6] != *(int *)(iVar18 + 0x69)) {
            opponent = piVar12[7];
            goto LAB_006dc2a9;
          }
        }
        iVar18 = cm_fn_0048f150(G((u32)DAT_00adadfc + (u32)*piVar12 * 4), iVar18);
        if (iVar18 == 0) {
          local_740[0] = (int)uVar22 / 3;
        }
        else {
          iVar18 = cm_fn_004b0700(**(u32 **)(param_1 + 0x37));
          if (((iVar18 != 0) &&
              ((*(char *)((int)piVar12 + 0x3a) == '\b' || (*(char *)((int)piVar12 + 0x3a) == '\a')))
              ) && ((-1 < *piVar12 &&
                    ((iVar18 = *(int *)(DAT_00adadfc + *piVar12 * 4), iVar18 != 0 &&
                     (*(int *)(iVar18 + 8) != 0)))))) {
            iVar18 = cm_fn_004a4850(G((u32)iVar18 + 8), CLUB);
            if ((iVar18 == 0) || (bVar2 = *(u8 *)(iVar18 + 0x72), bVar2 == 0)) {
              local_740[0] = (int)uVar22 / 2;
            }
            else if (6 < bVar2) {
              local_740[0] = (int)(uVar22 * 6) / (int)(u32)bVar2;
            }
          }
        }
        for (iVar20 = 1; iVar20 <= 7; ++iVar20) {
          puVar13 = DATE(local_710, iVar20);
          uVar22 = ((volatile u32 *)puVar13)[0];
          uVar11 = ((volatile u32 *)puVar13)[1];
          local_734 = uVar22;
          local_730 = uVar11;
          if ((u16)(uVar22 >> 16) == local_71e && (u16)uVar22 == local_720) {
            if (iVar20 != 4)
              local_740[0] = (u32)(long long)((long double)(s32)local_740[0] *
                DCONST(0x96d4c0 - 8 * (iVar20 - 1 - (iVar20 > 4))));
            break;
          }
        }
        cVar6 = local_746;
        dVar4 = (s32)local_740[0];
        dVar3 = (s32)local_744;
        if (((dVar4 <= dVar3 + dVar3) || (cVar6 < ')')) || (6999 < (int)local_744)) {
          if ((!(dVar4 > dVar3 * DCONST(0x968dc0)) || (cVar6 < '$')) || (0x2133 < (int)local_744)) {
            if ((dVar3 * DCONST(0x9689c0) < dVar4) && ((int)local_744 < 10000)) {
              *(u8 *)(param_1 + 0x1a) = 2;
            }
          }
          else {
            *(u8 *)(param_1 + 0x1a) = 1;
          }
        }
        else {
          *(u8 *)(param_1 + 0x1a) = 0;
        }
      }
    }
    *(volatile u8 *)&frame.state = 2;
  }
  if (((*(char *)(param_1 + 0x1a) != '\x03') &&
      (iVar18 = cm_fn_00600a50(*(u32 *)(param_1 + 0x2f),0,1,0,0), iVar18 == 0)) &&
     (iVar18 = cm_fn_0053b900((u32 *)(*(u32 *)(param_1 + 0x2f))), iVar18 == 0)) {
    cVar6 = *(char *)(param_1 + 0x1a);
    if (cVar6 == '\0') {
      local_708 = 1;
      local_702 = 0x204;
      local_700 = 0x204;
      local_6fe = 0x204;
      local_706 = 0x804;
      local_704 = 0x84;
      local_6fc = 0x810;
      local_6fa = 0x90;
      local_6f8 = 0x210;
      local_6f6 = 0x210;
      local_6f4 = 0x210;
      local_6f2 = 0x40;
      local_6f0 = 0x40;
      local_6ee = 0x40;
      B(0x30) = 0xe;
      local_6ec = 0x40;
    }
    else if (cVar6 == '\x01') {
      local_704 = 0x204;
      local_708 = 4;
      local_706 = 4;
      local_702 = 0x10;
      local_700 = 0x10;
      local_6fe = 0x210;
      local_6fc = 0x40;
      B(0x30) = 7;
      local_6fa = 0x40;
    }
    else if (cVar6 == '\x02') {
      local_708 = 4;
      local_706 = 0x10;
      B(0x30) = 2;
      local_704 = 0x40;
    }
    B(0x18) = 0;
    piVar12 = (int *)0x0;
    piVar16 = local_738;
    do {
      iVar18 = *(int *)((int)piVar12 + *(int *)(param_1 + 0x27));
      if (((iVar18 != 0) && (*(int *)(iVar18 + 0x61) != 0)) &&
         ((('\x0f' < *(char *)(iVar18 + 0x18) ||
           ((iVar14 = *(int *)(*(int *)(param_1 + 0x37) + 0x14), iVar14 == 0 ||
             (*(short *)(iVar14 + 0x69) < 0xb)))) && (cVar6 = cm_fn_0062c400(G(0xb63d28),iVar18), cVar6 != '\x02'))
         )) {
        if (*(char *)(param_1 + 0x19) == '\0') {
          if (piVar16 != (int *)0x0) {
            if (((*(int *)(*(int *)(param_1 + 0x37) + 0x14) == piVar16[5]) ||
                 (iVar14 = PERSON_TEST(iVar18, piVar16[5]), iVar14 == 0)) &&
                (cVar6 = cm_fn_008cf5e0(G(0xde1f54),iVar18,(u32)piVar16), cVar6 == '\0')) {
              iVar14 = REPORT_TEST(iVar18,&local_720);
              goto joined_r0x006dc786;
            }
            goto LAB_006dc87c;
          }
        }
        else if (**(int **)(param_1 + 0x37) != -2) {
          iVar14 = PERSON_TEST(iVar18,(*(int **)(param_1 + 0x37))[5]);
joined_r0x006dc786:
          if (iVar14 != 0) goto LAB_006dc87c;
        }
        if (**(int **)(param_1 + 0x37) == DAT_009cf684) {
          iVar14 = REPORT_TEST(iVar18,local_6ac);
        }
        else {
          iVar14 = REPORT_TEST(iVar18,0xae2c90);
        }
        if (iVar14 == 0) {
          iVar14 = cm_fn_004cf6d0(G(0xae1050),iVar18);
          if (iVar14 == 0) {
LAB_006dc868:
            local_4e0[(s8)local_740[0]] = iVar18;
            ++B(0x18);
          }
          else {
            _DAT_00ae1080 = cm_fn_004cf5a0(G(0xae1050),iVar18);
            if (_DAT_00ae1080 == 0) {
              iVar14 = 0;
            }
            else {
              iVar14 = DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245;
            }
            if (iVar14 != *(int *)(param_1 + 0x2f)) {
              _DAT_00ae1080 = cm_fn_004cf5a0(G(0xae1050),iVar18);
              if (_DAT_00ae1080 == 0) {
                iVar14 = 0;
              }
              else {
                iVar14 = DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245;
              }
              iVar20 = cm_fn_00540a50(*(u32 *)(param_1 + 0x2f),0,1);
              piVar16 = local_738;
              if (iVar14 != iVar20) goto LAB_006dc868;
            }
          }
        }
      }
LAB_006dc87c:
      uVar22 = local_740[0];
      piVar12 = piVar12 + 1;
    } while ((int)piVar12 < 200);
    if ((char)local_740[0] != '\0') {
      iVar18 = cm_fn_006e1940(param_1,(u32)local_4e0,local_740[0]);
      *(int *)(param_1 + 0x3b) = iVar18;
      if (iVar18 == 0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a15da4),0,0,local_3ec,local_2ec);
        uVar11 = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, uVar11, local_3ec, local_2ec, 0x302);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
    }
    pcVar23 = (char *)(&LAB_008520c2);
    if (*(char *)(param_1 + 0x19) == '\0') {
      pcVar23 = _s_00a520bc + 6;
    }
    else {
      iVar18 = cm_fn_00600a50(*(u32 *)(param_1 + 0x2f),1,1,0,0);
      if (((iVar18 != 0) && (iVar18 = *(int *)(*(int *)(param_1 + 0x2f) + 0xcf), iVar18 != 0)) &&
         ((iVar18 = cm_fn_005fd210((void *)G(0xb63c98),iVar18), iVar18 != 0 &&
          (cVar6 = cm_fn_005fea50(G(0xb63c98),3,G(CLUB + 0xcf)), cVar6 != '\0'))
         )) {
        pcVar23 = (char *)(&DAT_00c520c2);
      }
    }
    cm_fn_006e2000(local_4e0,uVar22,(u8 *)&local_708,local_728,0,(int *)local_1ec,(u32)pcVar23,
                 *(u32 *)(param_1 + 0x2f),param_1,*(u32 *)(param_1 + 0x1b),0,0,0,0,0);
  }
  mode = *param_3;
  if (mode == '\x02') {
    cm_fn_00896fe0(G(0xde1d08),CLUB,SIDE,0,0);
  }
  B(0x18) = 0;
  local_738 = (int *)0x0;
  do {
    piVar16 = *(int **)((int)local_738 + *(int *)(param_1 + 0x27));
    if (((piVar16 == (int *)0x0) || (*(int *)((int)piVar16 + 0x61) == 0)) ||
       ((*(char *)(param_1 + 0x19) == '\0' &&
        ((((char)piVar16[6] < '\x10' &&
          (iVar18 = *(int *)(*(int *)(param_1 + 0x37) + 0x14), iVar18 != 0)) &&
         (10 < *(short *)(iVar18 + 0x69))))))) goto LAB_006dcd64;
    if (*(char *)(param_1 + 0x1a) == '\x03') {
      iVar18 = cm_fn_0053b900((u32 *)(*(u32 *)(param_1 + 0x2f)));
      if (iVar18 != 0) {
        bVar2 = *(u8 *)((int)piVar16 + 0x5e) & 8;
joined_r0x006dcad2:
        if (bVar2 != 0) goto LAB_006dcd64;
      }
LAB_006dcb16:
      iVar18 = cm_fn_0053b900((u32 *)(*(u32 *)(param_1 + 0x2f)));
      if ((iVar18 == 0) &&
         (iVar18 = cm_fn_008c7560(G(0xde1f54),(u32)piVar16,CLUB,0), iVar18 != 0)) {
        if (mode == '\x01') {
          cVar6 = LOOKUP(piVar16);
joined_r0x006dcd4b:
          if (-1 < cVar6) {
            iVar18 = (int)*(char *)(param_1 + 0x19);
            uVar11 = *(u32 *)(param_1 + 0x2f);
LAB_006dcd59:
            cm_fn_00896c60(G(0xde1d08),uVar11,(u32)piVar16,iVar18,1);
          }
        }
      }
      else {
        cVar6 = cm_fn_0062c400(G(0xb63d28),(u32)piVar16);
        if ((cVar6 == '\x02') ||
           ((*(char *)(param_1 + 0x19) != '\0' && (cVar6 = cm_fn_0062c400(G(0xb63d28),(u32)piVar16), cVar6 != '\0'))))
        {
          if (mode == '\x01') {
            cVar6 = LOOKUP(piVar16);
            goto joined_r0x006dcd4b;
          }
        }
        else {
          if ((**(int **)(param_1 + 0x37) == -2) ||
             (iVar18 = PERSON_TEST(piVar16,(*(int **)(param_1 + 0x37))[5]), iVar18 == 0)) {
            iVar18 = REPORT_TEST(piVar16,0xae2c90);
            if (iVar18 != 0) goto LAB_006dccb1;
            if ((**(int **)(param_1 + 0x37) == -2) ||
               (cVar6 = cm_fn_008cf5e0(G(0xde1f54),(u32)piVar16,SF(0x37)), cVar6 == '\0')) {
              iVar18 = cm_fn_004cf6d0(G(0xae1050),(u32)piVar16);
              if (iVar18 == 0) {
LAB_006dcce5:
                if (((mode == '\x01') &&
                    (cVar6 = LOOKUP(piVar16), -1 < cVar6)) &&
                   (cVar6 < (char)bVar5)) {
                  local_72a = 1;
                  *(u8 *)((int)&local_6c8 + (int)cVar6) = 1;
                }
                else {
                  local_4e0[(s8)local_740[0]] = (int)piVar16;
                  ++B(0x18);
                }
              }
              else {
                _DAT_00ae1080 = cm_fn_004cf5a0(G(0xae1050),(u32)piVar16);
                if (_DAT_00ae1080 == 0) {
                  iVar18 = 0;
                }
                else {
                  iVar18 = DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245;
                }
                if (iVar18 != *(int *)(param_1 + 0x2f)) {
                  _DAT_00ae1080 = cm_fn_004cf5a0(G(0xae1050),(u32)piVar16);
                  if (_DAT_00ae1080 == 0) {
                    iVar18 = 0;
                  }
                  else {
                    iVar18 = DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245;
                  }
                  iVar14 = cm_fn_00540a50(*(u32 *)(param_1 + 0x2f),0,1);
                  if (iVar18 != iVar14) goto LAB_006dcce5;
                }
LAB_006dccb1:
                if ((mode == '\x01') &&
                   (cVar6 = LOOKUP(piVar16), -1 < cVar6)) {
                  iVar18 = (int)*(char *)(param_1 + 0x19);
                  uVar11 = *(u32 *)(param_1 + 0x2f);
                  goto LAB_006dcd59;
                }
              }
              goto LAB_006dcd64;
            }
          }
          if ((mode == '\x01') &&
             (cVar6 = LOOKUP(piVar16), -1 < cVar6)) {
            iVar18 = (int)*(char *)(param_1 + 0x19);
            uVar11 = *(u32 *)(param_1 + 0x2f);
            goto LAB_006dcd59;
          }
        }
      }
    }
    else {
      iVar18 = cm_fn_00600a50(*(u32 *)(param_1 + 0x2f),0,1,0,0);
      if (iVar18 == 0) {
        if (*piVar16 < DAT_00ae2364) {
          iVar18 = cm_fn_0053b900((u32 *)(*(u32 *)(param_1 + 0x2f)));
          if (iVar18 != 0) {
            bVar2 = *(u8 *)((int)piVar16 + 0x5e) & 4;
            goto joined_r0x006dcad2;
          }
          cVar6 = '\0';
          if ('\0' < (char)local_728) {
            do {
              if ((int *)((u32 *)local_1ec)[(s8)cVar6] == piVar16) goto LAB_006dcd64;
              cVar6 = cVar6 + '\x01';
            } while (cVar6 < (char)local_728);
          }
        }
        goto LAB_006dcb16;
      }
      iVar18 = cm_fn_0053b900((u32 *)(*(u32 *)(param_1 + 0x2f)));
      if (iVar18 == 0) {
        if (((*(char *)(param_1 + 0x19) == '\0') || ((*(u8 *)((int)piVar16 + 0x5e) & 1) == 0)) ||
           (cVar6 = LOOKUP(piVar16), cVar6 != -1)) {
          if (*(char *)(param_1 + 0x19) == '\0') {
            bVar2 = *(u8 *)((int)piVar16 + 0x5e) & 2;
            goto joined_r0x006dcad2;
          }
          goto LAB_006dcb16;
        }
      }
      else if ((*(u8 *)((int)piVar16 + 0x5e) & 8) != 0) goto LAB_006dcb16;
    }
LAB_006dcd64:
    local_738 = local_738 + 1;
  } while ((int)local_738 < 200);
  D(0x20) = 0xc8;
  if ((mode == '\x01') && (local_72a == '\0')) {
    *param_3 = mode = '\x02';
  }
  iVar18 = cm_fn_0053b900((u32 *)(*(u32 *)(param_1 + 0x2f)));
  local_744 = (-(u32)(iVar18 != 0) & 0x1fbffd2) + 0xca0ca;
  if (SIDE == 0) {
    cVar6 = CM_GLOBAL(volatile s8, SF(0x37) + 0x3a);
    if (cVar6 == 1 || cVar6 == 9) {
      uVar11 = cm_fn_0090cfc0(2000);
      uVar11 += cm_fn_0090cfc0(0xfffff060);
      iVar14 = CM_GLOBAL(volatile s16, (u32)param_2 + 0x80);
      if (CM_GLOBAL(volatile s16, CLUB + 0x80) - iVar14 > (s32)uVar11) {
        local_744 |= 0x100;
        goto LAB_006dcea4;
      }
    }
    uVar22 = CLUB;
    uVar11 = cm_fn_0090cfc0(3000) + 3000;
    iVar14 = CM_GLOBAL(volatile s16, uVar22 + 0x80);
    if (iVar14 - CM_GLOBAL(volatile s16, (u32)param_2 + 0x80) > (s32)uVar11) {
      local_744 |= 0x100;
    } else {
      if (CM_GLOBAL(volatile u8, (u32)param_1 + 0x1a) != 3)
        goto LAB_006dce94;
      record_id = G(SF(0x37));
      if ((s32)record_id >= 0) {
        opponent = G((u32)DAT_00adadfc + record_id * 4);
        if (opponent && cm_fn_0048f150(opponent, uVar22) == 0)
          goto LAB_006dce94;
      }
      uVar22 = CLUB;
    }
    if (cm_fn_0053b900((u32 *)uVar22) == 0)
      local_744 |= 0x10000;
    goto LAB_006dcea4;
LAB_006dce94:
    local_744 |= 0x100;
  } else {
    local_744 |= 0x20100;
  }
  local_744 ^= 0x80000;
LAB_006dcea4:
  if (*(char *)(param_1 + 0x16) != '\0') {
    local_744 = local_744 | 0x800000;
  }
  if (((char)local_740[0] != '\0') && (mode == '\x02')) {
    iVar18 = cm_fn_006e1940(param_1,(u32)local_4e0,local_740[0]);
    *(int *)(param_1 + 0x3b) = iVar18;
    if (iVar18 == 0) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a15da4),0,0,local_3ec,local_2ec);
      uVar11 = (u32)cm_fn_0090d130();
      cm_fn_00944c9f(0xae24d0, 0x9870e8, uVar11, local_3ec, local_2ec, 0x42b);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
      DAT_00b67a34 = 0;
      cm_fn_005cc7d0();
      cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
      cm_fn_00945934(0xffffffff);
    }
    if ((local_744 & 0x80000) != 0) {
      cVar6 = '\0';
      do {
        cVar7 = '\0';
        iVar18 = (int)cVar6;
        (&local_718)[iVar18] = 0xd8f0;
        *(u16 *)((int)&local_734 + iVar18 * 2) = 0xffff;
        if ('\0' < (char)local_740[0]) {
          uVar22 = local_734 & 0xffff;
          local_738 = local_4e0;
          D(0x20) = (u32)local_738;
          do {
            piVar16 = (int *)*local_738;
            if (((piVar16 == (int *)0x0) || (DAT_00ae2364 <= *piVar16)) ||
               (iVar14 = *(int *)((int)piVar16 + 0x61), iVar14 == 0)) goto LAB_006dd002;
            if (cVar6 == '\0') {
LAB_006dcfe0:
              sVar9 = *(short *)(iVar14 + 0xd) + *(short *)(iVar14 + 0xb);
              if ((short)(&local_718)[iVar18] < sVar9) {
                *(short *)((int)&local_734 + iVar18 * 2) = (short)cVar7;
                uVar22 = local_734 & 0xffff;
                (&local_718)[iVar18] = sVar9;
              }
            }
            else if (cVar6 == '\x01') {
              if ((short)uVar22 != (short)cVar7) goto LAB_006dcfe0;
            }
            else if (((cVar6 == '\x02') && ((short)uVar22 != (short)cVar7)) &&
                    ((s16)W(0x26) != cVar7)) goto LAB_006dcfe0;
LAB_006dd002:
            cVar7 = cVar7 + '\x01';
            local_738 = local_738 + 1;
            D(0x20) = (u32)local_738;
          } while (cVar7 < (char)local_740[0]);
        }
        sVar9 = *(short *)((int)&local_734 + iVar18 * 2);
        if (-1 < sVar9) {
          *(int *)(param_1 + 6 + iVar18 * 4) = local_4e0[sVar9];
        }
        cVar6 = cVar6 + '\x01';
      } while (cVar6 < '\x03');
    }
  }
  cm_fn_006e0230(param_1,local_4e0,local_740[0],local_744,mode_arg);
  iVar18 = 0;
  local_746 = '\0';
  B(0x20) = 0;
  B(0x40) = 0;
  bVar5 = B(0x13);
  local_728 = (s32)(s8)bVar5;
  if ((s8)bVar5 > 0) {
    do {
      cVar6 = local_746;
      if (*param_3 == '\x01') {
        if (*(char *)((int)&local_6c8 + iVar18) == '\0') {
          if (iVar18 < 0xb) {
            iVar14 = (int)cVar6;
            sVar9 = cm_fn_005b2ae0(SF(0x2b),iVar18,0);
            local_670[iVar14] = sVar9;
            uVar10 = cm_fn_005b2ae0(SF(0x2b),iVar18,1);
            local_544[iVar14] = uVar10;
            uVar27 = cm_fn_005b5270(SF(0x2b),iVar18);
            local_19c[iVar14 * 2] = (int)uVar27;
            local_19c[iVar14 * 2 + 1] = (int)((unsigned long long)uVar27 >> 0x20);
            uVar8 = cm_fn_005b57c0(SF(0x2b),iVar18);
            local_6a4[iVar14] = uVar8;
            local_746 = cVar6 + '\x01';
            ++B(0x20);
          }
          else {
            iVar14 = (int)local_746;
            local_19c[iVar14 * 2] = 0;
            local_19c[iVar14 * 2 + 1] = 0;
            local_6a4[iVar14] = 0;
            psVar25 = local_670 + iVar14;
            sVar9 = cm_fn_0090cfc0(10);
            *psVar25 = sVar9;
            local_544[iVar14] = 0;
            if (((iVar18 == 0xc) && (local_729 == '\0')) &&
               ((0xe < bVar5 || (iVar14 = cm_fn_0090cfc0(0x14), iVar14 == 0)))) {
              *psVar25 = 1;
              local_729 = '\x01';
            }
            else if (*psVar25 < 3) {
              *psVar25 = 4;
            }
            else {
              *psVar25 = (((5 < *psVar25) - 1) & 0xffd0) + 0x40;
            }
            local_746 = local_746 + '\x01';
            ++B(0x40);
          }
        }
      }
      else if (iVar18 < 0xb) {
        local_746 = cVar6 + '\x01';
        ++B(0x20);
        sVar9 = cm_fn_005b2ae0(SF(0x2b),iVar18,0);
        local_670[iVar18] = sVar9;
        uVar10 = cm_fn_005b2ae0(SF(0x2b),iVar18,1);
        local_544[iVar18] = uVar10;
        uVar27 = cm_fn_005b5270(SF(0x2b),iVar18);
        local_19c[iVar18 * 2] = (int)uVar27;
        local_19c[iVar18 * 2 + 1] = (int)((unsigned long long)uVar27 >> 0x20);
        uVar8 = cm_fn_005b57c0(SF(0x2b),iVar18);
        local_6a4[iVar18] = uVar8;
      }
      else {
        local_746 = cVar6 + '\x01';
        ++B(0x40);
        local_19c[iVar18 * 2] = 0;
        local_19c[iVar18 * 2 + 1] = 0;
        local_6a4[iVar18] = 0;
        sVar9 = cm_fn_0090cfc0(10);
        local_670[iVar18] = sVar9;
        local_544[local_746] = 0;
        if (((iVar18 == 0xc) && (local_729 == '\0')) &&
           ((0xe < bVar5 || (iVar14 = cm_fn_0090cfc0(10), iVar14 == 0)))) {
          local_658 = 1;
          local_729 = '\x01';
        }
        else if (local_670[iVar18] < 3) {
          local_670[iVar18] = 4;
        }
        else {
          local_670[iVar18] = (((5 < local_670[iVar18]) - 1) & 0xffd0) + 0x40;
        }
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < (int)local_728);
  }
  iVar18 = cm_fn_00600a50(*(u32 *)(param_1 + 0x2f),1,1,0,0);
  if ((((iVar18 != 0) && (*(char *)(param_1 + 0x19) == '\0')) &&
      (iVar18 = *(int *)(*(int *)(param_1 + 0x2f) + 0xcf), iVar18 != 0)) &&
     ((iVar18 = cm_fn_005fd210((void *)G(0xb63c98),iVar18), iVar18 != 0 &&
      (cVar6 = cm_fn_005fea50(G(0xb63c98),3,G(CLUB + 0xcf)), cVar6 != '\0')))) {
    local_744 = local_744 | 0x400000;
  }
  cm_fn_006e2000(local_4e0,local_740[0],(u8 *)local_670,D(0x20),
               D(0x40),local_60c,local_744,
               *(u32 *)(param_1 + 0x2f),param_1,*(u32 *)(param_1 + 0x1b),0,local_19c,
               local_6a4,*(u32 *)(*(int *)(param_1 + 0x2b) + 0x584),(u32)local_544);
  if (0 < (int)(local_728 + -1)) {
    local_738 = (int *)0x1;
    D(0x20) = 1;
    piVar16 = local_60c;
    do {
      piVar19 = local_738;
      if ((int)local_738 < (int)local_728) {
        piVar12 = piVar16 + 1;
        iVar18 = local_728 - (int)local_738;
        do {
          if ((*piVar16 != 0) && (*piVar16 == *piVar12)) {
            cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a15da4),0,0,local_3ec,local_2ec);
            uVar11 = (u32)cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0, 0x9870e8, uVar11, local_3ec, local_2ec, 0x4c9);
            cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
            DAT_00b67a34 = 0;
          }
          piVar12 = piVar12 + 1;
          iVar18 = iVar18 + -1;
          piVar19 = local_738;
        } while (iVar18 != 0);
      }
      piVar16 = piVar16 + 1;
      local_738 = (int *)((int)piVar19 + 1);
      D(0x20) = (u32)local_738;
    } while ((int)piVar19 < (int)(local_728 + -1));
  }
  if (**(int **)(param_1 + 0x37) != -2) {
    local_72a = '\0';
    iVar18 = cm_fn_008cf880(G(0xde1f54),CLUB,SF(0x37),0,(u32)local_60c,2,(u32)local_6e0);
    uVar22 = local_728;
    while ((local_728 = uVar22, iVar18 != 0 && ((local_72a == '\x01' || (local_72a != '\x02'))))) {
      local_72a = local_72a + '\x01';
      piVar12 = local_60c;
      piVar16 = local_418;
      for (iVar18 = 0xb; iVar18 != 0; iVar18 = iVar18 + -1) {
        *piVar16 = *piVar12;
        piVar12 = piVar12 + 1;
        piVar16 = piVar16 + 1;
      }
      if (bVar5 < 0xc) {
        local_734 = 0;
      }
      else {
        local_734 = (u32)(cm_fn_00945501(uVar22 + -0xb,4));
        if (0xb < bVar5) {
          puVar15 = local_5e0;
          iVar18 = uVar22 + -0xb;
          do {
            *(u32 *)((local_734 - (int)local_5e0) + (int)puVar15) = *puVar15;
            puVar15 = puVar15 + 1;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
      }
      B(0x20) = 0;
      if ((char)bVar5 < (char)local_740[0]) {
        iVar18 = (int)(cm_fn_00945501(0x32,4));
        if ((s8)B(0x18) > 0) {
          piVar12 = local_4e0;
          D(0x40) = (s32)(s8)B(0x18);
          do {
            iVar14 = *piVar12;
            bVar26 = false;
            if (iVar14 != 0) {
              if (bVar5 != 0) {
                piVar16 = local_60c;
                uVar22 = local_728;
                do {
                  if (*piVar16 == iVar14) {
                    bVar26 = true;
                  }
                  piVar16 = piVar16 + 1;
                  uVar22 = uVar22 + -1;
                } while (uVar22 != 0);
                if (bVar26) goto LAB_006dd56d;
              }
              *(int *)(iVar18 + (s8)B(0x20) * 4) = iVar14;
              ++B(0x20);
            }
LAB_006dd56d:
            piVar12 = piVar12 + 1;
            iVar14 = --D(0x40);
          } while (iVar14 != 0);
        }
      }
      else {
        iVar18 = 0;
      }
      uVar22 = local_734;
      cm_fn_006e8910(*(u32 *)(param_1 + 0x2f),*(u32 *)(param_1 + 0x1b),local_6e0,
                   local_744,0xb,(u8)(bVar5 - 0xb),D(0x20),local_418,local_734,iVar18,local_60c,local_670,
                   local_544,local_19c,local_6a4,0);
      cm_fn_009452ca(uVar22);
      if (iVar18 != 0) {
        cm_fn_009452ca(iVar18);
      }
      iVar18 = cm_fn_008cf880(G(0xde1f54),CLUB,SF(0x37),0,(u32)local_60c,2,(u32)local_6e0);
      uVar22 = local_728;
    }
  }
  if (*param_3 == '\x01') {
    cVar6 = '\0';
    local_746 = '\0';
    B(0x24) = 0;
    if ((s8)bVar5 > 0) {
      pcVar23 = (char *)&local_6c8;
      piVar12 = local_3ec;
      do {
        if (*pcVar23 == '\0') {
          iVar18 = (int)local_746;
          local_746 = local_746 + '\x01';
          *piVar12 = local_60c[iVar18];
        }
        else {
          iVar18 = cm_fn_008968f0(G(0xde1d08),CLUB,local_734,SIDE);
          *piVar12 = iVar18;
        }
        cVar6 = cVar6 + '\x01';
        pcVar23 = pcVar23 + 1;
        piVar12 = piVar12 + 1;
        B(0x24) = cVar6;
      } while (cVar6 < (char)bVar5);
      if (bVar5 != 0) {
        piVar12 = local_3ec;
        piVar16 = local_60c;
        for (uVar22 = local_728; uVar22 != 0; uVar22 = uVar22 + -1) {
          *piVar16 = *piVar12;
          piVar12 = piVar12 + 1;
          piVar16 = piVar16 + 1;
        }
      }
    }
  }
  iVar18 = cm_fn_006e1940(param_1,(u32)local_60c,0xb);
  iVar14 = 0;
  if (0 < (int)local_728) {
    piVar12 = local_60c;
    do {
      cm_fn_006e0d00(param_1,iVar14,*piVar12,iVar14);
      if (*piVar12 != 0) {
        cm_fn_00896a90(G(0xde1d08),CLUB,iVar14,*piVar12,SIDE)
        ;
        local_721 = local_721 + '\x01';
        if (*piVar12 == iVar18) {
          cm_fn_00897760(G(0xde1d08),CLUB,iVar14,SIDE);
        }
      }
      iVar14 = iVar14 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar14 < (int)local_728);
  }
  cm_fn_006ddab0(param_1);
  pcVar23 = *(char **)(param_1 + 0x2b);
  pcVar17 = pcVar23;
  if ((u8 *)pcVar23 == (u8 *)0x0) {
    pcVar17 = s_Not_set_00a15934;
  }
  pbVar24 = &DAT_00a1594c;
  do {
    bVar1 = *pcVar17;
    bVar26 = bVar1 < *pbVar24;
    if (bVar1 != *pbVar24) {
LAB_006dd76e:
      iVar18 = (1 - (u32)bVar26) - (u32)(bVar26 != 0);
      goto LAB_006dd773;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar17[1];
    bVar26 = bVar1 < pbVar24[1];
    if (bVar1 != pbVar24[1]) goto LAB_006dd76e;
    pcVar17 = pcVar17 + 2;
    pbVar24 = pbVar24 + 2;
  } while (bVar1 != 0);
  iVar18 = 0;
LAB_006dd773:
  if (iVar18 == 0) {
LAB_006dd7bb:
    iVar18 = 0;
  }
  else {
    if ((u8 *)pcVar23 == (u8 *)0x0) {
      pcVar23 = s_Not_set_00a15934;
    }
    pcVar17 = s_3_5_2_Attacking_00a1593c;
    do {
      bVar1 = *pcVar23;
      bVar26 = bVar1 < (u8)*pcVar17;
      if (bVar1 != *pcVar17) {
LAB_006dd7ab:
        iVar18 = (1 - (u32)bVar26) - (u32)(bVar26 != 0);
        goto LAB_006dd7b0;
      }
      if (bVar1 == 0) break;
      bVar1 = pcVar23[1];
      bVar26 = bVar1 < (u8)pcVar17[1];
      if (bVar1 != pcVar17[1]) goto LAB_006dd7ab;
      pcVar23 = pcVar23 + 2;
      pcVar17 = pcVar17 + 2;
    } while (bVar1 != 0);
    iVar18 = 0;
LAB_006dd7b0:
    if (iVar18 == 0) goto LAB_006dd7bb;
    iVar18 = 1;
  }
  local_734 = iVar18;
  uVar8 = cm_fn_006df460(param_1);
  uVar11 = (u32)(s32)(s8)uVar8 - 1;
  switch(uVar11 <= 4 ? G(0x6dda98 + uVar11 * 4) : 0) {
  case 0x6dd7dc:
    opponent = SF(0x1f);
    if (!opponent ||
        CM_GLOBAL(volatile float, SF(0x12) + 0x476a + (u32)(s32)CM_GLOBAL(volatile s8, (u32)param_1 + 0x18) * 4) >= DCONST(0x968e18)) {
      if ((iVar18 == 0) &&
         !(CM_GLOBAL(volatile float, SF(0x12) + 0x476a + (u32)(s32)CM_GLOBAL(volatile s8, (u32)param_1 + 0x18) * 4) > DCONST(0x9688b0)))
      goto LAB_006dd810;
    }
    else if ((CM_GLOBAL(volatile s8, opponent + 0xe) < '\a') || (iVar18 == 0)) goto LAB_006dd810;
LAB_006dda24:
    uVar11 = 0x10000;
    break;
  default:
    if (*(int *)(param_1 + 0x1f) != 0) {
      cVar6 = *(char *)(*(int *)(param_1 + 0x1f) + 0xe);
      cVar7 = *(char *)(*(char *)(param_1 + 0x18) + 0x1ad + *(int *)(param_1 + 0x12));
      if (((int)((((cVar7 < '\x01') - 1) & 3) + 0xf) < (int)cVar6) && (local_734 != 0))
      goto LAB_006dda24;
      if ((cVar6 < '\x06') &&
         ((cVar7 != '\0' && !(CM_GLOBAL(volatile float, SF(0x12) + 0x476a + (u32)iVar14 * 4) > DCONST(0x967890))))) {
        cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),0x8000);
        if ((int)*(char *)(*(int *)(param_1 + 0x1f) + 0x13) <
            ((((int)(*(char *)(*(char *)(param_1 + 0x18) + 0x1ad + *(int *)(param_1 + 0x12)) < 1) - 1) & 3) + 4)) {
          uVar11 = 0x1000;
          goto LAB_006dd822;
        }
        goto LAB_006dd81d;
      }
    }
LAB_006dd810:
    uVar11 = 0x20000;
    break;
  case 0x6dd899:
    if (*(int *)(param_1 + 0x1f) == 0) {
      cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),0x8000);
LAB_006dd8f3:
      uVar11 = 0x1000;
      goto LAB_006dd822;
    }
    if (*(char *)(*(int *)(param_1 + 0x1f) + 0xe) < '\x11') {
      uVar11 = 0x8000;
    }
    else {
      uVar11 = 0x20000;
    }
    cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),uVar11);
    if ((int)*(char *)(*(int *)(param_1 + 0x1f) + 0x13) <
        ((((int)(*(char *)(*(char *)(param_1 + 0x18) + 0x1ad + *(int *)(param_1 + 0x12)) < 1) - 1) & 3) + 10)) goto LAB_006dd8f3;
    goto LAB_006dd81d;
  case 0x6dd8fd:
    if (*(int *)(param_1 + 0x1f) == 0) {
      cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),0x8000);
    }
    else {
      if (*(char *)(*(int *)(param_1 + 0x1f) + 0xe) < '\x13') {
        uVar11 = 0x8000;
      }
      else {
        uVar11 = 0x20000;
      }
      cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),uVar11);
      if ('\f' < *(char *)(*(int *)(param_1 + 0x1f) + 0xe)) {
        if ((int)(((*(char *)(*(char *)(param_1 + 0x18) + 0x1ad + *(int *)(param_1 + 0x12)) < '\x01'
                   ) - 1) & 3) + 10 <= (int)*(char *)(*(int *)(param_1 + 0x1f) + 0x13))
        goto LAB_006dd81d;
        uVar11 = 0x1000;
        goto LAB_006dd822;
      }
    }
    cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),0x800);
    uVar11 = 0x4000;
    goto LAB_006dd82f;
  case 0x6dd97b:
    if (*(int *)(param_1 + 0x1f) == 0) {
      cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),0x20000);
    }
    else {
      cVar6 = *(char *)(*(int *)(param_1 + 0x1f) + 0xe);
      if (cVar6 < '\x11') {
        if (cVar6 < '\r') {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x20000;
        }
      }
      else {
        uVar11 = 0x10000;
      }
      cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),uVar11);
      if ((int)(((*(char *)(*(char *)(param_1 + 0x18) + 0x1ad + *(int *)(param_1 + 0x12)) < '\x01')
                 - 1) & 3) + 10 <= (int)*(char *)(*(int *)(param_1 + 0x1f) + 0x13))
      goto LAB_006dd81d;
    }
    uVar11 = 0x1000;
    goto LAB_006dd822;
  }
  cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),uVar11);
 LAB_006dd81d:
  uVar11 = 0x800;
LAB_006dd822:
  cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),uVar11);
  uVar11 = 0x2000;
LAB_006dd82f:
  cm_fn_005b50d0(*(u32 *)(param_1 + 0x2b),uVar11);
  frame.state = 0xffffffff;
  cm_fn_0068d040((u32)local_6d8);
  ExceptionList = frame.prev;
  return local_721;
}
