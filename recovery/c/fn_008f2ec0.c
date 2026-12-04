/* Draft for preferred-image VA 0x008f2ec0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 547: cast argument 9 of cm_fn_008040a0 to (u32); line 541: cast argument 2 of cm_fn_0066f4e0 to (char *); line 541: cast argument 1 of cm_fn_0066f4e0 to (int); line 538: cast argument 1 of cm_fn_0066f4e0 to (int); line 535: cast argument 2 of cm_fn_0066f4e0 to (char *); line 535: cast argument 1 of cm_fn_0066f4e0 to (int); line 532: cast argument 2 of cm_fn_0066f4e0 to (char *); line 532: cast argument 1 of cm_fn_0066f4e0 to (int); line 531: cast argument 6 of cm_fn_0055fba0 to (u32); line 523: cast argument 1 of cm_fn_0066f4e0 to (int); line 520: cast argument 1 of cm_fn_0066f4e0 to (int); line 517: cast argument 2 of cm_fn_0066f4e0 to (char *); line 517: cast argument 1 of cm_fn_0066f4e0 to (int); line 516: cast argument 6 of cm_fn_0055fba0 to (u32); line 507: cast argument 2 of cm_fn_0066f4e0 to (char *); line 507: cast argument 1 of cm_fn_0066f4e0 to (int); line 497: cast argument 1 of cm_fn_0066f4e0 to (int); line 401: cast argument 1 of cm_fn_00441c10 to (u32); line 400: cast argument 1 of cm_fn_0043f460 to (const int *); line 393: cast argument 1 of cm_fn_0066f4e0 to (int); line 361: cast assigned value to (char *); line 355: cast assigned value to (char *); line 328: cast argument 1 of cm_fn_00441c10 to (u32); line 327: cast argument 1 of cm_fn_0043f460 to (const int *); line 305: cast argument 1 of cm_fn_0066f4e0 to (int); line 274: cast argument 2 of cm_fn_005e8290 to (const char *); line 273: cast argument 2 of cm_fn_00944c9f to (u32); line 273: cast argument  */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT13(a, b) ((u32)(((u32)(u8)(a) << 24) | ((u32)(b) & 0xffffffu)))
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_009880a8 CM_GLOBAL(u8, 0x009880a8)
#define DAT_0098e8cc CM_GLOBAL(u8, 0x0098e8cc)
#define DAT_0098e8d0 CM_GLOBAL(u8, 0x0098e8d0)
#define DAT_00aa01e8 CM_GLOBAL(u8, 0x00aa01e8)
#define DAT_00aa0294 CM_GLOBAL(u8, 0x00aa0294)
#define DAT_00aa040c CM_GLOBAL(u8, 0x00aa040c)
#define DAT_00aa047c CM_GLOBAL(u8, 0x00aa047c)
#define DAT_00aa04ec CM_GLOBAL(u8, 0x00aa04ec)
#define DAT_00aa05a8 CM_GLOBAL(u8, 0x00aa05a8)
#define DAT_00aa0668 CM_GLOBAL(u8, 0x00aa0668)
#define DAT_00aa06dc CM_GLOBAL(u8, 0x00aa06dc)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae317e CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(volatile u16, 0x00ae3184)
#define DAT_00aebdf0 CM_GLOBAL(volatile u16, 0x00aebdf0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b74c26 CM_GLOBAL(u32, 0x00b74c26)
#define DAT_00b77c7a CM_GLOBAL(short, 0x00b77c7a)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_00964de2 CM_GLOBAL(u8, 0x00964de2)
#define _00aa000c ((char *)0x00aa000c)
#define _00aa0750 ((char *)0x00aa0750)
#define _00aa0804 ((char *)0x00aa0804)
#define _00aa0894 ((char *)0x00aa0894)
#define _00aa0904 ((char *)0x00aa0904)
#define _DAT_00ae1080 CM_GLOBAL(u32, 0x00ae1080)
#define __00a9fc00 ((char *)0x00a9fc00)
#define __00a9fc68 ((char *)0x00a9fc68)
#define __00a9fedc ((char *)0x00a9fedc)
#define __00a9ff74 ((char *)0x00a9ff74)
#define ___00a9fae0 ((char *)0x00a9fae0)
#define ___00a9fb3c ((char *)0x00a9fb3c)
#define ___00a9fb94 ((char *)0x00a9fb94)
#define e_g_Boca_Junio_00a9fccc ((char *)0x00a9fccc)
#define e_g_Boca_Junio_00a9fd24 ((char *)0x00a9fd24)
#define e_g_Boca_Junio_00a9fd7c ((char *)0x00a9fd7c)
#define e_g_Chelse_00a9fdd8 ((char *)0x00a9fdd8)
#define e_g_Chelse_00a9fe60 ((char *)0x00a9fe60)
#define e_g_Kevin_00aa00b4 ((char *)0x00aa00b4)
#define e_g_Kevin_00aa014c ((char *)0x00aa014c)
#define e_g_Kevin_00aa0340 ((char *)0x00aa0340)
#define e_g_Kevin_00aa0390 ((char *)0x00aa0390)
#define e_g_Kevin_00aa03bc ((char *)0x00aa03bc)
#define s_Cancel_0098a1a0 ((char *)0x0098a1a0)
#define s_Confirm_Transfer_Offer_00aa097c ((char *)0x00aa097c)
#define s_Delay_00a9e3b4 ((char *)0x00a9e3b4)
#define s_Delay_Transfer_Offer_00aa0964 ((char *)0x00aa0964)
#define s_E__dev_CM3_cm3_00_01_cm3_code_tr_00a9e98c ((char *)0x00a9e98c)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_Transfer_Cancelled_00aa0950 ((char *)0x00aa0950)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
/* NEEDS-REVIEW: The receiver is the destination record's field at offset 0x12. */
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
extern u32 CM_CDECL cm_fn_0041c790(volatile u32 first, volatile u32 second, volatile u32 third);
/* NEEDS-REVIEW: Both calls take the address of the local amount as the receiver. */
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
/* NEEDS-REVIEW: The receiver is loaded from the global at 0x00ae1050. */
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
/* NEEDS-REVIEW: Each call loads the receiver from the indexed entry at 0x00b74c4c. */
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 cm_fn_005ed070(u32 p1,u32 p2,u32 p3,u32 p4,u32 p5, volatile u32 p6,u32 p7,u32 p8,u32 p9,u32 p10,...);
/* NEEDS-REVIEW: The receiver is loaded from the global at 0x00b63c98. */
extern u32 CM_THISCALL cm_fn_005fdb30(u32 self, u32 manager);
extern char * cm_fn_0066f4e0(...);
/* NEEDS-REVIEW: The receiver is the allocation result. */
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
/* NEEDS-REVIEW: Each call reloads the receiver from offset 4 of the offer. */
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
/* NEEDS-REVIEW: The receiver is loaded from offset 4 of the destination offer. */
extern void CM_THISCALL cm_fn_0068d2f0(u32 self, u32 source);
extern /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void cm_fn_0075db00(char param_1,int param_2);
/* NEEDS-REVIEW: Both calls use the fixed receiver at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_007ff010(int param_1,int param_2);
/* NEEDS-REVIEW: Both calls use the fixed receiver at 0x00b74450. */
extern void CM_THISCALL cm_fn_007ff270(int param_1,int param_2,char *param_3,int param_4);
/* NEEDS-REVIEW: The call uses the fixed receiver at 0x00b74450. */
extern void CM_THISCALL cm_fn_00803f30(u32 self, u32 arg1, u32 arg2, u32 arg3);
extern void CM_THISCALL cm_fn_00803f80(u32 self,u32 param_1,u32 param_2);
/* NEEDS-REVIEW: All six call sites use the fixed receiver at 0x00b74450. */
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
/* NEEDS-REVIEW: The receiver is loaded from the global at 0x00de1f54. */
extern u8 CM_THISCALL cm_fn_008cfc90(u32 self,u32 offer,u32 club,u32 output,u32 allow);
/* NEEDS-REVIEW: The receiver is the allocation result. */
extern u32 CM_THISCALL cm_fn_008e56a0(u32 self, u32 a, u32 b, u32 c, u32 d, u32 e);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern /* Library Function - Single Match cm_fn_00945640 Library: Visual Studio */ long long cm_fn_00945640(void);
/* NEEDS-REVIEW: ._1_3_, ._2_2_, ._3_1_, extraout_var, extraout_var_00, extraout_var_01, extraout_var_02, extraout_var_03, extraout_var_04, extraout_var_05, extraout_var_06, extraout_var_07, extraout_var_08, extraout_var_09, extraout_var_10, extraout_var_11, extraout_var_12, extraout_var_13, extraout_var_14 */

/* NOTE: Globals starting with '_' overlap smaller symbols at the same address */

void cm_fn_008f2ec0(void)

{
  char cVar1;
  int *piVar2;
  u32 *puVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  u32 uVar8;
  int *piVar9;
  u32 uVar10;
  u32 uVar11;
  u32 uVar12;
  u32 uVar13;
  u32 *puVar14;
  unsigned long long uVar15;
  u32 uVar16;
  u8 *puVar17;
  char *pcVar18;
  u32 uVar19;
  char *pcVar20;
  char local_fbe;
  int *local_fbc;
  int local_fb8;
  short local_fb2;
  void *local_fb0 [2];
  int *local_fa8;
  u32 local_fa4;
  u32 local_fa0;
  char local_f9c [52];
  int aiStack_f68 [5] __attribute__((unused));
  u8 local_f54 [400];
  _Alignas(u32) char name_workspace[0xdb8];
  char *const local_dc4 = name_workspace;
  char *const local_9dc = name_workspace + 0x3e8;
  char *const local_20c = name_workspace + 0xbb8;
  char *const local_10c = name_workspace + 0xcb8;
  void *pvStack_c;
  u8 *puStack_8 __attribute__((unused));
  u32 local_4 __attribute__((unused));
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00964de2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  {
    u16 loaded_cx;
    u16 loaded_ax;
    loaded_cx = DAT_00ae3184;
    loaded_ax = DAT_00aebdf0;
    ((u8 *)&local_fa0)[0] = (u8)loaded_cx;
    ((u8 *)&local_fa0)[1] = (u8)(loaded_cx >> 8);
    ((u8 *)&local_fa4)[0] = (u8)loaded_ax;
    ((u8 *)&local_fa4)[1] = (u8)(loaded_ax >> 8);
  }
  local_fbe = '\0';
  local_fbc = (int *)cm_fn_007ff010(0xb74450,0);
  piVar6 = (int *)cm_fn_005fdb30(CM_GLOBAL(u32,0xb63c98),0);
  piVar2 = *(int **)((&DAT_00b74c26)[DAT_00b77c7a * 0xc0] + 0x39);
  iVar7 = cm_fn_007ff010(0xb74450,5);
  local_fb8 = DAT_00ae23bc + iVar7 * 0x6e;
  if (*piVar6 == 0) {
    local_fb0[0] = (void *)(u32)(cm_fn_00944cf1(0x41));
    puVar14 = (u32 *)0x0;
    local_4 = 0;
    if (local_fb0[0] != (void *)0x0) {
      puVar14 = (u32 *)cm_fn_008e56a0((u32)local_fb0[0],local_fb8,(u32)(piVar2),0,0xffffffff,0);
    }
    *piVar6 = (int)puVar14;
    local_4 = 0xffffffff;
    puVar3 = (u32 *)*local_fbc;
    *puVar14 = *puVar3;
    puVar14[1] = puVar3[1];
    puVar14[2] = puVar3[2];
    puVar14[3] = puVar3[3];
    *(u8 *)(puVar14 + 4) = *(u8 *)(puVar3 + 4);
    *(u8 *)((int)puVar14 + 0x11) = *(u8 *)((int)puVar3 + 0x11);
    cm_fn_00417c10((u32 *)((u32)puVar14 + 0x12),(u32 *)(local_fb0),(u16 *)((int)puVar3 + 0x12));
    *(u8 *)((int)puVar14 + 0x1a) = *(u8 *)((int)puVar3 + 0x1a);
    *(u32 *)((int)puVar14 + 0x1b) = *(u32 *)((int)puVar3 + 0x1b);
    *(u8 *)((int)puVar14 + 0x1f) = *(u8 *)((int)puVar3 + 0x1f);
    puVar14[8] = puVar3[8];
    puVar14[9] = puVar3[9];
    puVar14[10] = puVar3[10];
    *(u8 *)(puVar14 + 0xb) = *(u8 *)(puVar3 + 0xb);
    *(u8 *)((int)puVar14 + 0x2d) = *(u8 *)((int)puVar3 + 0x2d);
    *(u8 *)((int)puVar14 + 0x2e) = *(u8 *)((int)puVar3 + 0x2e);
    *(u8 *)((int)puVar14 + 0x2f) = *(u8 *)((int)puVar3 + 0x2f);
    {
      u8 source_byte = *(u8 *)(puVar3 + 0xc);
      u8 destination_byte = *(u8 *)(puVar14 + 0xc);
      *(u8 *)(puVar14 + 0xc) = (destination_byte & 0xf0u) | (source_byte & 0x0fu);
    }
    *(u32 *)((int)puVar14 + 0x31) =
         ((*(u32 *)((int)puVar3 + 0x31) ^ *(u32 *)((int)puVar14 + 0x31)) & 0xf) ^
         *(u32 *)((int)puVar14 + 0x31);
    *(u32 *)((int)puVar14 + 0x35) = *(u32 *)((int)puVar3 + 0x35);
    *(u8 *)((int)puVar14 + 0x39) = *(u8 *)((int)puVar3 + 0x39);
    *(u32 *)((int)puVar14 + 0x3a) = *(u32 *)((int)puVar3 + 0x3a);
    *(u8 *)((int)puVar14 + 0x3e) = *(u8 *)((int)puVar3 + 0x3e);
    *(u8 *)((int)puVar14 + 0x3f) = *(u8 *)((int)puVar3 + 0x3f);
    *(u8 *)(puVar14 + 0x10) = *(u8 *)(puVar3 + 0x10);
    *(u32 *)*piVar6 = 0;
    if (*(int *)(*piVar6 + 4) != 0) {
      local_fb0[0] = (void *)(u32)(cm_fn_00944cf1(0xe));
      local_4 = 1;
      if (local_fb0[0] == (void *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = cm_fn_0068d020((u32)local_fb0[0]);
      }
      local_4 = 0xffffffff;
      *(u32 *)(*piVar6 + 4) = uVar8;
      cm_fn_0068d2f0(*(u32 *)(*piVar6 + 4),*(u32 *)(*local_fbc + 4));
    }
  }
  iVar7 = *piVar6;
  {
    u32 base = (u32)DAT_00ae23b4;
    u32 index = *(u32 *)(iVar7 + 8);
    piVar6 = (int *)(base + index * 0x245u);
  }
  local_fa8 = piVar6;
  _DAT_00ae1080 = cm_fn_004cf5a0(CM_GLOBAL(u32,0xae1050),local_fb8);
  if ((_DAT_00ae1080 == 0) || ((*(u8 *)(_DAT_00ae1080 + 0x35) & 0x3f) == 5)) {
    local_fbc = (int *)0x0;
  }
  else {
    local_fbc = (int *)(DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245);
  }
  cm_fn_0041c790(local_fb8,0,0);
  cm_fn_0053b640((u32)(piVar2),1,(u32)(&local_fa4),(u32)(&local_fa0));
  piVar9 = piVar2 + 1;
  cm_fn_00803f30(0xb74450,local_fa0,local_fa4,(u32)(piVar9));
  cVar5 = cm_fn_008cfc90(CM_GLOBAL(u32,0xde1f54),iVar7,(u32)(piVar2),(u32)(&local_fb2),1);
  cm_fn_007ff270(0xb74450,3,(char *)(int)local_fb2,0);
  cm_fn_007ff270(0xb74450,6,(char *)(int)cVar5,0);
  if (cVar5 == '\0') {
    pcVar20 = s_Confirm_Transfer_Offer_00aa097c;
  }
  else if (cVar5 == '\x01') {
    pcVar20 = s_Delay_Transfer_Offer_00aa0964;
  }
  else {
    pcVar20 = s_Transfer_Cancelled_00aa0950;
  }
  cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar20);
  cm_fn_00803f80(0xb74450,(u32)(&DAT_00de1f64),1);
  cm_fn_0053dba0(DAT_00ae23bc + *(int *)(iVar7 + 0xc) * 0x6e,(u32)(local_f54),400,1);
  if (cVar5 == '\0') {
    iVar4 = *(int *)(iVar7 + 4);
    if (iVar4 != 0) {
      *(u32 *)(iVar4 + 10) = *(u32 *)(iVar4 + 2);
      piVar9 = (int *)cm_fn_0068d1b0(*(u32 *)(iVar7+4));
      if (piVar9 != (int *)0x0) {
        do {
          if (local_fbe < '\x05') {
            iVar4 = DAT_00ae23bc + *piVar9 * 0x6e;
            aiStack_f68[(int)local_fbe] = iVar4;
            cm_fn_0053dba0(iVar4,(u32)(local_9dc + local_fbe * 400),400,1);
            local_fbe = local_fbe + '\x01';
          }
          else {
            cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_tr_00a9e98c),0,0,local_10c,local_20c);
            uVar8 = (u32)(cm_fn_0090d130());
            cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar8,local_10c,local_20c,0x15e1);
            cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
            DAT_00b67a34 = 0;
          }
          piVar9 = (int *)cm_fn_0068d1b0(*(u32 *)(iVar7+4));
        } while (piVar9 != (int *)0x0);
        if (local_fbe == '\x01') {
          typedef u32 name_copy_word __attribute__((__may_alias__));
          uVar11 = 0xffffffff;
          pcVar20 = local_9dc;
          do {
            pcVar18 = pcVar20;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar20 + 1;
            cVar1 = *(volatile char *)pcVar20;
            pcVar20 = pcVar18;
          } while (cVar1 != '\0');
          uVar11 = ~uVar11;
          pcVar20 = pcVar18 - uVar11;
          pcVar18 = local_dc4;
          for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(volatile name_copy_word *)pcVar18 = *(volatile name_copy_word *)pcVar20;
            pcVar20 = pcVar20 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; piVar6 = local_fa8, uVar11 != 0; uVar11 = uVar11 - 1) {
            *(volatile char *)pcVar18 = *(volatile char *)pcVar20;
            pcVar20 = pcVar20 + 1;
            pcVar18 = pcVar18 + 1;
          }
        }
        else if (local_fbe == '\x02') {
          cm_fn_0066f4e0((int)(local_dc4),_00aa0904,local_9dc,local_9dc + 400);
        }
        else if (local_fbe == '\x03') {
          cm_fn_0066f4e0(local_dc4,_00aa0894,local_9dc,local_9dc + 400,
                       local_9dc + 800);
        }
        else if (local_fbe == '\x04') {
          cm_fn_0066f4e0(local_dc4,_00aa0804,local_9dc,local_9dc + 400,
                       local_9dc + 800,local_9dc + 1200);
        }
        else if (local_fbe == '\x05') {
          cm_fn_0066f4e0(local_dc4,_00aa0750,local_9dc,local_9dc + 400,
                       local_9dc + 800,local_9dc + 1200,local_9dc + 1600);
        }
      }
    }
    local_fb0[0] = *(void **)(iVar7 + 0x1b);
    local_fa8 = (int *)(int)((u32)(((int)((u32)(int)*(char *)(iVar7 + 0x3f) *
                                         (u32)*(int *)(local_fb8 + 0x52))) / 100) +
                             (u32)*(int *)(iVar7 + 0x3a) +
                             (u32)*(int *)(iVar7 + 0x35) +
                             (u32)(int)local_fb0[0]);
    if ((long double)(int)local_fa8 <= (long double)(int)local_fb0[0]) {
      uVar8 = 6;
      local_4 = 3;
      uVar15 = cm_fn_0043f460((const int *)&local_fb0[0],6);
      cm_fn_00441c10((u32)(local_f9c),0x32,(u32)uVar15,(u32)(uVar15 >> 32),uVar8);
      if (local_fbe == '\0') {
        if (*(int *)(iVar7 + 0x1b) < 1) {
          if (*piVar2 == *(int *)(iVar7 + 8)) {
            if (local_fbc == (int *)0x0) {
              cm_fn_0066f4e0(&DAT_00de1f64,e_g_Kevin_00aa0390,local_f54);
              local_4 = 0xffffffff;
            }
            else {
              cm_fn_0066f4e0(&DAT_00de1f64,e_g_Kevin_00aa03bc,
                           (int)*(char *)((int)local_fbc + 0x52),
                           (int)*(char *)((int)local_fbc + 0x52),local_f54,local_fbc + 0xe);
              local_4 = 0xffffffff;
            }
          }
          else {
            cm_fn_0066f4e0(&DAT_00de1f64,e_g_Kevin_00aa0340,
                         (int)*(char *)((int)piVar6 + 0x52),(int)*(char *)((int)piVar6 + 0x52),
                         local_f54,piVar6 + 0xe);
            local_4 = 0xffffffff;
          }
          goto LAB_008f3933;
        }
        if (*piVar2 == *(int *)(iVar7 + 8)) {
          pcVar20 = local_f9c;
          iVar7 = (int)*(char *)((int)local_fbc + 0x52);
          piVar6 = local_fbc + 0xe;
          pcVar18 = (char *)(&DAT_00aa047c);
        }
        else {
          iVar7 = (int)*(char *)((int)piVar6 + 0x52);
          pcVar20 = local_f9c;
          piVar6 = piVar6 + 0xe;
          pcVar18 = (char *)(&DAT_00aa040c);
        }
      }
      else {
        if (0 < *(int *)(iVar7 + 0x1b)) {
          if (*piVar2 == *(int *)(iVar7 + 8)) {
            cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00aa0294,(int)*(char *)((int)local_fbc + 0x52),
                         (int)*(char *)((int)local_fbc + 0x52),local_f54,local_fbc + 0xe,local_f9c,
                         local_dc4);
            local_4 = 0xffffffff;
          }
          else {
            cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00aa01e8,(int)*(char *)((int)piVar6 + 0x52),
                         (int)*(char *)((int)piVar6 + 0x52),local_f54,piVar6 + 0xe,local_f9c,
                         local_dc4);
            local_4 = 0xffffffff;
          }
          goto LAB_008f3933;
        }
        if (*piVar2 == *(int *)(iVar7 + 8)) {
          pcVar20 = local_dc4;
          iVar7 = (int)*(char *)((int)local_fbc + 0x52);
          piVar6 = local_fbc + 0xe;
          pcVar18 = e_g_Kevin_00aa014c;
        }
        else {
          iVar7 = (int)*(char *)((int)piVar6 + 0x52);
          pcVar20 = local_dc4;
          piVar6 = piVar6 + 0xe;
          pcVar18 = e_g_Kevin_00aa00b4;
        }
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar18,iVar7,iVar7,local_f54,piVar6,pcVar20);
      local_4 = 0xffffffff;
    }
    else {
      local_fb0[0] = (void *)(u32)(long long)(long double)(int)local_fa8;
      uVar8 = 6;
      local_4 = 2;
      uVar15 = cm_fn_0043f460((const int *)&local_fb0[0],6);
      cm_fn_00441c10((u32)(local_f9c),0x32,(u32)uVar15,(u32)(uVar15 >> 32),uVar8);
      if (local_fbe == '\0') {
        if (*piVar2 == *(int *)(iVar7 + 8)) {
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00aa06dc,(int)*(char *)((int)local_fbc + 0x52),
                       (int)*(char *)((int)local_fbc + 0x52),local_f54,local_fbc + 0xe,local_f9c);
          local_4 = 0xffffffff;
        }
        else {
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00aa0668,(int)*(char *)((int)piVar6 + 0x52),
                       (int)*(char *)((int)piVar6 + 0x52),local_f54,piVar6 + 0xe,local_f9c);
          local_4 = 0xffffffff;
        }
      }
      else {
        if (*piVar2 == *(int *)(iVar7 + 8)) {
          cVar1 = *(char *)((int)local_fbc + 0x52);
          puVar17 = &DAT_00aa05a8;
          piVar6 = local_fbc;
        }
        else {
          cVar1 = *(char *)((int)piVar6 + 0x52);
          puVar17 = &DAT_00aa04ec;
        }
        cm_fn_0066f4e0(&DAT_00de1f64,puVar17,(int)cVar1,(int)cVar1,local_f54,piVar6 + 0xe,local_f9c,
                     local_dc4);
        local_4 = 0xffffffff;
      }
    }
  }
  else if (local_fb2 == 3) {
    cm_fn_0066f4e0(&DAT_00de1f64,_00aa000c,
                 (int)*(char *)((int)piVar6 + 0x37),(int)*(char *)((int)piVar6 + 0x37),100,
                 piVar6 + 1,local_f54);
  }
  else {
    if (local_fb2 == 4) {
      iVar7 = (int)*(char *)((int)piVar6 + 0x37);
      piVar9 = piVar6 + 1;
      pcVar20 = __00a9ff74;
    }
    else if (local_fb2 == 0x22) {
      iVar7 = (int)*(char *)((int)piVar6 + 0x37);
      piVar9 = piVar6 + 1;
      pcVar20 = __00a9fedc;
    }
    else if (local_fb2 == 5) {
      iVar7 = (int)*(char *)((int)local_fbc + 0x37);
      piVar9 = local_fbc + 1;
      pcVar20 = __00a9ff74;
    }
    else if (local_fb2 == 0x23) {
      iVar7 = (int)*(char *)((int)piVar6 + 0x37);
      piVar9 = piVar6 + 1;
      pcVar20 = __00a9fedc;
    }
    else if (local_fb2 == 0x17) {
      iVar7 = (int)*(char *)((int)piVar2 + 0x37);
      pcVar20 = e_g_Chelse_00a9fe60;
    }
    else if (local_fb2 == 0x18) {
      iVar7 = (int)*(char *)((int)piVar2 + 0x37);
      pcVar20 = e_g_Chelse_00a9fdd8;
    }
    else if (local_fb2 == 0xe) {
      iVar7 = (int)*(char *)((int)piVar2 + 0x37);
      pcVar20 = e_g_Boca_Junio_00a9fd7c;
    }
    else if (local_fb2 == 0x14) {
      iVar7 = (int)*(char *)((int)piVar2 + 0x37);
      pcVar20 = e_g_Boca_Junio_00a9fd24;
    }
    else if (local_fb2 == 0x15) {
      iVar7 = (int)*(char *)((int)piVar2 + 0x37);
      pcVar20 = e_g_Boca_Junio_00a9fccc;
    }
    else if (local_fb2 == 0xc) {
      iVar7 = (int)*(char *)((int)piVar2 + 0x37);
      pcVar20 = __00a9fc68;
    }
    else if (local_fb2 == 0xd) {
      iVar7 = (int)*(char *)((int)piVar2 + 0x37);
      pcVar20 = __00a9fc00;
    }
    else if (local_fb2 == 0xf) {
      iVar7 = (int)*(char *)((int)piVar2 + 0x37);
      pcVar20 = ___00a9fb94;
    }
    else if (local_fb2 == 0x10) {
      iVar7 = (int)*(char *)((int)piVar2 + 0x37);
      pcVar20 = ___00a9fb3c;
    }
    else {
      if (local_fb2 != 0x11) goto LAB_008f3933;
      iVar7 = (int)*(char *)((int)piVar2 + 0x37);
      pcVar20 = ___00a9fae0;
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar20,iVar7,iVar7,piVar9);
  }
LAB_008f3933:
  iVar7 = cm_fn_005e5cd0(3);
  cm_fn_005ed070(0x6e,0x8c,0x30c,0x221,2,0,(int)(char)(0x195 / iVar7),3,
               CONCAT22((u32)(0x195 % iVar7) >> 16,DAT_00ae3184),
               (u32)&DAT_00de1f64,0);
  cm_fn_0075db00(4,0);
  if (cVar5 == '\x02') {
    uVar8 = cm_fn_0055fba0(CM_GLOBAL(u32,0xb74c4c+(u32)((s32)DAT_00b77c7a*768)),100,0x22b,0x316,0x24e,1,0,1,0,1,0,0xffffffff);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_009880a8));
    uVar13 = DAT_00ae3184;
    uVar10 = DAT_00ae317e;
    uVar19 = 2;
    uVar16 = 0;
  }
  else if (cVar5 == '\x01') {
    ((u8 *)&local_fbc)[1] = 1;
    ((u8 *)&local_fbc)[2] = 1;
    ((u8 *)&local_fbc)[0] = 2;
    uVar8 = cm_fn_0055fba0(CM_GLOBAL(u32,0xb74c4c+(u32)((s32)DAT_00b77c7a*768)),100,0x22b,0x316,0x24e,3,(u32)(&local_fbc),1,0,1,0,0xffffffff);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_009880a8));
    cm_fn_008040a0(0xb74450,uVar8,0,0,0x30,DAT_00ae317e,0xc,3,
                 DAT_00ae3184,(u32)&DAT_00de1f64,2,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Cancel_0098a1a0);
    cm_fn_008040a0(0xb74450,uVar8,1,0,0x30,DAT_00ae317e,0xc,3,
                 DAT_00ae3184,(u32)&DAT_00de1f64,1,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Delay_00a9e3b4);
    uVar13 = DAT_00ae3184;
    uVar10 = DAT_00ae317e;
    uVar19 = 4;
    uVar16 = 2;
  }
  else {
    local_fb8 = 0x1010103;
    uVar8 = cm_fn_0055fba0(CM_GLOBAL(u32,0xb74c4c+(u32)((s32)DAT_00b77c7a*768)),100,0x22b,0x316,0x24e,4,(u32)(&local_fb8),1,0,1,0,0xffffffff);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_009880a8));
    cm_fn_008040a0(0xb74450,uVar8,0,0,0x30,DAT_00ae317e,0xc,3,
                 DAT_00ae3184,(u32)&DAT_00de1f64,2,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e8cc));
    cm_fn_008040a0(0xb74450,uVar8,1,0,0x30,DAT_00ae317e,0xc,3,
                 DAT_00ae3184,(u32)&DAT_00de1f64,1,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Delay_00a9e3b4);
    cm_fn_008040a0(0xb74450,uVar8,2,0,0x30,DAT_00ae317e,0xc,3,
                 DAT_00ae3184,(u32)&DAT_00de1f64,4,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e8d0));
    uVar13 = DAT_00ae3184;
    uVar10 = DAT_00ae317e;
    uVar19 = 3;
    uVar16 = 3;
  }
  cm_fn_008040a0(0xb74450,uVar8,uVar16,0,0x30,uVar10,0xc,3,uVar13,(u32)(&DAT_00de1f64),uVar19,0);
  ExceptionList = pvStack_c;
  return;
}
