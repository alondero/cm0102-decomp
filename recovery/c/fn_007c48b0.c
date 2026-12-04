/* Draft for preferred-image VA 0x007c48b0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 441: cast argument 2 of cm_fn_005e8290 to (const char *); line 440: cast argument 2 of cm_fn_00944c9f to (u32); line 440: cast argument 1 of cm_fn_00944c9f to (u32); line 439: cast assigned value to (u32); line 434: cast argument 1 of cm_fn_00944cff to (u32); line 427: cast argument 2 of cm_fn_005e8290 to (const char *); line 426: cast argument 2 of cm_fn_00944c9f to (u32); line 426: cast argument 1 of cm_fn_00944c9f to (u32); line 425: cast assigned value to (u32); line 424: cast argument 1 of cm_fn_00944cff to (u32); line 418: cast argument 2 of cm_fn_005e8290 to (const char *); line 417: cast argument 2 of cm_fn_00944c9f to (u32); line 417: cast argument 1 of cm_fn_00944c9f to (u32); line 416: cast assigned value to (u32); line 413: cast argument 1 of cm_fn_00944cff to (u32); line 409: cast argument 1 of cm_fn_00944cff to (u32); line 400: cast argument 1 of cm_fn_0058e280 to (int *); line 399: cast argument 2 of cm_fn_0090bde0 to (u8 *); line 399: cast argument 1 of cm_fn_0090bde0 to (u8 *); line 392: cast assigned value to (void *)(u32); line 391: cast argument 1 of cm_fn_0094643a to (u32); line 390: cast argument 1 of cm_fn_0090cc50 to (u32); line 389: cast argument 2 of cm_fn_0090bde0 to (u8 *); line 389: cast argument 1 of cm_fn_0090bde0 to (u8 *); line 387: cast argument 2 of cm_fn_0090bde0 to (u8 *); line 387: cast argument 1 of cm_fn_0090bde0 to (u8 *); line 385: cast argument 1 of cm_fn_00944c94 to (void *); line 381: cast argument 1 of cm_fn_00944c94 to (void */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00dd7110 CM_GLOBAL(u32, 0x00dd7110)
#define LAB_0095f6c5 CM_GLOBAL(u8, 0x0095f6c5)
#define s_CM3_TEMP_00987da0 ((char *)0x00987da0)
#define s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310 ((char *)0x00a78310)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_new_history_tmp_00a784d8 ((char *)0x00a784d8)
#define s_player_stats_dat_00a784e8 ((char *)0x00a784e8)
#define s_player_stats_history_tmp_00a78340 ((char *)0x00a78340)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern int * CM_THISCALL cm_fn_0058e280(int *param_1,u32 param_2,int param_3);
extern u32 CM_THISCALL cm_fn_0058e330(u32 self);
extern void CM_THISCALL cm_fn_0058e9b0(u32 self,u32 first,u32 last,u32 list);
extern int CM_THISCALL cm_fn_0058f120(u32 *self, u32 arg1, u32 arg2);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d080(u32 self);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 cm_fn_0090cc50(u32 param_1,u32 param_2);
extern char * cm_fn_0090d130(void);
#define cm_fn_0090d130(a,b,c) (saved_a=(a),saved_b=(b),saved_c=(c),cm_fn_0090d130())
extern int * cm_fn_009326e0(u32 param_1,u8 *param_2,int param_3,int param_4,u32 param_5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
#define cm_fn_00944c9f(destination, format, value, ...) \
  cm_fn_00944c9f(destination, format, value, saved_a, saved_b, saved_c)
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern void cm_fn_00945934(u32 param_1);
extern u32 CM_CDECL cm_fn_0094643a(u32 path);
/* NEEDS-REVIEW: ._0_1_, ._1_3_ */

u32 CM_THISCALL cm_fn_007c48b0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  u16 *puVar5;
  int iVar6;
  u8 *puVar7;
  u8 *puVar8;
  u32 uVar9;
  u32 uVar10;
  u8 *saved_a, *saved_b;
  u32 saved_c;
  int local_254;
  void *local_250;
  int local_24c;
  union { u32 align; u8 bytes[0x23c]; } scratch;
#define local_248 (*(u16 *)(scratch.bytes + 0))
#define local_246 (*(u32 *)(scratch.bytes + 2))
#define local_242 (*(u32 *)(scratch.bytes + 6))
#define local_23e (*(u32 *)(scratch.bytes + 10))
#define local_23a (*(u32 *)(scratch.bytes + 14))
#define local_236 (*(u32 *)(scratch.bytes + 18))
#define local_232 (*(u16 *)(scratch.bytes + 22))
#define local_230 (*(u16 *)(scratch.bytes + 24))
#define local_22e (*(u16 *)(scratch.bytes + 26))
#define local_22c (*(u16 *)(scratch.bytes + 28))
#define local_22a (*(u16 *)(scratch.bytes + 30))
#define local_228 (*(u16 *)(scratch.bytes + 32))
#define local_226 (*(u32 *)(scratch.bytes + 34))
#define local_222 (*(u32 *)(scratch.bytes + 38))
#define local_21e (scratch.bytes[42])
#define local_21c (scratch.bytes + 44)
#define local_20c (scratch.bytes + 60)
#define local_10c (scratch.bytes + 316)
  volatile struct { void *prev; u8 *handler; u32 state; } frame;
#define local_c frame.prev
#define puStack_8 frame.handler
#define local_4 frame.state
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0095f6c5;
  local_c = ExceptionList;
  if (param_2 == 0) {
    ExceptionList = (void *)&frame;
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_10c,local_20c);
    puVar8 = local_20c;
    puVar7 = local_10c;
    uVar9 = 0xd1a;
  }
  else {
    ExceptionList = (void *)&frame;
    local_254 = (int)(cm_fn_009326e0(param_2,(u8 *)(s_player_stats_dat_00a784e8),0,0x16,4));
    if (local_254 != 0) {
      iVar2 = cm_fn_00932c30((u32)(param_1 + 2),4,1,local_254);
      if (iVar2 != 1) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
        uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd29));
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
      piVar1 = param_1 + 3;
      iVar2 = cm_fn_00932c30((u32)(piVar1),4,1,local_254);
      if (iVar2 != 1) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
        uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd31));
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
      pvVar3 = (void *)(u32)(cm_fn_00944e46((u32)param_1[2] << 5));
      param_1[1] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
        uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd3a));
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
      if ((int)((DAT_00dd7110 ^ (int)DAT_00dd7110 >> 0x1f) - ((int)DAT_00dd7110 >> 0x1f)) < 0x3e015)
      {
        iVar2 = 0;
        if (0 < *piVar1) {
          u32 record_offset = 0;
          do {
            iVar4 = cm_fn_00932c30(record_offset + (u32)param_1[1],0x10,1,local_254);
            if (iVar4 != 1) {
              cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
              uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd46));
              cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
              cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
              DAT_00b67a34 = 0;
              cm_fn_005cc7d0();
              cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
              cm_fn_00945934(0xffffffff);
            }
            iVar2 = iVar2 + 1;
            *(u16 *)(record_offset + 0x10 + (u32)param_1[1]) = 0;
            *(u16 *)(record_offset + 0x12 + (u32)param_1[1]) = 0;
            *(u16 *)(record_offset + 0x14 + (u32)param_1[1]) = 0;
            *(u16 *)(record_offset + 0x16 + (u32)param_1[1]) = 0;
            *(u16 *)(record_offset + 0x18 + (u32)param_1[1]) = 0;
            *(u16 *)(record_offset + 0x1a + (u32)param_1[1]) = 0;
            *(u32 *)(record_offset + 0x1c + (u32)param_1[1]) = 0;
            _Static_assert(_Generic(record_offset + 0x20, u32: 1, default: 0), "0x007c4b94 requires unsigned 32-bit addition");
            record_offset += 0x20;
          } while (iVar2 < param_1[3]);
        }
      }
      else {
        iVar2 = cm_fn_00932c30((u32)(pvVar3),0x20,*piVar1,local_254);
        if (iVar2 != *piVar1) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
          uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd58));
          cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
      }
      piVar1 = param_1 + 0xd;
      iVar2 = cm_fn_00932c30((u32)(piVar1),4,1,local_254);
      if (iVar2 != 1) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
        uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd61));
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
      pvVar3 = (void *)(u32)(cm_fn_00944e46((u32)*piVar1 * 0x27u));
      param_1[0xc] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
        uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd6a));
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
      iVar2 = cm_fn_00932c30((u32)(pvVar3),0x27,*piVar1,local_254);
      if (iVar2 != *piVar1) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
        uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd72));
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
      iVar2 = cm_fn_00932c30((u32)(param_1 + 4),8,1,local_254);
      if (iVar2 != 1) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
        uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd7a));
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
      iVar2 = cm_fn_00932c30((u32)(param_1 + 6),8,1,local_254);
      if (iVar2 == 1) {
        iVar2 = cm_fn_00932c30((u32)(param_1 + 8),8,1,local_254);
        if (iVar2 != 1) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
          uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd8a));
          cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
        iVar2 = cm_fn_00932c30((u32)(param_1 + 10),8,1,local_254);
        if (iVar2 != 1) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
          uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd92));
          cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
        iVar2 = cm_fn_00932c30((u32)(param_1 + 0xe),4,1,local_254);
        if (iVar2 != 1) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
          uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd9a));
          cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
        piVar1 = param_1 + 0x10;
        iVar2 = cm_fn_00932c30((u32)(piVar1),4,1,local_254);
        if (iVar2 != 1) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
          uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xda2));
          cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_00932b00(&local_254);
          ExceptionList = local_c;
          return 0;
        }
        iVar2 = cm_fn_00932c30((u32)(param_1 + 0x11),4,1,local_254);
        if (iVar2 == 1) {
          pvVar3 = (void *)(u32)(cm_fn_00944e46((u32)*piVar1 * 6u));
          param_1[0xf] = (int)pvVar3;
          if (*piVar1 == 0) {
            cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
            uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xdaf));
            cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
            cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
            DAT_00b67a34 = 0;
            cm_fn_005cc7d0();
            cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
            cm_fn_00945934(0xffffffff);
          }
          iVar2 = cm_fn_00932c30((u32)(pvVar3),6,*piVar1,local_254);
          if (iVar2 == *piVar1) {
            cm_fn_00932b00(&local_254);
            if ((int)((DAT_00dd7110 ^ (int)DAT_00dd7110 >> 0x1f) - ((int)DAT_00dd7110 >> 0x1f)) <
                0x3e015) {
              cm_fn_0068d020((u32)local_21c);
              iVar2 = *param_1;
              local_4 = 0;
              if (iVar2 != 0) {
                cm_fn_0058e330(iVar2);
                cm_fn_00944c94((void *)(iVar2));
              }
              local_250 = (void *)(u32)(cm_fn_00944cf1(8));
              *(volatile u8 *)&local_4 = 1;
              if (local_250 == (void *)0x0) {
                iVar2 = 0;
              }
              else {
                uVar10 = 0x1b;
                uVar9 = cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_player_stats_history_tmp_00a78340));
                iVar2 = (int)cm_fn_0058e280((int *)local_250,uVar9,uVar10);
              }
              *(volatile u8 *)&local_4 = 0;
              *param_1 = iVar2;
              local_250 = (void *)(u32)(cm_fn_00944cf1(8));
              *(volatile u8 *)&local_4 = 2;
              if (local_250 == (void *)0x0) {
                local_24c = 0;
              }
              else {
                local_24c = (int)cm_fn_0058e280((int *)local_250,(u32)s_new_history_tmp_00a784d8,0x2b);
              }
              *(volatile u8 *)&local_4 = 0;
              local_250 = (void *)0x0;
              if (0 < param_1[0xd]) {
                 u32 history_offset = 0;
                 do {
                   iVar6 = cm_fn_0058f120((u32 *)*param_1,*(u32 *)((u32)param_1[0xc] + history_offset + 0x18),
                                        *(u32 *)((u32)param_1[0xc] + history_offset + 0x1c));
                   if (iVar6 == 0) {
                     *(u32 *)((u32)param_1[0xc] + 0x18 + history_offset) = 0xffffffff;
                     *(u32 *)((u32)param_1[0xc] + 0x1c + history_offset) = 0xffffffff;
                  }
                  else {
                    *(u32 *)(iVar6 + 10) = *(u32 *)(iVar6 + 2);
                    puVar5 = (u16 *)cm_fn_0068d1b0(iVar6);
                    while (puVar5 != (u16 *)0x0) {
                      local_248 = *puVar5;
                      local_246 = *(u32 *)(puVar5 + 1);
                      local_242 = *(u32 *)(puVar5 + 3);
                      local_23e = *(u32 *)(puVar5 + 5);
                      local_23a = *(u32 *)(puVar5 + 7);
                      local_236 = *(u32 *)(puVar5 + 9);
                      local_222 = *(u32 *)(puVar5 + 0xb);
                      local_232 = 0;
                      local_230 = 0;
                      local_21e = (((*(u8 *)(puVar5 + 0xd) ^
                                  local_21e ^ ((*(u8 *)(puVar5 + 0xd) ^ local_21e) & 7)) & 7) ^
                                  *(u8 *)(puVar5 + 0xd));
                      local_22e = 0;
                      local_22c = 0;
                      local_22a = 0;
                      local_228 = 0;
                      local_226 = 0;
                      cm_fn_0068d0d0((volatile u8 *)local_21c,0,(u8 *)&local_248,0x2b);
                      puVar5 = (u16 *)cm_fn_0068d1b0(iVar6);
                    }
                     *(u32 *)((u32)param_1[0xc] + 0x18 + history_offset) = 0xffffffff;
                     *(u32 *)((u32)param_1[0xc] + 0x1c + history_offset) = 0xffffffff;
                     cm_fn_0058e9b0(local_24c,(u32)param_1[0xc] + history_offset + 0x18,
                                   (u32)param_1[0xc] + history_offset + 0x1c,(u32)(local_21c));
                    cm_fn_0068d080((u32)local_21c);
                    cm_fn_0068d040(iVar6);
                    cm_fn_00944c94((void *)(iVar6));
                  }
                  local_250 = (void *)((int)local_250 + 1);
                   _Static_assert(_Generic(history_offset + 0x27, u32: 1, default: 0), "0x007c54af requires unsigned 32-bit addition");
                   history_offset += 0x27;
                } while ((int)local_250 < param_1[0xd]);
              }
              iVar6 = local_24c;
              iVar2 = *param_1;
              if (iVar2 != 0) {
                cm_fn_0058e330(iVar2);
                cm_fn_00944c94((void *)(iVar2));
              }
              if (iVar6 != 0) {
                cm_fn_0058e330(iVar6);
                cm_fn_00944c94((void *)(iVar6));
              }
              uVar9 = cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_player_stats_history_tmp_00a78340));
              cm_fn_0094643a(uVar9);
              uVar9 = cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_player_stats_history_tmp_00a78340));
              cm_fn_0090cc50((u32)(s_new_history_tmp_00a784d8),uVar9);
              cm_fn_0094643a((u32)(s_new_history_tmp_00a784d8));
              local_250 = (void *)(u32)(cm_fn_00944cf1(8));
              *(volatile u8 *)&local_4 = 3;
              if (local_250 == (void *)0x0) {
                iVar2 = 0;
              }
              else {
                uVar10 = 0x2b;
                uVar9 = cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_player_stats_history_tmp_00a78340));
                iVar2 = (int)cm_fn_0058e280((int *)local_250,uVar9,uVar10);
              }
              *param_1 = iVar2;
              local_4 = 0xffffffff;
              cm_fn_0068d040((u32)local_21c);
            }
            ExceptionList = local_c;
            return 1;
          }
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
          uVar9 = 0xdb3;
        }
        else {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
          uVar9 = 0xda8;
        }
        uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,uVar9));
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00(&local_254);
        ExceptionList = local_c;
        return 0;
      }
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
      uVar9 = (u32)(cm_fn_0090d130(local_20c,local_10c,0xd82));
      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
      DAT_00b67a34 = 0;
      cm_fn_005cc7d0();
      cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
      cm_fn_00945934(0xffffffff);
    }
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_20c,local_10c);
    puVar8 = local_10c;
    puVar7 = local_20c;
    uVar9 = 0xd22;
  }
  uVar9 = (u32)(cm_fn_0090d130(puVar7,puVar8,uVar9));
  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar9,saved_a,saved_b,saved_c);
  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
  DAT_00b67a34 = 0;
  ExceptionList = local_c;
  return 0;
}
