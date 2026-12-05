/* Draft for preferred-image VA 0x00720320, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 426: cast argument 2 of cm_fn_00417c10 to (u32 *); line 426: cast argument 1 of cm_fn_00417c10 to (u32 *); line 288: cast argument 2 of cm_fn_007ff270 to (int); line 277: cast assigned value to (int *)(u32); line 269: cast argument 2 of cm_fn_00801c70 to (u32); line 267: cast argument 2 of cm_fn_00944c9f to (u32); line 267: cast argument 1 of cm_fn_00944c9f to (u32); line 266: cast argument 2 of cm_fn_00801c70 to (u32); line 261: cast argument 2 of cm_fn_00944c9f to (u32); line 261: cast argument 1 of cm_fn_00944c9f to (u32); line 241: cast argument 2 of cm_fn_00800890 to (u32); line 215: cast argument 2 of cm_fn_00800890 to (u32); line 192: cast argument 2 of cm_fn_00800890 to (u32); line 169: cast argument 2 of cm_fn_00801c70 to (u32); line 148: cast argument 2 of cm_fn_00801c70 to (u32); line 147: cast argument 2 of cm_fn_00944c9f to (u32); line 147: cast argument 1 of cm_fn_00944c9f to (u32); line 138: cast argument 2 of cm_fn_00801c70 to (u32); line 137: cast argument 2 of cm_fn_00944c9f to (u32); line 137: cast argument 1 of cm_fn_00944c9f to (u32); line 126: cast argument 2 of cm_fn_00801c70 to (u32); line 125: cast argument 2 of cm_fn_00944c9f to (u32); line 125: cast argument 1 of cm_fn_00944c9f to (u32); line 68: marked write-only local_4 unused; line 67: marked write-only puStack_8 unused */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_0098e8d4 CM_GLOBAL(u8, 0x0098e8d4)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_00453c10 CM_GLOBAL(u8, 0x00453c10)
#define LAB_0095d57b CM_GLOBAL(u8, 0x0095d57b)
#define _00a168b4 ((char *)0x00a168b4)
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00417c10; ECX before call at 0x00720e7d: 0x00720e77 lea ecx, [esi + 0x10] */
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
extern u32 CM_THISCALL cm_fn_00453c30(u32 self);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern char * CM_CDECL cm_fn_0066f4e0(u32 param_1,char *param_2,...);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_007ff010; ECX before call at 0x00720343: 0x0072033e mov ecx, 0xb74450; ECX before call at 0x00720351: 0x0072034a mov ecx, 0xb74450; ECX before call at 0x00720361: 0x00720358 mov ecx, 0xb74450; ECX before call at 0x0072036f: 0x00720368 mov ecx, 0xb74450; ECX before call at 0x0072037f: 0x00720376 mov ecx, 0xb74450; ECX before call at 0x0072038f: 0x00720386 mov ecx, 0xb74450; ECX before call at 0x0072039f: 0x00720396 mov ecx, 0xb74450; ECX before call at 0x007203af: 0x007203a6 mov ecx, 0xb74450; ECX before call at 0x007203c1: 0x007203b8 mov ecx, 0xb74450; ECX before call at 0x0072053a: 0x00720535 mov ecx, 0xb74450 */
extern u32 CM_THISCALL cm_fn_007ff010(int param_1,int param_2);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_007ff270; ECX before call at 0x00720baf: 0x00720b9e mov ecx, 0xb74450 */
extern void CM_THISCALL cm_fn_007ff270(int param_1,int param_2,char *param_3,int param_4);
extern u32 CM_THISCALL cm_fn_00800890(u32 self,u32 identifier_arg,u32 first_arg,u32 second_arg,u32 third_arg,u32 fourth_arg);
extern u32 CM_THISCALL cm_fn_00801040(u32 self,u32 identifier_arg,u32 value_arg);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00801350; ECX before call at 0x007203f3: 0x007203ee mov ecx, 0xb74450; ECX before call at 0x00720424: 0x0072041f mov ecx, 0xb74450; ECX before call at 0x00720458: 0x00720453 mov ecx, 0xb74450; ECX before call at 0x0072048c: 0x00720487 mov ecx, 0xb74450; ECX before call at 0x007204c0: 0x007204bb mov ecx, 0xb74450 */
extern void CM_THISCALL cm_fn_00801350(u32 self, u16 field, u32 value);
extern u32 CM_THISCALL cm_fn_00801c70(u32 self,u32 identifier_arg,u32 string_arg);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00801fc0; ECX before call at 0x00720400: 0x007203fb mov ecx, 0xb74450; ECX before call at 0x00720434: 0x0072042f mov ecx, 0xb74450; ECX before call at 0x00720468: 0x00720463 mov ecx, 0xb74450; ECX before call at 0x0072049c: 0x00720497 mov ecx, 0xb74450; ECX before call at 0x007204cd: 0x007204c8 mov ecx, 0xb74450 */
extern void CM_THISCALL cm_fn_00801fc0(u32 self, u16 arg1, u32 arg2);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
/* 0x009463af returns with RET 0x14 and its callers do not clean up: stdcall. */
extern void CM_STDCALL cm_fn_009463af(u32 param_1,u32 param_2,int param_3,void *param_4,void *param_5);
/* NEEDS-REVIEW: ._0_1_, ._1_3_ */

void cm_fn_00720320(void)

{
  u8 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  u32 uVar8;
  int *piVar9;
  u16 *puVar10;
  u8 *puVar11;
  int *piVar12;
  u32 *puVar13;
  u8 *puVar14;
  u32 uVar15;
  u8 local_44 [2];
  u8 local_42 [2];
  u32 local_40;
  int local_3c [2];
  int local_34;
  int local_30;
  u8 *local_2c;
  int local_28;
  int *local_24;
  int local_20;
  u32 local_1c;
  u32 local_18;
  int *local_14;
  int *local_10;
  volatile struct { void *prev; u8 *handler; u32 state; } frame;
  
  frame.state = 0xffffffff;
  frame.handler = &LAB_0095d57b;
  frame.prev = ExceptionList;
  ExceptionList = (void *)&frame;
  iVar4 = cm_fn_007ff010(0xb74450,0);
  cVar2 = cm_fn_007ff010(0xb74450,10);
  iVar5 = cm_fn_007ff010(0xb74450,0xb);
  local_14 = (int *)cm_fn_007ff010(0xb74450,0xc);
  local_34 = cm_fn_007ff010(0xb74450,0x16);
  local_20 = cm_fn_007ff010(0xb74450,0x18);
  local_30 = cm_fn_007ff010(0xb74450,0x19);
  piVar6 = (int *)cm_fn_007ff010(0xb74450,0x1d);
  local_24 = piVar6;
  iVar7 = cm_fn_007ff010(0xb74450,0x23);
  if (iVar4 == 0) {
    piVar12 = (int *)cm_fn_007ff010(0xb74450,0x20);
    local_10 = piVar12;
  }
  else {
    piVar12 = *(int **)(iVar4 + 0x5f);
    local_10 = piVar12;
    if ((u32)*(u8 *)((int)piVar12 + 0x767) + (u32)*(u8 *)((int)piVar12 + 0x142) != 0) {
      cm_fn_00801350(0xb74450,iVar7,1);
      cm_fn_00801fc0(0xb74450,iVar7,4);
    }
  }
  if ((u32)*(u8 *)((int)piVar12 + 0x763) + (u32)*(u8 *)((int)piVar12 + 0x13e) != 0) {
    cm_fn_00801350(0xb74450,iVar7 + 1,1);
    cm_fn_00801fc0(0xb74450,iVar7 + 1,4);
  }
  if ((u32)*(u8 *)(piVar12 + 0x1d9) + (u32)*(u8 *)((int)piVar12 + 0x13f) != 0) {
    cm_fn_00801350(0xb74450,iVar7 + 2,1);
    cm_fn_00801fc0(0xb74450,iVar7 + 2,4);
  }
  if ((u32)*(u8 *)((int)piVar12 + 0x765) + (u32)*(u8 *)(piVar12 + 0x50) != 0) {
    cm_fn_00801350(0xb74450,iVar7 + 3,1);
    cm_fn_00801fc0(0xb74450,iVar7 + 3,4);
  }
  if ((u32)*(u8 *)((int)piVar12 + 0x766) + (u32)*(u8 *)((int)piVar12 + 0x141) != 0) {
    cm_fn_00801350(0xb74450,iVar7 + 4,1);
    cm_fn_00801fc0(0xb74450,iVar7 + 4,4);
  }
  if (piVar6 == (int *)0x0) {
LAB_00720503:
    iVar7 = (int)cVar2;
    iVar4 = (int)*(short *)((int)piVar12 + iVar7 * 2 + 0x20) +
            (int)*(short *)((int)piVar12 + iVar7 * 2 + 0xc) +
            (int)*(short *)((int)piVar12 + iVar7 * 2 + 0x16);
    if (iVar4 == 0) {
      cVar3 = '\0';
    }
    else {
      cVar3 = (char)((*(short *)((int)piVar12 + iVar7 * 2 + 0xc) * 100) / iVar4);
    }
    local_2c = (u8 *)(int)cVar3;
    cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098e8d4),local_2c);
    cm_fn_00801c70(0xb74450,iVar5,(u32)(&DAT_00de1f64));
    iVar4 = (int)*(short *)((int)piVar12 + iVar7 * 2 + 0xc) +
            (int)*(short *)((int)piVar12 + iVar7 * 2 + 0x20) +
            (int)*(short *)((int)piVar12 + iVar7 * 2 + 0x16);
    if (iVar4 == 0) {
      cVar3 = '\0';
    }
    else {
      cVar3 = (char)((*(short *)((int)piVar12 + iVar7 * 2 + 0x20) * 100) / iVar4);
    }
    local_28 = (int)cVar3;
    cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098e8d4),local_28);
    cm_fn_00801c70(0xb74450,iVar5 + 2,(u32)(&DAT_00de1f64));
    if ((int)*(short *)((int)piVar12 + iVar7 * 2 + 0x16) +
        (int)*(short *)((int)piVar12 + iVar7 * 2 + 0xc) +
        (int)*(short *)((int)piVar12 + iVar7 * 2 + 0x20) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (100 - local_28) - (int)local_2c;
    }
    cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098e8d4),iVar4);
    cm_fn_00801c70(0xb74450,iVar5 + 1,(u32)(&DAT_00de1f64));
  }
  else {
    iVar4 = (int)cVar2;
    if (((*(short *)((int)piVar12 + iVar4 * 2 + 0xc) != *(short *)((int)piVar6 + iVar4 * 2 + 0xc))
        || (*(short *)((int)piVar12 + iVar4 * 2 + 0x16) !=
            *(short *)((int)piVar6 + iVar4 * 2 + 0x16))) ||
       (*(short *)((int)piVar12 + iVar4 * 2 + 0x20) != *(short *)((int)piVar6 + iVar4 * 2 + 0x20)))
    goto LAB_00720503;
  }
  iVar4 = (int)cVar2;
  if ((piVar6 == (int *)0x0) ||
     (*(short *)((int)piVar12 + iVar4 * 2 + 0x2a) != *(short *)((int)piVar6 + iVar4 * 2 + 0x2a))) {
    if (cVar2 == '\x04') {
      CM_GLOBAL(u8,0x00de1f64) = 0;
    }
    else {
      local_28 = (*(short *)((int)piVar12 + iVar4 * 2 + 0x2a) * 0x3c) / 0xb;
      cm_fn_0066f4e0((u32)&DAT_00de1f64,_00a168b4,local_28 / 0x3c,
                   local_28 % 0x3c);
    }
    cm_fn_00801c70(0xb74450,iVar5 + 3,(u32)(&DAT_00de1f64));
  }
  cm_fn_0053b640(DAT_00ae23b4 + *piVar12 * 0x245,*(u8 *)((int)piVar12 + 0x152),(u32)&local_1c,
               (u32)local_44);
  cm_fn_0053b640(DAT_00ae23b4 + piVar12[1] * 0x245,*(u8 *)((int)piVar12 + 0x777),(u32)&local_18,
               (u32)local_42);
  if ((piVar6 == (int *)0x0) ||
     (*(char *)(iVar4 + 0x143 + (int)piVar12) != *(char *)(iVar4 + 0x143 + (int)piVar6))) {
    cVar2 = *(char *)(iVar4 + 0x143 + (int)piVar12);
    local_3c[0] = (int)((u32)((int)((u32)local_20 - (u32)local_34) / 3)
                        - 10u + (u32)local_34);
    if (cVar2 == '\0') {
LAB_0072075b:
      *(u8 *)&local_40 = 0x32;
    }
    else {
      *(u8 *)&local_40 = cVar2;
      if (*(char *)(iVar4 + 0x768 + (int)piVar12) == '\0') goto LAB_0072075b;
    }
    local_28 = local_30 + -0x12;
    local_2c = (u8 *)
               ((int)(((local_3c[0] - (local_34 + 10)) + -4) * (local_40 & 0xff)) / 100 +
               local_34 + 0xc);
    cm_fn_00800890(0xb74450,iVar5 + 6,local_34 + 0xc,local_28,(u32)local_2c,local_30 + -0xc);
    cm_fn_00800890(0xb74450,iVar5 + 7,(u32)(local_2c),local_30 + -0x12,local_3c[0] + -2,local_30 + -0xc);
    uVar8 = local_1c;
    if ((u8)local_40 < 0x32) {
      uVar8 = local_18;
    }
    cm_fn_00801040(0xb74450,iVar5 + 8,uVar8);
  }
  if ((piVar6 == (int *)0x0) ||
     (*(char *)(iVar4 + 0x148 + (int)piVar12) != *(char *)(iVar4 + 0x148 + (int)piVar6))) {
    iVar7 = (int)((u32)((int)((u32)local_20 - (u32)local_34) / 3)
                  + 10u + (u32)local_34);
    local_3c[0] = (int)((u32)((int)(((u32)local_20 - (u32)local_34) * 2u) / 3)
                        - 10u + (u32)local_34);
    cVar2 = *(char *)(iVar4 + 0x148 + (int)piVar12);
    if (cVar2 == '\0') {
LAB_00720879:
      *(u8 *)&local_40 = 0x32;
    }
    else {
      *(u8 *)&local_40 = cVar2;
      if (*(char *)(iVar4 + 0x76d + (int)piVar12) == '\0') goto LAB_00720879;
    }
    local_2c = (u8 *)
               ((int)(((local_3c[0] - iVar7) + -4) * (local_40 & 0xff)) / 100 + 2 + iVar7);
    cm_fn_00800890(0xb74450,iVar5 + 0xb,iVar7 + 2,local_30 + -0x12,(u32)local_2c,local_30 + -0xc);
    cm_fn_00800890(0xb74450,iVar5 + 0xc,(u32)(local_2c),local_30 + -0x12,local_3c[0] + -2,local_30 + -0xc);
    uVar8 = local_1c;
    if ((u8)local_40 < 0x32) {
      uVar8 = local_18;
    }
    cm_fn_00801040(0xb74450,iVar5 + 0xd,uVar8);
    piVar6 = local_24;
  }
  if ((piVar6 == (int *)0x0) ||
     (*(char *)(iVar4 + 0x14d + (int)piVar12) != *(char *)(iVar4 + 0x14d + (int)piVar6))) {
    local_34 = (int)((u32)((int)(((u32)local_20 - (u32)local_34) * 2u) / 3)
                     + 10u + (u32)local_34);
    cVar2 = *(char *)(iVar4 + 0x14d + (int)piVar12);
    local_3c[0] = local_20 + -10;
    if (cVar2 == '\0') {
LAB_0072097b:
      *(u8 *)&local_40 = 0x32;
    }
    else {
      *(u8 *)&local_40 = cVar2;
      if (*(char *)(iVar4 + 0x772 + (int)piVar12) == '\0') goto LAB_0072097b;
    }
    local_20 = local_30 + -0xc;
    local_28 = local_30 + -0x12;
    local_2c = (u8 *)
               ((int)(((local_3c[0] - local_34) + -4) * (local_40 & 0xff)) / 100 + 2 + local_34);
    cm_fn_00800890(0xb74450,iVar5 + 0x10,local_34 + 2,local_28,(u32)local_2c,local_20);
    cm_fn_00800890(0xb74450,iVar5 + 0x11,(u32)(local_2c),local_28,local_3c[0] + -2,local_20);
    uVar8 = local_1c;
    if ((u8)local_40 < 0x32) {
      uVar8 = local_18;
    }
    cm_fn_00801040(0xb74450,iVar5 + 0x12,uVar8);
  }
  if ((piVar6 != (int *)0x0) &&
     (*(char *)(iVar4 + 0x13e + (int)piVar12) == *(char *)(iVar4 + 0x13e + (int)piVar6)))
  goto LAB_00720b55;
  cVar2 = *(char *)(iVar4 + 0x13e + (int)piVar12);
  if (cVar2 == '\0') {
LAB_00720a62:
    *(u8 *)&local_40 = 0x32;
  }
  else {
    *(u8 *)&local_40 = cVar2;
    if (*(char *)(iVar4 + 0x763 + (int)piVar12) == '\0') goto LAB_00720a62;
  }
  uVar15 = local_40 & 0xff;
  cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098e8d4),uVar15);
  iVar4 = (int)local_14 + -0x14;
  local_20 = (uVar15 * 0x1d2) / 100 + 0xd4;
  local_28 = (int)local_14 + -0x23;
  cm_fn_00800890(0xb74450,iVar5 + 0x15,0xd4,local_28,local_20,iVar4);
  cm_fn_00801c70(0xb74450,iVar5 + 0x15,(u32)(&DAT_00de1f64));
  cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098e8d4),100 - uVar15);
  cm_fn_00800890(0xb74450,iVar5 + 0x16,local_20,local_28,0x2a6,iVar4);
  cm_fn_00801c70(0xb74450,iVar5 + 0x16,(u32)(&DAT_00de1f64));
  if ((u8)local_40 < 0x32) {
    local_1c = local_18;
  }
  cm_fn_00801040(0xb74450,iVar5 + 0x17,local_1c);
  piVar6 = local_24;
LAB_00720b55:
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(u32)(cm_fn_00944cf1(0xd7a));
    local_14 = piVar6;
    frame.state = 0;
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      cm_fn_009463af((int)piVar6 + 0x11f,0x625,2,cm_fn_00453c30,&LAB_00453c10);
    }
    frame.state = 0xffffffff;
    local_24 = piVar6;
    cm_fn_007ff270(0xb74450,0x1d,(char *)(piVar6),0);
  }
  *piVar6 = *piVar12;
  piVar6[1] = piVar12[1];
  *(volatile u16 *)(piVar6 + 2) = *(volatile u16 *)(piVar12 + 2);
  local_28 = (int)piVar12 - (int)piVar6;
  *(u16 *)((int)piVar6 + 10) = *(u16 *)((int)piVar12 + 10);
  piVar9 = piVar6 + 3;
  iVar4 = 5;
  do {
    *(u16 *)piVar9 = *(u16 *)(local_28 + (int)piVar9);
    piVar9 = (int *)((int)piVar9 + 2);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar10 = (u16 *)((int)piVar6 + 0x16);
  iVar4 = 5;
  do {
    *puVar10 = *(u16 *)((int)puVar10 + local_28);
    puVar10 = puVar10 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar9 = piVar6 + 8;
  iVar4 = 5;
  do {
    *(u16 *)piVar9 = *(u16 *)((int)piVar9 + local_28);
    piVar9 = (int *)((int)piVar9 + 2);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar10 = (u16 *)((int)piVar6 + 0x2a);
  iVar4 = 5;
  do {
    *puVar10 = *(u16 *)((int)puVar10 + local_28);
    puVar10 = puVar10 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar6[0xd] = piVar12[0xd];
  piVar6[0xe] = piVar12[0xe];
  piVar6[0xf] = piVar12[0xf];
  piVar9 = piVar6 + 0x10;
  iVar4 = 3;
  do {
    *piVar9 = *(int *)((int)piVar9 + local_28);
    piVar9 = piVar9 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(volatile u8 *)(piVar6 + 0x13) = *(volatile u8 *)(piVar12 + 0x13);
  *(u16 *)((int)piVar6 + 0x4d) = *(u16 *)((int)piVar12 + 0x4d);
  *(u16 *)((int)piVar6 + 0x4f) = *(u16 *)((int)piVar12 + 0x4f);
  *(u16 *)((int)piVar6 + 0x51) = *(u16 *)((int)piVar12 + 0x51);
  *(u32 *)((int)piVar6 + 0x53) = *(u32 *)((int)piVar12 + 0x53);
  puVar13 = (u32 *)((int)piVar6 + 0x57);
  iVar4 = 0x32;
  do {
    *puVar13 = *(u32 *)((int)puVar13 + local_28);
    puVar13 = puVar13 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar14 = (u8 *)((int)piVar12 + 0x122);
  local_20 = 2;
  piVar6 = local_24 + 0x48;
  do {
    puVar1 = (u8 *)((int)piVar6 + -1);
    *puVar1 = puVar14[-3];
    *(u8 *)piVar6 = *(u8 *)(local_28 + (int)piVar6);
    *(u8 *)((int)piVar6 + 1) = puVar14[-1];
    *(u8 *)((int)piVar6 + 2) = *puVar14;
    *(u8 *)((int)piVar6 + 3) = puVar14[1];
    *(u8 *)(piVar6 + 1) = puVar14[2];
    *(u8 *)((int)piVar6 + 5) = puVar14[3];
    *(u8 *)((int)piVar6 + 6) = puVar14[4];
    *(u8 *)((int)piVar6 + 7) = puVar14[5];
    *(u8 *)(piVar6 + 2) = puVar14[6];
    *(u8 *)((int)piVar6 + 9) = puVar14[7];
    *(u8 *)((int)piVar6 + 10) = puVar14[8];
    *(u8 *)((int)piVar6 + 0xb) = puVar14[9];
    *(u8 *)(piVar6 + 3) = puVar14[10];
    *(u8 *)((int)piVar6 + 0xd) = puVar14[0xb];
    *(u8 *)((int)piVar6 + 0xe) = puVar14[0xc];
    *(u8 *)((int)piVar6 + 0xf) = puVar14[0xd];
    *(u16 *)(piVar6 + 4) = *(u16 *)(puVar14 + 0xe);
    *(u16 *)((int)piVar6 + 0x12) = *(u16 *)(puVar14 + 0x10);
    *(u16 *)(piVar6 + 5) = *(u16 *)(puVar14 + 0x12);
    *(u16 *)((int)piVar6 + 0x16) = *(u16 *)(puVar14 + 0x14);
    *(u16 *)(piVar6 + 6) = *(u16 *)(puVar14 + 0x16);
    *(u16 *)((int)piVar6 + 0x1a) = *(u16 *)(puVar14 + 0x18);
    *(u16 *)(piVar6 + 7) = *(u16 *)(puVar14 + 0x1a);
    local_2c = puVar14 + (-3 - (int)puVar1);
    puVar11 = (u8 *)((int)piVar6 + 0x1e);
    do {
      *puVar11 = puVar11[(int)local_2c];
      puVar11 = puVar11 + 1;
    } while (puVar11 + (-0x1e - (int)piVar6) < (u8 *)0x5);
    puVar11 = (u8 *)((int)piVar6 + 0x23);
    do {
      *puVar11 = puVar11[(int)local_2c];
      puVar11 = puVar11 + 1;
    } while (puVar11 + (-0x24 - (int)puVar1) < (u8 *)0x5);
    piVar12 = piVar6 + 10;
    do {
      *(u8 *)piVar12 = *(u8 *)((int)piVar12 + (int)local_2c);
      piVar12 = (int *)((int)piVar12 + 1);
    } while ((u8 *)((-0x29 - (int)puVar1) + (int)piVar12) < (u8 *)0x5);
    puVar11 = (u8 *)((int)piVar6 + 0x2d);
    do {
      *puVar11 = puVar11[(int)local_2c];
      puVar11 = puVar11 + 1;
    } while (puVar11 + (-0x2e - (int)puVar1) < (u8 *)0x5);
    local_14 = (int *)0xb;
    *(u8 *)((int)piVar6 + 0x32) = puVar14[0x30];
    *(u8 *)((int)piVar6 + 0x33) = puVar14[0x31];
    piVar12 = piVar6 + 0xd;
    do {
      *(u16 *)piVar12 = *(u16 *)((int)piVar12 + (int)local_2c);
      piVar12 = (int *)((int)piVar12 + 2);
      local_14 = (int *)((int)local_14 + -1);
    } while (local_14 != (int *)0x0);
    puVar10 = (u16 *)((int)piVar6 + 0x4a);
    local_14 = (int *)0xb;
    do {
      *puVar10 = *(u16 *)((int)puVar10 + (int)local_2c);
      puVar10 = puVar10 + 1;
      local_14 = (int *)((int)local_14 + -1);
    } while (local_14 != (int *)0x0);
    piVar6[0x18] = *(int *)(puVar14 + 0x5e);
    piVar6[0x19] = *(int *)(puVar14 + 0x62);
    *(u16 *)(piVar6 + 0x1a) = *(u16 *)(puVar14 + 0x66);
    *(u16 *)((int)piVar6 + 0x6a) = *(u16 *)(puVar14 + 0x68);
    *(u16 *)(piVar6 + 0x1b) = *(u16 *)(puVar14 + 0x6a);
    *(u16 *)((int)piVar6 + 0x6e) = *(u16 *)(puVar14 + 0x6c);
    piVar12 = piVar6 + 0x1d;
    local_14 = (int *)0x14;
    piVar9 = (int *)(puVar14 + 0x7a);
    do {
      piVar12[-1] = piVar9[-3];
      *piVar12 = *(int *)(local_2c + (int)piVar12);
      piVar12[1] = piVar9[-1];
      piVar12[2] = *piVar9;
      piVar12[3] = piVar9[1];
      cm_fn_00417c10((u32 *)(piVar12 + 4),(u32 *)(local_3c),(u16 *)(piVar9 + 2));
      *(volatile u8 *)(piVar12 + 6) = *(volatile u8 *)(piVar9 + 4);
      *(u8 *)((int)piVar12 + 0x19) = *(u8 *)((int)piVar9 + 0x11);
      *(u8 *)((int)piVar12 + 0x1a) = *(u8 *)((int)piVar9 + 0x12);
      *(u8 *)((int)piVar12 + 0x1b) = *(u8 *)((int)piVar9 + 0x13);
      *(volatile u8 *)(piVar12 + 7) = *(volatile u8 *)(piVar9 + 5);
      *(u8 *)((int)piVar12 + 0x1d) = *(u8 *)((int)piVar9 + 0x15);
      *(u8 *)((int)piVar12 + 0x1e) = *(u8 *)((int)piVar9 + 0x16);
      *(u8 *)((int)piVar12 + 0x1f) = *(u8 *)((int)piVar9 + 0x17);
      *(volatile u8 *)(piVar12 + 8) = *(volatile u8 *)(piVar9 + 6);
      *(u8 *)((int)piVar12 + 0x21) = *(u8 *)((int)piVar9 + 0x19);
      *(u8 *)((int)piVar12 + 0x22) = *(u8 *)((int)piVar9 + 0x1a);
      *(u8 *)((int)piVar12 + 0x23) = *(u8 *)((int)piVar9 + 0x1b);
      *(volatile u8 *)(piVar12 + 9) = *(volatile u8 *)(piVar9 + 7);
      *(u8 *)((int)piVar12 + 0x25) = *(u8 *)((int)piVar9 + 0x1d);
      *(u8 *)((int)piVar12 + 0x26) = *(u8 *)((int)piVar9 + 0x1e);
      *(u8 *)((int)piVar12 + 0x27) = *(u8 *)((int)piVar9 + 0x1f);
      *(volatile u8 *)(piVar12 + 10) = *(volatile u8 *)(piVar9 + 8);
      *(u8 *)((int)piVar12 + 0x29) = *(u8 *)((int)piVar9 + 0x21);
      *(u8 *)((int)piVar12 + 0x2a) = *(u8 *)((int)piVar9 + 0x22);
      *(u8 *)((int)piVar12 + 0x2b) = *(u8 *)((int)piVar9 + 0x23);
      *(volatile u8 *)(piVar12 + 0xb) = *(volatile u8 *)(piVar9 + 9);
      *(u8 *)((int)piVar12 + 0x2d) = *(u8 *)((int)piVar9 + 0x25);
      *(u8 *)((int)piVar12 + 0x2e) = *(u8 *)((int)piVar9 + 0x26);
      *(u8 *)((int)piVar12 + 0x2f) = *(u8 *)((int)piVar9 + 0x27);
      *(volatile u8 *)(piVar12 + 0xc) = *(volatile u8 *)(piVar9 + 10);
      *(u8 *)((int)piVar12 + 0x31) = *(u8 *)((int)piVar9 + 0x29);
      *(u16 *)((int)piVar12 + 0x32) = *(u16 *)((int)piVar9 + 0x2a);
      *(volatile u16 *)(piVar12 + 0xd) = *(volatile u16 *)(piVar9 + 0xb);
      *(u16 *)((int)piVar12 + 0x36) = *(u16 *)((int)piVar9 + 0x2e);
      *(volatile u16 *)(piVar12 + 0xe) = *(volatile u16 *)(piVar9 + 0xc);
      *(u8 *)((int)piVar12 + 0x3a) = *(u8 *)((int)piVar9 + 0x32);
      *(u8 *)((int)piVar12 + 0x3b) = *(u8 *)((int)piVar9 + 0x33);
      *(volatile u8 *)(piVar12 + 0xf) = *(volatile u8 *)(piVar9 + 0xd);
      *(u8 *)((int)piVar12 + 0x3d) = *(u8 *)((int)piVar9 + 0x35);
      *(u8 *)((int)piVar12 + 0x3e) = *(u8 *)((int)piVar9 + 0x36);
      *(u8 *)((int)piVar12 + 0x3f) = *(u8 *)((int)piVar9 + 0x37);
      *(volatile u8 *)(piVar12 + 0x10) = *(volatile u8 *)(piVar9 + 0xe);
      *(u8 *)((int)piVar12 + 0x41) = *(u8 *)((int)piVar9 + 0x39);
      *(u8 *)((int)piVar12 + 0x42) = *(u8 *)((int)piVar9 + 0x3a);
      *(u8 *)((int)piVar12 + 0x43) = *(u8 *)((int)piVar9 + 0x3b);
      *(volatile u8 *)(piVar12 + 0x11) = *(volatile u8 *)(piVar9 + 0xf);
      piVar12 = (int *)((int)piVar12 + 0x49);
      local_14 = (int *)((int)local_14 + -1);
      piVar9 = (int *)((int)piVar9 + 0x49);
    } while (local_14 != (int *)0x0);
    puVar14 = puVar14 + 0x625;
    piVar6 = (int *)((int)piVar6 + 0x625);
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  *(u32 *)((int)local_24 + 0xd69) = *(u32 *)((int)local_10 + 0xd69);
  *(u32 *)((int)local_24 + 0xd6d) = *(u32 *)((int)local_10 + 0xd6d);
  *(u32 *)((int)local_24 + 0xd71) = *(u32 *)((int)local_10 + 0xd71);
  *(u8 *)((int)local_24 + 0xd75) = *(u8 *)((int)local_10 + 0xd75);
  *(u32 *)((int)local_24 + 0xd76) = *(u32 *)((int)local_10 + 0xd76);
  ExceptionList = frame.prev;
  return;
}
