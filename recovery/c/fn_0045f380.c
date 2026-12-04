/* Preferred-image VA 0x0045f380 in CM0102 3.9.68.
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

/* Call boundaries: preserve upper bits when the caller supplies a known full
   value. Where it only replaces the low word or byte of a call-clobbered
   register, the source passes the defined portion. Examples are the formatting
   arguments prepared at preferred-image VAs 0x0045f55a–0x0045f57e and
   0x0045f7de–0x0045f83a, and the flag byte at 0x0045fae8–0x0045fb08.
   Consumption of the remaining bits and other register residue is unproven;
   the bound calls are not evidence of callee composition. */
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_00987ff0 CM_GLOBAL(u8, 0x00987ff0)
#define DAT_0098e7a8 CM_GLOBAL(u8, 0x0098e7a8)
#define DAT_0098e7c4 CM_GLOBAL(u8, 0x0098e7c4)
#define DAT_0098f858 CM_GLOBAL(u8, 0x0098f858)
#define DAT_0098f8d0 CM_GLOBAL(u8, 0x0098f8d0)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae2c90 CM_GLOBAL(volatile s16, 0x00ae2c90)
#define DAT_00ae2c92 CM_GLOBAL(volatile u16, 0x00ae2c92)
#define DAT_00ae2c94 CM_GLOBAL(volatile u32, 0x00ae2c94)
#define DAT_00ae2c90_DW CM_GLOBAL(volatile u32, 0x00ae2c90)
#define DAT_00ae317e CM_GLOBAL(volatile u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(volatile u16, 0x00ae3184)
#define DAT_00ae3192 CM_GLOBAL(volatile u16, 0x00ae3192)
#define DAT_00ae31aa CM_GLOBAL(volatile u16, 0x00ae31aa)
#define DAT_00aebdde CM_GLOBAL(volatile u16, 0x00aebdde)
#define DAT_00aebde8 CM_GLOBAL(volatile u16, 0x00aebde8)
#define DAT_00aebdea CM_GLOBAL(volatile u16, 0x00aebdea)
#define DAT_00aebdec CM_GLOBAL(volatile u16, 0x00aebdec)
#define DAT_00aebe04 CM_GLOBAL(volatile u16, 0x00aebe04)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_00955a84 CM_GLOBAL(u8, 0x00955a84)
#define _0098e790 ((char *)0x0098e790)
#define _0098f868 ((char *)0x0098f868)
#define _0098f880 ((char *)0x0098f880)
#define _0098f8a0 ((char *)0x0098f8a0)
#define _0098f900 ((char *)0x0098f900)
#define _Season_0098e7ac ((char *)0x0098e7ac)
#define _Year_0098f914 ((char *)0x0098f914)
#define ___0098f834 ((char *)0x0098f834)
#define s_Arrange_0098f8f8 ((char *)0x0098f8f8)
#define s_Away_Friendly_0098f8d8 ((char *)0x0098f8d8)
#define s_Cancel_0098a1a0 ((char *)0x0098a1a0)
#define s_Friendly_0098f85c ((char *)0x0098f85c)
#define s_Home_Friendly_0098f8e8 ((char *)0x0098f8e8)
#define s_Tba_0098f850 ((char *)0x0098f850)
#define s_Tournament_0098f8c4 ((char *)0x0098f8c4)
#define s__s___0098f898 ((char *)0x0098f898)
/* ECX receiver for the command-table thiscall boundaries: the original loads
   the sign-extended menu index, multiplies by three, shifts left eight and
   reads a pointer from the command table. */
#define CM_TBL_INDEX ((u32)(s32)CM_GLOBAL(volatile s16, 0x00b77c7a))
#define CM_TBL_OFF ((CM_TBL_INDEX * 3u) << 8)
#define CM_55_AT(off) CM_GLOBAL(volatile u32, (off) + 0x00b74c4cu)
#define CM_55_SELF CM_55_AT(CM_TBL_OFF)
/* Slot 4 of the selected menu record, indexed by the signed short bp value. */
#define CM_403320_SELF(bp) (CM_55_SELF + (u32)((s32)(s16)(bp) * 3057) + 4u)
/* The original links one exception registration record: prev, scope table,
   try level.  A byte store updates the low byte of the try level. */
typedef struct { u32 prev; u32 handler; u32 state; } CM_SEH_RECORD;
extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
extern u32 CM_CDECL cm_fn_00483a90(u32 p,u32 q,u32 x,u32 y,s32 z);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32 CM_THISCALL cm_fn_0054b550(short *param_1,int param_2,short param_3,char param_4);
/* At preferred-image VA 0x0046032b the caller passes all of EAX to the
   assignment helper, so this boundary returns a 32-bit value. */
extern u32 CM_THISCALL cm_fn_0054c5b0(short *param_1,u32 *param_2,int param_3);
/* The call setup at preferred-image VAs
   0x0045f78c–0x0045f7d9 supplies eighteen stack words and prepares the
   command receiver in ECX without stacking the live EAX and EDX values. */
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_0055f990(u32 incoming_eax, u32 incoming_edx, u32 self, volatile u32 a0, volatile u32 a1, volatile u32 a2, volatile u32 a3, volatile u32 a4, volatile u32 a5, volatile u32 a6, volatile u32 a7, volatile u32 a8, volatile u32 a9, volatile u32 a10, volatile u32 a11, volatile u32 a12, volatile u32 a13, volatile u32 a14, volatile u32 a15, volatile u32 a16, volatile u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_THISCALL cm_fn_005acbe0(u32 self, u32 first_day, u32 first_year, u32 last_day, u32 last_year, u32 club_arg, u32 output_arg, u32 key_arg, u32 filter_arg, u32 side_arg);
/* At preferred-image VAs 0x0045f48e–0x0045f4a0 and
   0x0045f536–0x0045f540, each call has one stack argument and explicitly
   receives the object from 0x00ae2a58 in ECX. */
extern u32 CM_THISCALL cm_fn_005aee40(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_005aee60(u32 self, u32 arg);
extern u32 CM_THISCALL cm_fn_005c2990(u32 self, u32 arg);
extern u8 CM_THISCALL cm_fn_005c75a0(u32 self,volatile u32 club_arg,volatile u32 date_arg, volatile u32 output1_arg,volatile u32 output2_arg,volatile u32 output3_arg, volatile u32 table_arg,volatile u32 count_arg,volatile u32 mode_arg,volatile u32 retry_arg);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u32 CM_CDECL cm_fn_00600c90(u32 club, u32 skip_status, u8 flag);
extern u8 CM_CDECL cm_fn_00669360(u32 club);
extern u32 CM_CDECL cm_fn_00669630(u32 input_year, u32 record, u32 destination, u32 size);
/* Caller cleanup at preferred-image VAs 0x0045f536–0x0045f53c,
   0x0045f6b6–0x0045f6ba and 0x00460039–0x00460040 establishes the
   variable stack argument count of this cdecl formatting boundary. */
extern char *cm_fn_0066f4e0(int param_1,char *param_2, ...);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_007ff010(u32 param_1, u32 param_2);
extern void CM_THISCALL cm_fn_007ff270(u32 self,u32 p1,u32 p2,u32 p3);
extern u32 CM_THISCALL cm_fn_00803fd0(void *self_obj, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11, u32 arg12);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
typedef u16 cm_frame_u16 __attribute__((may_alias));
typedef s16 cm_frame_s16 __attribute__((may_alias));
typedef u32 cm_frame_u32 __attribute__((may_alias));
#define FRAME_U16(off) (*(volatile cm_frame_u16 *)(scratch.bytes + (off)))
#define FRAME_S16(off) (*(volatile cm_frame_s16 *)(scratch.bytes + (off)))
#define FRAME_U32(off) (*(volatile cm_frame_u32 *)(scratch.bytes + (off)))
#define FRAME_ADDR(off) (scratch.bytes + (off))

void cm_fn_0045f380(int param_1,int param_2)

{
  char cVar2;
  u16 uVar3;
  u32 *puVar4;
  u32 uVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  u32 uVar10;
  u32 uVar11;
  u16 uVar12;
  u32 iVar13;
  short sVar14;
  u32 *puVar15;
  char *pcVar16;
  u32 uVar17;
  char *pcVar18;
  volatile u32 *piVar19;
  int local_154;
  u32 *local_148;
  u32 *local_144;
  int local_140;
  u32 local_13c;
  int local_134;
  int local_120;
  int local_100;
  union { u32 align; u8 bytes[0x148]; } scratch;
  /* Byte offsets start immediately after the original local allocation.
     The date helpers share and overlap stack storage with their temporaries. */
#define local_108 FRAME_S16(0x4c)
#define local_d4 ((char *)FRAME_ADDR(0x80))
#define local_130 ((volatile u32 *)FRAME_U32(0x24))
#define local_12c ((volatile u32 *)FRAME_U32(0x28))
#define local_11c ((volatile u32 *)FRAME_U32(0x38))
  volatile CM_SEH_RECORD seh_frame;
  
  seh_frame.state = 0xffffffffu;
  seh_frame.handler = 0x00955a84u;
  seh_frame.prev = (u32)ExceptionList;
  ExceptionList = (void *)&seh_frame;
  cm_fn_0054a110((u16 *)FRAME_ADDR(4));
  seh_frame.state = 0;
  cm_fn_0054a110((u16 *)FRAME_ADDR(0x4c));
  *(volatile u8 *)&seh_frame.state = 1;
  ((volatile u8 *)FRAME_ADDR(0x2c))[0] = 5;
  ((volatile u8 *)FRAME_ADDR(0x2c))[1] = 10;
  ((volatile u8 *)FRAME_ADDR(0x2c))[2] = 2;
  ((volatile u8 *)FRAME_ADDR(0x2c))[3] = 1;
  ((volatile u8 *)FRAME_ADDR(0x2c))[4] = 0xc;
  ((volatile u8 *)FRAME_ADDR(0x2c))[5] = 3;
  puVar4 = (u32 *)cm_fn_007ff010(0xb74450u,0);
  local_144 = puVar4;
  local_120 = cm_fn_007ff010(0xb74450u,1);
  local_154 = cm_fn_007ff010(0xb74450u,0xc);
  local_134 = cm_fn_007ff010(0xb74450u,0xd);
  local_140 = cm_fn_007ff010(0xb74450u,0xe);
  local_100 = cm_fn_007ff010(0xb74450u,0xf);
  uVar5 = cm_fn_0055fba0(CM_55_SELF,0x6e,param_1,0x168,(u32)param_1 + 0x14u,2,0,1,0,1,0,0xffffffff);
  cVar2 = (s8)cm_fn_00669360((u32)(puVar4));
  local_148 = (u32 *)(0x00b63d60u + (u32)(s32)(s8)cVar2 * 0x48u);
  local_13c = cm_fn_005aee60(CM_GLOBAL(volatile u32, 0x00ae2a58),(u32)(puVar4));
  uVar12 = DAT_00ae2c92;
  if ((u16)local_13c < uVar12) {
    local_13c = CONCAT22((u16)(local_13c >> 16),uVar12);
  }
  iVar6 = cm_fn_0053b900(puVar4);
  if ((iVar6 == 0) && (*(volatile u32 *)((u32)local_148 + 0x17u) != 0)) {
    iVar8 = DAT_00ae2c90;
    if ((iVar8 < (s32)*(volatile u16 *)((u32)local_148 + 0x15u)) &&
       ((u16)local_154 != 0x7d1)) {
      local_154 = (u32)local_154 + 0xffffu;
    }
    else if ((u16)local_13c == DAT_00ae2c92) {
      local_13c = local_13c + 1;
    }
    local_13c = local_13c + 0xffff;
  }
  iVar6 = cm_fn_0053b900(puVar4);
  if (iVar6 == 0) {
    pcVar18 = _Season_0098e7ac;
  }
  else {
    pcVar18 = _Year_0098f914;
  }
  cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar18,&DAT_0098e7c4);
  uVar17 = cm_fn_005aee40(CM_GLOBAL(volatile u32, 0x00ae2a58),(u32)(puVar4));
  if (((u16)uVar17 < (u16)local_154) || (DAT_00ae2c92 < (u16)local_154)) {
    uVar12 = DAT_00ae3184;
    uVar10 = CONCAT22(uVar17 >> 16,DAT_00ae317e);
    cm_fn_008040a0(0xb74450u,uVar5,0,0,0x30,uVar10,0xc,1,uVar12,
                  (u32)(&DAT_00de1f64),0x10,0);
  }
  else {
    uVar10 = CONCAT22(uVar17 >> 16,DAT_00ae3184);
    uVar12 = DAT_00ae317e;
    cm_fn_00804100(0xb74450u,uVar5,0,0,0x30,uVar12,0x2c,1,uVar10,
                 (u32)(&DAT_00de1f64));
  }
  iVar6 = cm_fn_0053b900(puVar4);
  if (iVar6 == 0) {
    pcVar18 = _0098e790;
  }
  else {
    pcVar18 = _0098f900;
  }
  uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar18,&DAT_0098e7a8);
  if ((u16)local_154 < (u16)local_13c) {
    uVar12 = DAT_00ae3184;
    uVar10 = CONCAT22(uVar17 >> 16,DAT_00ae317e);
    cm_fn_008040a0(0xb74450u,uVar5,1,0,0x30,uVar10,0xc,1,
                  uVar12,(u32)(&DAT_00de1f64),0x11,0);
  }
  else {
    uVar12 = DAT_00ae3184;
    uVar3 = DAT_00ae317e;
    cm_fn_00804100(0xb74450u,uVar5,1,0,0x30,uVar3,0x2c,1,
                  uVar12,(u32)(&DAT_00de1f64));
  }
  iVar6 = cm_fn_0053b900(puVar4);
  if (((iVar6 == 0) && (iVar6 = cm_fn_00600c90((u32)(puVar4),0,1), iVar6 != 0)) && (local_120 == 0)) {
    uVar5 = cm_fn_0055fba0(CM_55_SELF,0x212,param_1,0x30c,(u32)param_1 + 0x14u,2,0,1,0,1,0,0xffffffff);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Cancel_0098a1a0);
    uVar10 = DAT_00ae3184;
    uVar12 = DAT_00ae317e;
    if (local_140 == 0) {
      uVar17 = 0x30;
    }
    else {
      uVar17 = 0x70;
    }
    cm_fn_008040a0(0xb74450u,uVar5,0,0,uVar17,uVar12,0xc,1,uVar10,(u32)(&DAT_00de1f64),0x12,0);
    uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Arrange_0098f8f8);
    uVar12 = DAT_00ae3184;
    uVar10 = CONCAT22(uVar17 >> 16,DAT_00ae317e);
    uVar5 = cm_fn_008040a0(0xb74450u,uVar5,1,0,0x30,uVar10,0xc,1,
                          uVar12,(u32)(&DAT_00de1f64),0,0);
    uVar12 = DAT_00ae31aa;
    uVar5 = cm_fn_0055fba0(CM_55_SELF,0,0,0,0,0,0,0,0,0x130,uVar12,uVar5);
    uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Home_Friendly_0098f8e8);
    uVar17 = CONCAT22(uVar17 >> 16,DAT_00aebdea);
    uVar12 = DAT_00aebdec;
    uVar11 = DAT_00ae31aa;
    uVar10 = CM_TBL_OFF;
    cm_fn_0055f990(uVar10,uVar11,CM_55_AT(uVar10),2,0,0,0,0,0,0,0x10,uVar11,
                  uVar12,1,1,uVar17,
                 (u32)(&DAT_00de1f64),0,0x13,3,uVar5);
    uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Away_Friendly_0098f8d8);
    uVar12 = DAT_00aebdea;
    uVar11 = DAT_00aebdec;
    uVar17 = CONCAT22(uVar17 >> 16,DAT_00ae31aa);
    uVar10 = CM_TBL_INDEX;
    cm_fn_0055f990(uVar10,uVar11,CM_55_AT((uVar10 * 3u) << 8),2,0,0,0,0,0,0,0x10,uVar17,
                  uVar11,1,1,uVar12,
                 (u32)(&DAT_00de1f64),0,0x13,4,uVar5);
    uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098f8d0));
    uVar12 = DAT_00aebdea;
    uVar17 = CONCAT22(uVar17 >> 16,DAT_00aebdec);
    uVar3 = DAT_00ae31aa;
    uVar10 = CM_TBL_INDEX;
    cm_fn_0055f990(uVar10,(uVar10 * 3u) << 8,CM_55_AT((uVar10 * 3u) << 8),2,0,0,0,0,0,0,0x10,uVar3,
                  uVar17,1,1,uVar12,
                 (u32)(&DAT_00de1f64),0,0x13,0xb,uVar5);
    uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Tournament_0098f8c4);
    uVar17 = CONCAT22(uVar17 >> 16,DAT_00aebdea);
    uVar12 = DAT_00aebdec;
    uVar11 = DAT_00ae31aa;
    uVar10 = CM_TBL_OFF;
    cm_fn_0055f990(uVar10,uVar11,CM_55_AT(uVar10),2,0,0,0,0,0,0,0x10,uVar11,
                  uVar12,1,1,uVar17,
                 (u32)(&DAT_00de1f64),0,0x13,10,uVar5);
  }
  iVar6 = cm_fn_0053b900(puVar4);
  if ((iVar6 == 0) && ((uVar17 = *(volatile u32 *)((u32)local_148 + 0x17u)) != 0)) {
    uVar5 = cm_fn_00549ef0(FRAME_ADDR(0x44),CONCAT22(uVar17 >> 16,
                                   *(volatile u16 *)((u32)local_148 + 0x15u)),local_154);
  }
  else {
    uVar5 = cm_fn_00549ef0(FRAME_ADDR(0x44),0,local_154);
  }
  cm_fn_00417c10((u32 *)FRAME_ADDR(4),(u32 *)FRAME_ADDR(0x3c),(u16 *)uVar5);
  uVar17 = FRAME_U32(6) + 1u;
  uVar10 = FRAME_U32(4);
  uVar5 = cm_fn_00549ef0(FRAME_ADDR(0x44),uVar10,uVar17);
  cm_fn_00417c10((u32 *)FRAME_ADDR(0x4c),(u32 *)FRAME_ADDR(0x3c),(u16 *)uVar5);
  if ((u16)local_154 == 0x7d1) {
    uVar5 = cm_fn_00549ef0(FRAME_ADDR(0x44),0,0x7d1);
    cm_fn_00417c10((u32 *)FRAME_ADDR(4),(u32 *)FRAME_ADDR(0x3c),(u16 *)uVar5);
  }
  cm_fn_00669630(local_154,(u32)(puVar4),(u32)(local_d4),200);
  iVar6 = cm_fn_0053b900(puVar4);
  if (iVar6 == 0) {
    uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),_0098f8a0,local_d4);
  }
  else {
    uVar10 = 0xffffffff;
    uVar17 = 0;
    pcVar18 = local_d4;
    do {
      pcVar16 = pcVar18;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar16 = pcVar18 + 1;
      cVar2 = *(volatile s8 *)pcVar18;
      pcVar18 = pcVar16;
    } while (cVar2 != '\0');
    uVar10 = ~uVar10;
    pcVar18 = (char *)((u32)pcVar16 - uVar10);
    pcVar16 = (char *)&DAT_00de1f64;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(volatile cm_frame_u32 *)pcVar16 = *(volatile cm_frame_u32 *)pcVar18;
      pcVar18 = pcVar18 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(volatile u8 *)pcVar16 = *(volatile u8 *)pcVar18;
      pcVar18 = pcVar18 + 1;
      pcVar16 = pcVar16 + 1;
    }
  }
  cm_fn_00803fd0((void *)0xb74450u,0x6e,(u32)param_1 + 0x19u,0x30c,(u32)param_1 + 0x3cu,2,0,0xc,3,CONCAT22(uVar17 >> 16,DAT_00aebdec),
               (u32)(&DAT_00de1f64),1);
  iVar6 = cm_fn_005e5cd0(3);
  local_148 = (u32 *)(((u32)local_148 & 0xffffff00u) | (u8)((s32)((u32)param_2 - (u32)param_1 - 0x51u) / iVar6));
  uVar5 = cm_fn_0055fba0(CM_55_SELF,0x6e,(u32)param_1 + 0x41u,0x30c,param_2,6,(u32)FRAME_ADDR(0x2c),(u32)(local_148),0,2,0,0xffffffff);
  iVar13 = 0;
  iVar6 = local_134;
  if (local_134 == 0) {
    local_148 = (u32 *)(u32)(cm_fn_00944cf1(0xe));
    *(volatile u8 *)&seh_frame.state = 2;
    if (local_148 == (void *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = cm_fn_0068d020((u32)local_148);
    }
    *(volatile u8 *)&seh_frame.state = 1;
    local_134 = iVar6;
    cm_fn_007ff270(0xb74450u,0xd,iVar6,0);
    uVar17 = *(volatile u32 *)local_144;
    uVar10 = FRAME_U32(0x4c);
    uVar11 = FRAME_U32(0x4e);
    u32 first_year = FRAME_U32(6);
    u32 first_day = FRAME_U32(4);
    cm_fn_005acbe0(CM_GLOBAL(volatile u32, 0x00ae2a58),first_day,first_year,
                  uVar10,uVar11,uVar17,iVar6,
                 0xffffffff,0xfffffffe,local_120 == 0);
  }
  local_148 = (u32 *)0xffffffff;
  *(volatile u32 *)((u32)iVar6 + 10u) = *(volatile u32 *)((u32)iVar6 + 2u);
  local_154 = cm_fn_0068d1b0((u32)iVar6);
  iVar6 = local_154;
  do {
    uVar10 = FRAME_U32(0x4e);
    uVar12 = FRAME_U32(6);
    uVar17 = FRAME_U32(4);
    sVar14 = (s16)uVar17;
    if ((u16)uVar10 < uVar12 || ((u16)uVar10 == uVar12 && local_108 <= sVar14)) {
      sVar14 = (short)uVar5;
      if (local_100 == 0) {
        uVar5 = cm_fn_007ff010(0xb74450u,0x10);
        if (sVar14 != -1) {
          cm_fn_00403320(CM_403320_SELF(sVar14),uVar5);
        }
        iVar6 = (int)sVar14;
        uVar5 = 0x11;
      }
      else {
        if (sVar14 != -1) {
          uVar17 = (u32)local_148 - 7u;
          cm_fn_00403320(CM_403320_SELF(sVar14),(s32)uVar17 > 0 ? uVar17 : 0);
        }
        cm_fn_007ff270(0xb74450u,0x11,(int)sVar14,0);
        iVar6 = 0;
        uVar5 = 0xf;
      }
      cm_fn_007ff270(0xb74450u,uVar5,iVar6,0);
      if (local_140 != 0) {
        cm_fn_00804030(0xb74450u,0,0,799,599,1,0,0xc,1,DAT_00ae3184,0,0x19,0);
      }
      ExceptionList = (void *)seh_frame.prev;
      return;
    }
    if (iVar6 == 0) {
LAB_0045fcca:
      puVar4 = local_144;
      if (local_120 == 0) {
        cVar2 = cm_fn_005c75a0(CM_GLOBAL(volatile u32, 0x00ae2c74),(u32)(local_144),(u32)FRAME_ADDR(4),(u32)FRAME_ADDR(0x24),(u32)FRAME_ADDR(0x38),(u32)FRAME_ADDR(0x28),0,0,4,1);
        if (cVar2 == '\x05') {
          uVar17 = cm_fn_0054b550((short *)FRAME_ADDR(4),(int)(u32)(&DAT_00de1f64),2000,0xff);
          uVar17 = CONCAT22(uVar17 >> 16,DAT_00ae3184);
          uVar12 = DAT_00aebe04;
          cm_fn_00804100(0xb74450u,uVar5,0,iVar13,0x30,uVar12,0xc,1,
                        uVar17,(u32)(&DAT_00de1f64));
          piVar19 = local_11c;
          puVar15 = (u32 *)piVar19[4];
          if (puVar4 == puVar15) {
            puVar15 = (u32 *)piVar19[5];
          }
          cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s__s___0098f898),(u32)puVar15 + 0x38u);
          iVar6 = cm_fn_00600a50((u32)(puVar15),0,1,0,0);
          uVar17 = iVar6 != 0 ? CONCAT22((u32)iVar6 >> 16,DAT_00aebdec) : DAT_00ae3184;
          cm_fn_008040a0(0xb74450u,uVar5,1,iVar13,1,0,1,3,uVar17,(u32)(&DAT_00de1f64),0x7d5,(u32)(puVar15));
          iVar6 = cm_fn_0053b900(puVar15);
          if (iVar6 == 0 &&
              (uVar10 = *(volatile u32 *)((u32)puVar15 + 0x53u),
               uVar10 != *(volatile u32 *)((u32)puVar4 + 0x53u))) {
            uVar17 = cm_fn_0053b3d0(uVar10);
            uVar10 = *(volatile u32 *)((u32)puVar15 + 0x53u) + 0x53u;
            uVar11 = CONCAT22(uVar17 >> 16,DAT_00aebdec);
            cm_fn_008040a0(0xb74450u,uVar5,2,iVar13,1,0,1,2,uVar11,uVar10,
                         0x7d5,uVar17);
          }
          if (puVar4 == (u32 *)local_11c[4]) {
            pcVar18 = _0098f880;
          }
          else {
            pcVar18 = _0098f868;
          }
          cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar18,&DAT_00ad9c64);
          cm_fn_00804100(0xb74450u,uVar5,3,iVar13,1,0,0xc,2,DAT_00aebde8,(u32)(&DAT_00de1f64)
                      );
          uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Friendly_0098f85c);
          cm_fn_00804100(0xb74450u,uVar5,4,iVar13,1,0,1,2,CONCAT22(uVar17 >> 16,DAT_00aebdde),(u32)(&DAT_00de1f64));
          uVar10 = 0xffffffff;
          pcVar18 = (char *)(&DAT_0098f858);
          do {
            pcVar16 = pcVar18;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar16 = pcVar18 + 1;
            cVar2 = *(volatile s8 *)pcVar18;
            pcVar18 = pcVar16;
          } while (cVar2 != '\0');
          uVar10 = ~uVar10;
          uVar3 = DAT_00ae3184;
          pcVar18 = (char *)((u32)pcVar16 - uVar10);
          pcVar16 = (char *)&DAT_00de1f64;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(volatile cm_frame_u32 *)pcVar16 = *(volatile cm_frame_u32 *)pcVar18;
            pcVar18 = pcVar18 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(volatile u8 *)pcVar16 = *(volatile u8 *)pcVar18;
            pcVar18 = pcVar18 + 1;
            pcVar16 = pcVar16 + 1;
          }
          cm_fn_00804100(0xb74450u,uVar5,5,iVar13,0x30,DAT_00ae3192,0xc,1,uVar3,(u32)(&DAT_00de1f64));
          if (local_140 != 0 && (piVar19 = local_11c, piVar19[2] == 0)) {
            uVar17 = 0x16;
LAB_00460311:
            uVar11 = uVar17 == 0x18
              ? CONCAT22((u32)piVar19 >> 16,DAT_00ae3184)
              : DAT_00ae3184;
            uVar10 = CM_TBL_INDEX;
            cm_fn_0055f990(uVar17 == 0x18 ? uVar10 : (uVar10 * 3u) << 8,
                         uVar17 == 0x18 ? 0u : uVar11,CM_55_AT((uVar10 * 3u) << 8),
                         2,0x6e,0,0x2f6,0,0,iVar13,1,0,0,0xc,1,uVar11,0,0,uVar17,(u32)piVar19,uVar5
                        );
          }
        }
        else if (cVar2 == '\x06') {
          cm_fn_0054b550((short *)FRAME_ADDR(4),(int)(u32)(&DAT_00de1f64),2000,0xff);
          uVar3 = DAT_00ae3184;
          uVar12 = DAT_00aebe04;
          cm_fn_00804100(0xb74450u,uVar5,0,iVar13,0x30,uVar12,0xc,1,
                        uVar3,(u32)(&DAT_00de1f64));
          uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Tba_0098f850);
          cm_fn_00804100(0xb74450u,uVar5,1,iVar13,1,0,1,3,CONCAT22(uVar17 >> 16,DAT_00ae3184),(u32)(&DAT_00de1f64));
          uVar17 = cm_fn_0053b3d0(local_12c[1]);
          uVar12 = DAT_00aebdec;
          cm_fn_008040a0(0xb74450u,uVar5,2,iVar13,1,0,1,2,uVar12,
                        (u32)local_12c[1] + 0x53u,0x7d5,uVar17);
          uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),_0098f868,&DAT_00ad9c64);
          cm_fn_00804100(0xb74450u,uVar5,3,iVar13,1,0,0xc,2,CONCAT22(uVar17 >> 16,DAT_00aebde8),(u32)(&DAT_00de1f64)
                      );
          uVar17 = local_12c[1];
          iVar6 = *(volatile s8 *)(uVar17 + 0x52u);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),___0098f834,iVar6,iVar6,uVar17 + 0x38u);
          cm_fn_00804100(0xb74450u,uVar5,4,iVar13,1,0,1,2,DAT_00aebdde,(u32)(&DAT_00de1f64));
          uVar10 = 0xffffffff;
          uVar17 = DAT_00ae3192;
          pcVar18 = (char *)(&DAT_0098f858);
          do {
            pcVar16 = pcVar18;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar16 = pcVar18 + 1;
            cVar2 = *(volatile s8 *)pcVar18;
            pcVar18 = pcVar16;
          } while (cVar2 != '\0');
          uVar10 = ~uVar10;
          pcVar18 = (char *)((u32)pcVar16 - uVar10);
          pcVar16 = (char *)&DAT_00de1f64;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(volatile cm_frame_u32 *)pcVar16 = *(volatile cm_frame_u32 *)pcVar18;
            pcVar18 = pcVar18 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(volatile u8 *)pcVar16 = *(volatile u8 *)pcVar18;
            pcVar18 = pcVar18 + 1;
            pcVar16 = pcVar16 + 1;
          }
          cm_fn_00804100(0xb74450u,uVar5,5,iVar13,0x30,uVar17,0xc,1,DAT_00ae3184,(u32)(&DAT_00de1f64));
          iVar6 = cm_fn_00600c90((u32)(local_144),0,1);
          if (iVar6 != 0 && (piVar19 = local_12c, local_144 == (u32 *)piVar19[0]) &&
              (local_140 == 0 || *(volatile u32 *)((u32)piVar19 + 0x103u) == 0)) {
            uVar17 = 0x17;
            goto LAB_00460311;
          }
        }
        else {
          if (cVar2 != '\x03') goto LAB_0046031b;
          cm_fn_0054b550((short *)FRAME_ADDR(4),(int)(u32)(&DAT_00de1f64),2000,0xff);
          uVar3 = DAT_00ae3184;
          uVar12 = DAT_00aebe04;
          cm_fn_00804100(0xb74450u,uVar5,0,iVar13,0x30,uVar12,0xc,1,
                        uVar3,(u32)(&DAT_00de1f64));
          uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Tba_0098f850);
          cm_fn_00804100(0xb74450u,uVar5,1,iVar13,1,0,1,3,CONCAT22(uVar17 >> 16,DAT_00ae3184),(u32)(&DAT_00de1f64));
          if (local_144 == (u32 *)*local_130) {
            pcVar18 = _0098f880;
          }
          else {
            pcVar18 = _0098f868;
          }
          uVar17 = (u32)cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar18,&DAT_00ad9c64);
          cm_fn_00804100(0xb74450u,uVar5,3,iVar13,1,0,0xc,2,CONCAT22(uVar17 >> 16,DAT_00aebde8),(u32)(&DAT_00de1f64)
                      );
          cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),(u32)local_130 + 0x31u);
          uVar17 = *(volatile u32 *)((u32)local_130 + 0x65u);
          if (uVar17 == 0) {
            cm_fn_00804100(0xb74450u,uVar5,4,iVar13,1,0,1,2,DAT_00aebdde,(u32)(&DAT_00de1f64));
          }
          else {
            uVar17 = *(volatile u32 *)(uVar17 + 4u);
            cm_fn_008040a0(0xb74450u,uVar5,4,iVar13,1,0,1,2,DAT_00aebdde,(u32)(&DAT_00de1f64),2000,uVar17);
          }
          uVar10 = 0xffffffff;
          uVar17 = DAT_00ae3192;
          pcVar18 = (char *)(&DAT_0098f858);
          do {
            pcVar16 = pcVar18;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar16 = pcVar18 + 1;
            cVar2 = *(volatile s8 *)pcVar18;
            pcVar18 = pcVar16;
          } while (cVar2 != '\0');
          uVar10 = ~uVar10;
          pcVar18 = (char *)((u32)pcVar16 - uVar10);
          pcVar16 = (char *)&DAT_00de1f64;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(volatile cm_frame_u32 *)pcVar16 = *(volatile cm_frame_u32 *)pcVar18;
            pcVar18 = pcVar18 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(volatile u8 *)pcVar16 = *(volatile u8 *)pcVar18;
            pcVar18 = pcVar18 + 1;
            pcVar16 = pcVar16 + 1;
          }
          cm_fn_00804100(0xb74450u,uVar5,5,iVar13,0x30,uVar17,0xc,1,DAT_00ae3184,(u32)(&DAT_00de1f64));
          piVar19 = local_130;
          if (*(volatile u32 *)((u32)piVar19 + 0x65u) == 0 &&
              (local_140 == 0 || *(volatile u32 *)((u32)piVar19 + 0x29u) == 0)) {
            uVar17 = 0x18;
            goto LAB_00460311;
          }
        }
        iVar13 = iVar13 + 1;
        iVar6 = local_154;
      }
    }
    else {
      uVar11 = FRAME_U32(8);
      uVar3 = *(volatile u16 *)((u32)iVar6 + 0x28u);
      uVar10 = CONCAT22(uVar10 >> 16,*(volatile u16 *)((u32)iVar6 + 0x2au));
      FRAME_U32(0x1c) = uVar11;
      FRAME_U32(0x18) = uVar17;
      psVar7 = (short *)(u32)cm_fn_00549ef0(FRAME_ADDR(0x78),uVar10,uVar3);
      uVar12 = FRAME_U16(0x1a);
      if (uVar12 != (u16)((volatile s16 *)psVar7)[1] || sVar14 != *(volatile s16 *)psVar7) {
        uVar11 = FRAME_U32(8);
        uVar3 = *(volatile u16 *)((u32)iVar6 + 0x28u);
        uVar10 = CONCAT22((u32)psVar7 >> 16,*(volatile u16 *)((u32)iVar6 + 0x2au));
        uVar17 = FRAME_U32(4);
        FRAME_U32(0x48) = uVar11;
        FRAME_U32(0x44) = uVar17;
        psVar7 = (short *)(u32)cm_fn_00549ef0(FRAME_ADDR(0x58),uVar10,uVar3);
        uVar3 = ((volatile u16 *)psVar7)[1];
        uVar12 = FRAME_U16(0x46);
        if (uVar3 < uVar12 || (uVar3 == uVar12 && *(volatile s16 *)psVar7 < (s16)uVar17)) {
          iVar6 = cm_fn_0068d1b0((u32)local_134);
          local_154 = iVar6;
        }
        goto LAB_0045fcca;
      }
      iVar8 = cm_fn_00483a90((u32)(local_144),iVar6,uVar5,iVar13,0x14);
      uVar17 = CM_GLOBAL(volatile u32, 0x00ae2c74);
      iVar9 = cm_fn_005c2990(uVar17,*(volatile u32 *)((u32)iVar6 + 0x14u));
      if (iVar9 == 0) {
        if (iVar8 != 0) goto LAB_0045fc61;
      }
      else if (iVar8 == 0) {
        uVar10 = DAT_00ae2c94;
        uVar3 = *(volatile u16 *)((u32)iVar6 + 0x28u);
        uVar11 = CONCAT22((u32)iVar9 >> 16,*(volatile u16 *)((u32)iVar6 + 0x2au));
        uVar17 = DAT_00ae2c90_DW;
        FRAME_U32(0x40) = uVar10;
        FRAME_U32(0x3c) = uVar17;
        psVar7 = (short *)(u32)cm_fn_00549ef0(FRAME_ADDR(0x68),uVar11,uVar3);
        uVar3 = ((volatile u16 *)psVar7)[1];
        uVar12 = FRAME_U16(0x3e);
        if ((uVar12 < uVar3 || (uVar12 == uVar3 && (s16)uVar17 < *(volatile s16 *)psVar7)) &&
           (local_140 != 0)) {
          uVar11 = DAT_00ae3184;
          uVar10 = CM_TBL_OFF;
          cm_fn_0055f990(uVar10,uVar11,CM_55_AT(uVar10),2,0x6e,0,0x2f6,0,0,iVar13,1,0,0,0xc,1,uVar11,
                       0,0,0x15,iVar6,uVar5);
        }
      }
      else {
LAB_0045fc61:
        local_148 = (u32 *)iVar13;
      }
      iVar13 = iVar13 + 1;
      local_154 = cm_fn_0068d1b0((u32)local_134);
      iVar6 = local_154;
    }
LAB_0046031b:
    uVar17 = cm_fn_0054c5b0((short *)FRAME_ADDR(4),(u32 *)FRAME_ADDR(0x60),1);
    cm_fn_00417c10((u32 *)FRAME_ADDR(4),(u32 *)FRAME_ADDR(0x70),(u16 *)uVar17);
  } while( true );
}
