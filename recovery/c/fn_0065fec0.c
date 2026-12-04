/* Draft for preferred-image VA 0x0065fec0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 550: cast argument 1 of cm_fn_0092fe80 to (u32 *); line 544: cast assigned value to (void *)(u32); line 539: cast argument 1 of cm_fn_0092fe80 to (u32 *); line 533: cast assigned value to (void *)(u32); line 528: cast argument 1 of cm_fn_0092fe80 to (u32 *); line 522: cast assigned value to (void *)(u32); line 517: cast argument 1 of cm_fn_008af520 to (void *); line 511: cast assigned value to (void *)(u32); line 506: cast argument 1 of cm_fn_008af520 to (void *); line 500: cast assigned value to (void *)(u32); line 495: cast argument 1 of cm_fn_0092fe80 to (u32 *); line 489: cast assigned value to (void *)(u32); line 484: cast argument 1 of cm_fn_0092fe80 to (u32 *); line 478: cast assigned value to (void *)(u32); line 473: cast argument 1 of cm_fn_0092fe80 to (u32 *); line 467: cast assigned value to (void *)(u32); line 462: cast argument 1 of cm_fn_008af520 to (void *); line 456: cast assigned value to (void *)(u32); line 451: cast argument 1 of cm_fn_008af520 to (void *); line 445: cast assigned value to (void *)(u32); line 440: cast argument 1 of cm_fn_0092fe80 to (u32 *); line 434: cast assigned value to (void *)(u32); line 429: cast argument 1 of cm_fn_0092fe80 to (u32 *); line 423: cast assigned value to (void *)(u32); line 418: cast argument 1 of cm_fn_0092fe80 to (u32 *); line 412: cast assigned value to (void *)(u32); line 407: cast argument 1 of cm_fn_008af520 to (void *); line 401: cast assigned value to (void *)(u32); line 396: cast argument 1 of cm_fn_008a */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define ExceptionList CM_FS(void *, 0)
#define DAT_009cf570 CM_GLOBAL(u32, 0x009cf570)
#define DAT_009cf574 CM_GLOBAL(u32, 0x009cf574)
#define DAT_009cf578 CM_GLOBAL(u32, 0x009cf578)
#define DAT_009cf57c CM_GLOBAL(u32, 0x009cf57c)
#define DAT_009cf580 CM_GLOBAL(u32, 0x009cf580)
#define DAT_009cf584 CM_GLOBAL(u32, 0x009cf584)
#define DAT_009cf588 CM_GLOBAL(u32, 0x009cf588)
#define DAT_009cfb30 CM_GLOBAL(u32, 0x009cfb30)
#define DAT_009cfb34 CM_GLOBAL(u32, 0x009cfb34)
#define DAT_009cfb38 CM_GLOBAL(u32, 0x009cfb38)
#define DAT_009cfb3c CM_GLOBAL(u32, 0x009cfb3c)
#define DAT_009cfb40 CM_GLOBAL(u32, 0x009cfb40)
#define DAT_009cfb44 CM_GLOBAL(u32, 0x009cfb44)
#define DAT_009cfb48 CM_GLOBAL(u32, 0x009cfb48)
#define DAT_009cfb4c CM_GLOBAL(u32, 0x009cfb4c)
#define DAT_009cfb50 CM_GLOBAL(u32, 0x009cfb50)
#define DAT_009cfc04 CM_GLOBAL(u32, 0x009cfc04)
#define DAT_009cfc08 CM_GLOBAL(u32, 0x009cfc08)
#define DAT_009cfc0c CM_GLOBAL(u32, 0x009cfc0c)
#define DAT_009cfc10 CM_GLOBAL(u32, 0x009cfc10)
#define DAT_009cfcc4 CM_GLOBAL(u32, 0x009cfcc4)
#define DAT_009cfcc8 CM_GLOBAL(u32, 0x009cfcc8)
#define DAT_009cfccc CM_GLOBAL(u32, 0x009cfccc)
#define DAT_009cfcd0 CM_GLOBAL(u32, 0x009cfcd0)
#define DAT_009cfd24 CM_GLOBAL(u32, 0x009cfd24)
#define DAT_009cfd28 CM_GLOBAL(u32, 0x009cfd28)
#define DAT_009cfd2c CM_GLOBAL(u32, 0x009cfd2c)
#define DAT_009cfd30 CM_GLOBAL(u32, 0x009cfd30)
#define DAT_009cfd34 CM_GLOBAL(u32, 0x009cfd34)
#define DAT_009cfd44 CM_GLOBAL(u32, 0x009cfd44)
#define DAT_009cfd48 CM_GLOBAL(u32, 0x009cfd48)
#define DAT_009cfd4c CM_GLOBAL(u32, 0x009cfd4c)
#define DAT_009cfd50 CM_GLOBAL(u32, 0x009cfd50)
#define DAT_009cfd7c CM_GLOBAL(u32, 0x009cfd7c)
#define DAT_009cfd80 CM_GLOBAL(u32, 0x009cfd80)
#define DAT_009cfd84 CM_GLOBAL(u32, 0x009cfd84)
#define DAT_009cfd88 CM_GLOBAL(u32, 0x009cfd88)
#define DAT_009cfd8c CM_GLOBAL(u32, 0x009cfd8c)
#define DAT_009cfd90 CM_GLOBAL(u32, 0x009cfd90)
#define DAT_009cfd94 CM_GLOBAL(u32, 0x009cfd94)
#define DAT_009cfd98 CM_GLOBAL(u32, 0x009cfd98)
#define DAT_009cfd9c CM_GLOBAL(u32, 0x009cfd9c)
#define DAT_009cfda0 CM_GLOBAL(u32, 0x009cfda0)
#define DAT_009cfda4 CM_GLOBAL(u32, 0x009cfda4)
#define DAT_009cfda8 CM_GLOBAL(u32, 0x009cfda8)
#define DAT_009cfdac CM_GLOBAL(u32, 0x009cfdac)
#define DAT_009cfdb0 CM_GLOBAL(u32, 0x009cfdb0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00dd7110 CM_GLOBAL(u32, 0x00dd7110)
#define LAB_0095c040 CM_GLOBAL(u8, 0x0095c040)
#define s_E__dev_CM3_cm3_00_01_cm3_code_aw_009ea96c ((char *)0x009ea96c)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
/* The listing sets thiscall ECX to the freshly allocated object pointer before
   each constructor call, so that pointer is the receiver and the owner value is
   the first stack argument, followed by the rest in right-to-left push order. */
extern u32 CM_THISCALL cm_fn_008af520(void *self, u32 arg_04, u32 arg_08, u32 arg_0c, u32 arg_10, u32 arg_14, u32 arg_18, u32 arg_1c, u32 arg_20, u32 arg_24, u32 arg_28);
extern char * CM_CDECL cm_fn_0090d130(void);
/* Same receiver convention as the other constructor: the allocated pointer is
   ECX at each call, with the owner as the leading stack argument. */
extern u32 * CM_THISCALL cm_fn_0092fe80(u32 *self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

struct cmre_seh_frame { void *prev; void *handler; volatile u32 state; };

void CM_THISCALL cm_fn_0065fec0(int param_1,u32 param_2)

{
  void *pvVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 local_210;
  u8 local_20c [256];
  u8 local_10c [256];
  volatile struct cmre_seh_frame frame;
  
  frame.state = 0xffffffff;
  frame.handler = (void *)0x95c040;
  frame.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)&frame;
  local_210 = param_2;
  if ((*(u8 *)(*(int *)(param_1 + 0xe) + 0x11c) & 4) == 0) {
    *(u16 *)(param_1 + 8) = 0x19;
  }
  else {
    *(u16 *)(param_1 + 8) = 0x28;
  }
  uVar2 = *(u32 *)(param_1 + 0x13);
  pvVar1 = (void *)(u32)(cm_fn_00944e46((int)*(short *)(param_1 + 8) << 2));
  *(void **)(param_1 + 4) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_aw_009ea96c),0,0,local_10c,local_20c);
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                   (u32)cm_fn_0090d130(),(u32)(u8 *)local_10c,(u32)(u8 *)local_20c,0x9b);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
  }
  else {
    if ((int)((DAT_00dd7110 ^ (int)DAT_00dd7110 >> 0x1f) - ((int)DAT_00dd7110 >> 0x1f)) < 0x3e007) {
      local_210 = 0;
    }
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
    frame.state =0;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = cm_fn_008af520(pvVar1,uVar2,0,DAT_009cfcc4,0,0,DAT_009cf570,1,0,param_2,1);
    }
    uVar4 = (u32)(pvVar1 != (void *)0x0);
    frame.state =0xffffffff;
    **(u32 **)(param_1 + 4) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
    frame.state =1;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfd7c,0x1964,0x9c4,DAT_009cf570,1,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 4) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =2;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfc04,7000,0x9c4,DAT_009cf570,1,0,0,param_2,0);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 8) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =3;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfb34,0x2134,5000,DAT_009cf570,1,0,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0xc) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =4;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfb30,0x1d4c,4000,DAT_009cf570,1,0,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x10) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =5;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfd98,8000,5000,DAT_009cf570,1,0,1,local_210,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x14) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =6;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfb40,0x1d4c,5000,DAT_009cf570,1,0,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x18) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =7;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfb44,0x1d4c,5000,DAT_009cf570,1,0,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x1c) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =8;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfb38,0x1d4c,5000,DAT_009cf570,1,0,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x20) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =9;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfb3c,0x1d4c,5000,DAT_009cf570,1,0,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x24) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
    frame.state =10;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfcc8,0,0,DAT_009cf574,1,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x28) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
    frame.state =0xb;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfd80,0xdac,0x6d6,DAT_009cf574,1,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x2c) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =0xc;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfc08,5000,0x5dc,DAT_009cf574,1,0,0,param_2,0);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x30) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =0xd;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfb48,6000,2000,DAT_009cf574,1,0,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x34) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =0xe;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfd9c,0x157c,2000,DAT_009cf574,1,0,1,local_210,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x38) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
    frame.state =0xf;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfccc,0,0,DAT_009cf578,1,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x3c) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
    frame.state =0x10;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfd84,0x5dc,0x2ee,DAT_009cf578,1,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x40) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =0x11;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfc0c,3000,1000,DAT_009cf578,1,0,0,param_2,0);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x44) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =0x12;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfb4c,0x1194,0x5dc,DAT_009cf578,1,0,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x48) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =0x13;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfda0,2000,1000,DAT_009cf578,1,0,1,local_210,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x4c) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
    frame.state =0x14;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfcd0,0,0,DAT_009cf57c,1,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x50) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
    frame.state =0x15;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfd88,0x5dc,0x2ee,DAT_009cf57c,1,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x54) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =0x16;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfc10,3000,1000,DAT_009cf57c,1,0,0,param_2,0);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x58) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =0x17;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfb50,0x1194,0x5dc,DAT_009cf57c,1,0,0,param_2,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x5c) = uVar3;
    pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
    frame.state =0x18;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfda4,2000,1000,DAT_009cf57c,1,0,1,local_210,1);
      uVar4 = uVar4 + 1;
    }
    frame.state =0xffffffff;
    *(u32 *)(*(int *)(param_1 + 4) + 0x60) = uVar3;
    if ((*(u8 *)(*(int *)(param_1 + 0xe) + 0x11c) & 4) != 0) {
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
      frame.state =0x19;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfd2c,0,0,DAT_009cf580,1,0,param_2,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 100) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
      frame.state =0x1a;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfd8c,500,0xfa,DAT_009cf580,1,0,param_2,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x68) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
      frame.state =0x1b;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfd24,3000,1000,DAT_009cf580,1,0,0,param_2,0);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x6c) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
      frame.state =0x1c;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfd28,0x1194,0x5dc,DAT_009cf580,1,0,0,param_2,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x70) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
      frame.state =0x1d;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfda8,1000,500,DAT_009cf580,1,0,1,local_210,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x74) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
      frame.state =0x1e;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfd44,0,0,DAT_009cf584,1,0,param_2,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x78) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
      frame.state =0x1f;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfd90,500,0xfa,DAT_009cf584,1,0,param_2,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x7c) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
      frame.state =0x20;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfd30,3000,1000,DAT_009cf584,1,0,0,param_2,0);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x80) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
      frame.state =0x21;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfd34,0x1194,0x5dc,DAT_009cf584,1,0,0,param_2,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x84) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
      frame.state =0x22;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfdac,1000,500,DAT_009cf584,1,0,1,local_210,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x88) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
      frame.state =0x23;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfd50,0,0,DAT_009cf588,1,0,param_2,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x8c) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x25d));
      frame.state =0x24;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = cm_fn_008af520(pvVar1,uVar2,uVar4,DAT_009cfd94,500,0xfa,DAT_009cf588,1,0,param_2,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x90) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
      frame.state =0x25;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfd48,3000,1000,DAT_009cf588,1,0,0,param_2,0);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x94) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
      frame.state =0x26;
      if (pvVar1 == (void *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfd4c,0x1194,0x5dc,DAT_009cf588,1,0,0,param_2,1);
        uVar4 = uVar4 + 1;
      }
      frame.state =0xffffffff;
      *(u32 *)(*(int *)(param_1 + 4) + 0x98) = uVar3;
      pvVar1 = (void *)(u32)(cm_fn_00944cf1(0x2b));
      frame.state =0x27;
      if (pvVar1 == (void *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (u32)cm_fn_0092fe80((u32 *)pvVar1,uVar2,uVar4,DAT_009cfdb0,1000,500,DAT_009cf588,1,0,1,local_210,1);
      }
      *(u32 *)(*(int *)(param_1 + 4) + 0x9c) = uVar2;
    }
  }
  CM_FS(void *, 0) = frame.prev;
  return;
}
