/* Draft for preferred-image VA 0x00721cd0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 664: cast argument 2 of cm_fn_00801c70 to (u32); line 623: cast argument 2 of cm_fn_00944c9f to (u32); line 623: cast argument 1 of cm_fn_00944c9f to (u32); line 335: cast argument 2 of cm_fn_00944c9f to (u32); line 335: cast argument 1 of cm_fn_00944c9f to (u32); line 306: cast argument 1 of cm_fn_0066f4e0 to (int); line 302: cast argument 1 of cm_fn_0066f4e0 to (int); line 299: cast argument 1 of cm_fn_0066f4e0 to (int); line 294: cast argument 1 of cm_fn_0066f4e0 to (int); line 201: cast argument 1 of cm_fn_0066f4e0 to (int); line 199: cast argument 4 of cm_fn_0053e140 to (u32); line 135: cast argument 2 of cm_fn_00944c9f to (u32); line 135: cast argument 1 of cm_fn_00944c9f to (u32) */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define DAT_0098806c CM_GLOBAL(u8, 0x0098806c)
#define DAT_00a16178 CM_GLOBAL(u8, 0x00a16178)
#define DAT_00a1618c CM_GLOBAL(u8, 0x00a1618c)
#define DAT_00ae2350 CM_GLOBAL(volatile u32, 0x00ae2350)
#define DAT_00ae235c CM_GLOBAL(volatile u32, 0x00ae235c)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae23bc CM_GLOBAL(u32, 0x00ae23bc)
#define DAT_00ae3154 CM_GLOBAL(u16, 0x00ae3154)
#define DAT_00ae317e CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae31a8 CM_GLOBAL(u16, 0x00ae31a8)
#define DAT_00aebdd4 CM_GLOBAL(u16, 0x00aebdd4)
#define DAT_00aebdde CM_GLOBAL(u16, 0x00aebdde)
#define DAT_00aebde8 CM_GLOBAL(u16, 0x00aebde8)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00aebe04 CM_GLOBAL(u16, 0x00aebe04)
#define DAT_00b74349 CM_GLOBAL(char, 0x00b74349)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define _00a16a2c ((char *)0x00a16a2c)
#define _00a16a40 ((char *)0x00a16a40)
#define _00a16a54 ((char *)0x00a16a54)
#define _00a16a68 ((char *)0x00a16a68)
#define __c__00a16a7c ((char *)0x00a16a7c)
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32 cm_fn_005e4800(u32 arg1, u32 arg2, u32 arg3, u32 *arg4);
extern char * CM_CDECL cm_fn_0066f4e0(int param_1,char *param_2,...);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_007ff010; ECX before call at 0x00721ce1: 0x00721cdc mov ecx, 0xb74450; ECX before call at 0x00721cf3: 0x00721cea mov ecx, 0xb74450; ECX before call at 0x00721d01: 0x00721cfa mov ecx, 0xb74450; ECX before call at 0x00721d11: 0x00721d08 mov ecx, 0xb74450; ECX before call at 0x00721d47: 0x00721d42 mov ecx, 0xb74450; ECX before call at 0x00721d55: 0x00721d4e mov ecx, 0xb74450; ECX before call at 0x00721d6d: 0x00721d60 mov ecx, 0xb74450 */
extern u32 CM_THISCALL cm_fn_007ff010(int param_1,int param_2);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_007ff270; ECX before call at 0x00722ced: 0x00722ce4 mov ecx, 0xb74450 */
extern void CM_THISCALL cm_fn_007ff270(int param_1,int param_2,char *param_3,int param_4);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00800d30; ECX before call at 0x00722d0f: 0x00722d0a mov ecx, 0xb74450 */
extern void CM_THISCALL cm_fn_00800d30(u32 self, u16 field, u32 value);
extern u32 CM_THISCALL cm_fn_00801960(u32 self,u32 identifier_arg,u32 value_arg);
extern u32 CM_THISCALL cm_fn_00801c70(u32 self,u32 identifier_arg,u32 string_arg);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_008040a0; ECX before call at 0x00722c9a: 0x00722c95 mov ecx, 0xb74450 */
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00804100; ECX before call at 0x00722ccf: 0x00722cca mov ecx, 0xb74450 */
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
/* NEEDS-REVIEW: ._0_1_ */

void cm_fn_00721cd0(int param_1,u32 param_2)

{
  char cVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u16 uVar5;
  u16 uVar6;
  char cVar7;
  char cVar8;
  u16 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  u32 uVar14;
  u32 uVar15;
  int iVar16;
  char *pcVar17;
  u32 uVar18;
  char *pcVar19;
  u32 uVar20;
  u8 bVar21;
  int local_118;
  int local_110;
  u32 local_108;
  u32 local_fc;
  u32 local_f8;
  u32 local_f4;
  int local_f0;
  int local_ec;
  volatile u32 local_e4_home;
  u8 *local_e4;
  char local_c8 [200];
  
  cVar7 = cm_fn_007ff010(0xb74450,0x1b);
  local_ec = cm_fn_007ff010(0xb74450,0);
  iVar10 = cm_fn_007ff010(0xb74450,0x1d);
  cVar8 = cm_fn_007ff010(0xb74450,0x1c);
  if (cVar8 == '\x01') {
    local_e4 = &DAT_00a16178;
  }
  else if (cVar8 == '\x02') {
    local_e4 = &DAT_00a1618c;
  }
  else {
    local_e4 = (u8 *)local_e4_home;
  }
  if (local_ec == 0) {
    piVar11 = (int *)cm_fn_007ff010(0xb74450,0x20);
    local_ec = cm_fn_007ff010(0xb74450,0x1f);
  }
  else {
    piVar11 = *(int **)(local_ec + 0x5f);
    local_ec = local_ec + 4;
  }
  local_118 = 0;
  local_f4 = cm_fn_007ff010(0xb74450,0x1a);
  local_110 = 0;
  do {
    iVar12 = cVar7 * 0x625 + local_110 * 0x49;
    local_f0 = 0;
    do {
      uVar5 = DAT_00ae3184;
      uVar6 = DAT_00ae3154;
      iVar13 = 0;
      local_f8 = 0;
      local_fc = 0;
      CM_GLOBAL(u8,0x00de1f64) = 0;
      if (iVar10 != 0) {
        iVar13 = iVar12 + 400 + iVar10;
      }
      iVar16 = *(int *)(iVar12 + 400 + (int)piVar11);
      if (*(char *)(iVar12 + 0x1ad + (int)piVar11) != -5) {
        switch(local_e4[local_f0]) {
        case 0:
          local_118 = 1;
          local_108 = 0xc;
          uVar9 = DAT_00aebe04;
          if (10 < local_110) {
            uVar9 = cm_fn_005e4800(0,0,0x40,0);
          }
          cVar8 = *(char *)(iVar12 + 0x1ac + (int)piVar11);
          uVar18 = 0x30;
          uVar20 = 1;
          if (cVar8 < '\x01') {
            iVar13 = local_110 + 1;
          }
          else {
            iVar13 = (int)cVar8;
          }
          cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),iVar13);
          iVar16 = local_118;
          if ((int)((*(u8 *)(local_ec + 0x4d) & 0xf) + 0xb) <= local_110) {
            uVar18 = 0x30;
          }
          break;
        case 1:
          uVar5 = DAT_00ae317e;
          uVar18 = 1;
          local_118 = 3;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118;
          uVar9 = 0;
          if (((iVar13 == 0) ||
              (*(char *)(iVar12 + 0x1bc + (int)piVar11) != *(char *)(iVar13 + 0x2c))) ||
             (uVar5 = DAT_00ae317e,
             *(char *)(iVar12 + 0x1bd + (int)piVar11) != *(char *)(iVar13 + 0x2d))) {
            cVar8 = *(char *)(iVar12 + 0x1bc + (int)piVar11);
            cVar1 = *(char *)(iVar12 + 0x1bd + (int)piVar11);
            if (cVar8 == '\0') {
              if (cVar1 == '\0') goto LAB_00721f33;
              uVar18 = 0x20030;
              uVar5 = DAT_00ae317e;
              uVar9 = DAT_00ae31a8;
            }
            else if (cVar1 == '\0') {
LAB_00721f33:
              uVar5 = DAT_00ae317e;
              if (cVar8 != '\0') {
                uVar18 = 0x20030;
                uVar9 = DAT_00aebdec;
              }
            }
            else {
              uVar18 = 0x20030;
              uVar5 = DAT_00ae317e;
              uVar9 = DAT_00aebdec;
            }
          }
          break;
        case 2:
          uVar5 = DAT_00ae317e;
          uVar18 = 1;
          local_118 = 4;
          local_108 = 0xc;
          uVar9 = 0;
          uVar20 = 1;
          iVar16 = local_118;
          if ((((iVar13 == 0) ||
               (*(char *)(iVar12 + 0x1bc + (int)piVar11) != *(char *)(iVar13 + 0x2c))) ||
              (uVar5 = DAT_00ae317e,
              *(char *)(iVar12 + 0x1bd + (int)piVar11) != *(char *)(iVar13 + 0x2d))) &&
             ((uVar5 = DAT_00ae317e, *(char *)(iVar12 + 0x1bc + (int)piVar11) != '\0' &&
              (*(char *)(iVar12 + 0x1bd + (int)piVar11) != '\0')))) {
            uVar18 = 0x40030;
            uVar9 = DAT_00ae31a8;
          }
          break;
        case 3:
          uVar2 = *(u32 *)(iVar12 + 0x1a0 + (int)piVar11);
          uVar3 = *(u32 *)(iVar12 + 0x19c + (int)piVar11);
          uVar4 = *(u32 *)(iVar12 + 0x198 + (int)piVar11);
          local_118 = 5;
          local_108 = 1;
          uVar9 = 0;
          cm_fn_0053e140(uVar4,uVar3,uVar2,(u32)(local_c8),200,1,iVar16);
          if (local_110 == *(char *)(cVar7 * 0x625 + 0x153 + (int)piVar11)) {
            cm_fn_0066f4e0((int)(&DAT_00de1f64),__c__00a16a7c,local_c8);
          }
          else {
            uVar14 = 0xffffffff;
            pcVar17 = local_c8;
            do {
              pcVar19 = pcVar17;
              if (uVar14 == 0) break;
              uVar14 = uVar14 - 1;
              pcVar19 = pcVar17 + 1;
              cVar8 = *pcVar17;
              pcVar17 = pcVar19;
            } while (cVar8 != '\0');
            uVar14 = ~uVar14;
            pcVar17 = pcVar19 + -uVar14;
            pcVar19 = (char *)&DAT_00de1f64;
            for (uVar15 = uVar14 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
              *(u32 *)pcVar19 = *(u32 *)pcVar17;
              pcVar17 = pcVar17 + 4;
              pcVar19 = pcVar19 + 4;
            }
            for (uVar14 = uVar14 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
              *pcVar19 = *pcVar17;
              pcVar17 = pcVar17 + 1;
              pcVar19 = pcVar19 + 1;
            }
          }
          uVar20 = 2;
          uVar18 = 1;
          if ((-1 < iVar16) && (iVar16 < DAT_00ae2364)) {
            u32 person_offset = (u32)iVar16 * 0x6eu;
            iVar13 = cm_fn_0053e990(person_offset + DAT_00ae23bc,uVar4,uVar3,uVar2,
                                  iVar12 + 0x1a4 + (int)piVar11);
            if (iVar13 != 0) {
              if (cVar7 == '\0') {
                iVar13 = *piVar11;
              }
              else {
                iVar13 = piVar11[1];
              }
              u32 doubled = DAT_00ae2350 * 2u;
              s32 threshold = (s32)(DAT_00ae235c - doubled);
              if (iVar13 < threshold) {
                local_fc = person_offset + DAT_00ae23bc;
                local_f8 = 0x7d7;
              }
              else {
                local_fc = person_offset + DAT_00ae23bc;
                local_f8 = 0x7dc;
              }
            }
          }
          iVar16 = local_118;
          if (*(int *)(iVar12 + 0x194 + (int)piVar11) == piVar11[0xf]) {
            uVar5 = DAT_00aebde8;
            if (DAT_00b74349 != '\0') {
              uVar5 = DAT_00aebdec;
            }
          }
          else {
            uVar5 = DAT_00ae317e;
            if (((0x7f < *(u8 *)(iVar12 + 0x1c3 + (int)piVar11)) &&
                (0x7f < *(u8 *)(iVar12 + 0x1c4 + (int)piVar11))) &&
               ((0x7f < *(u8 *)(iVar12 + 0x1c0 + (int)piVar11) &&
                ((local_110 < 0xb || (*(char *)(iVar12 + 0x1c2 + (int)piVar11) != -1)))))) {
              uVar5 = DAT_00ae3184;
            }
          }
          break;
        case 4:
          uVar5 = DAT_00ae3154;
          uVar20 = 1;
          local_118 = 6;
          local_108 = 1;
          uVar9 = 0;
          uVar18 = 1;
          local_f8 = 0;
          local_fc = 0;
          iVar16 = local_118;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00ae3154, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((((*(char *)(iVar12 + 0x1c3 + (int)piVar11) != *(char *)(iVar13 + 0x33) ||
                 (*(char *)(iVar12 + 0x1c4 + (int)piVar11) != *(char *)(iVar13 + 0x34))) ||
                (*(char *)(iVar12 + 0x1c0 + (int)piVar11) != *(char *)(iVar13 + 0x30))) ||
               (uVar5 = DAT_00ae3154,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1c3 + (int)piVar11);
            if (cVar8 < '\0') {
              cVar8 = *(char *)(iVar12 + 0x1c4 + (int)piVar11);
              if (cVar8 < '\0') {
                cVar8 = *(char *)(iVar12 + 0x1c0 + (int)piVar11);
                if (cVar8 < '\0') {
                  cVar8 = *(char *)(iVar12 + 0x1c2 + (int)piVar11);
                  uVar5 = DAT_00ae3154;
                  if (-1 < cVar8) {
                    cm_fn_0066f4e0((int)(&DAT_00de1f64),_00a16a2c,cVar8 + 1);
                    uVar5 = DAT_00aebdd4;
                  }
                  break;
                }
                cm_fn_0066f4e0((int)(&DAT_00de1f64),_00a16a40,cVar8 + 1);
              }
              else {
              cm_fn_0066f4e0((int)(&DAT_00de1f64),_00a16a54,cVar8 + 1);
              }
            }
            else {
              cm_fn_0066f4e0((int)(&DAT_00de1f64),_00a16a68,cVar8 + 1);
            }
LAB_00722c4a:
            local_f8 = 0;
            local_fc = 0;
            uVar20 = 1;
            uVar18 = 1;
            iVar16 = local_118;
            uVar5 = uVar6;
            uVar9 = 0;
          }
          break;
        case 5:
          uVar5 = DAT_00aebdec;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdec, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1ce + (int)piVar11) != *(char *)(iVar13 + 0x3e) ||
               (uVar5 = DAT_00aebdec,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1ce + (int)piVar11);
            uVar6 = DAT_00aebdec;
LAB_00722c3b:
            local_118 = local_118 + 1;
            local_108 = 0xc;
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),(u8)cVar8);
            goto LAB_00722c4a;
          }
          break;
        case 6:
          uVar5 = DAT_00aebdec;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdec, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1cf + (int)piVar11) != *(char *)(iVar13 + 0x3f) ||
               (uVar5 = DAT_00aebdec,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1cf + (int)piVar11);
            uVar6 = DAT_00aebdec;
            goto LAB_00722c3b;
          }
          break;
        case 7:
          uVar5 = DAT_00aebdec;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdec, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1d0 + (int)piVar11) != *(char *)(iVar13 + 0x40) ||
               (uVar5 = DAT_00aebdec,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1d0 + (int)piVar11);
            uVar6 = DAT_00aebdec;
            goto LAB_00722c3b;
          }
          break;
        case 8:
          uVar5 = DAT_00aebdd4;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdd4, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1d1 + (int)piVar11) != *(char *)(iVar13 + 0x41) ||
               (uVar5 = DAT_00aebdd4,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1d1 + (int)piVar11);
            uVar6 = DAT_00aebdd4;
            goto LAB_00722c3b;
          }
          break;
        case 9:
          uVar5 = DAT_00aebdd4;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdd4, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1d2 + (int)piVar11) != *(char *)(iVar13 + 0x42) ||
               (uVar5 = DAT_00aebdd4,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1d2 + (int)piVar11);
            uVar6 = DAT_00aebdd4;
            goto LAB_00722c3b;
          }
          break;
        case 10:
          uVar5 = DAT_00aebdd4;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdd4, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1d3 + (int)piVar11) != *(char *)(iVar13 + 0x43) ||
               (uVar5 = DAT_00aebdd4,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1d3 + (int)piVar11);
            uVar6 = DAT_00aebdd4;
            goto LAB_00722c3b;
          }
          break;
        case 0xb:
          uVar5 = DAT_00aebdec;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdec, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1d4 + (int)piVar11) != *(char *)(iVar13 + 0x44) ||
               (uVar5 = DAT_00aebdec,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1d4 + (int)piVar11);
            uVar6 = DAT_00aebdec;
            goto LAB_00722c3b;
          }
          break;
        case 0xc:
          uVar5 = DAT_00aebdec;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdec, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1d5 + (int)piVar11) != *(char *)(iVar13 + 0x45) ||
               (uVar5 = DAT_00aebdec,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1d5 + (int)piVar11);
            uVar6 = DAT_00aebdec;
            goto LAB_00722c3b;
          }
          break;
        case 0xd:
          uVar5 = DAT_00aebdec;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdec, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1d6 + (int)piVar11) != *(char *)(iVar13 + 0x46) ||
               (uVar5 = DAT_00aebdec,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1d6 + (int)piVar11);
            uVar6 = DAT_00aebdec;
            goto LAB_00722c3b;
          }
          break;
        case 0xe:
          uVar5 = DAT_00aebdd4;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdd4, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1b7 + (int)piVar11) != *(char *)(iVar13 + 0x27) ||
               (uVar5 = DAT_00aebdd4,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1b7 + (int)piVar11);
            uVar6 = DAT_00aebdd4;
            goto LAB_00722c3b;
          }
          break;
        case 0xf:
          uVar5 = DAT_00aebdd4;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdd4, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1b5 + (int)piVar11) != *(char *)(iVar13 + 0x25) ||
               (uVar5 = DAT_00aebdd4,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1b5 + (int)piVar11);
            uVar6 = DAT_00aebdd4;
            goto LAB_00722c3b;
          }
          break;
        case 0x10:
          uVar5 = DAT_00aebdd4;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdd4, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1b6 + (int)piVar11) != *(char *)(iVar13 + 0x26) ||
               (uVar5 = DAT_00aebdd4,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1b6 + (int)piVar11);
            uVar6 = DAT_00aebdd4;
            goto LAB_00722c3b;
          }
          break;
        case 0x11:
          uVar5 = DAT_00aebdec;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdec, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1d7 + (int)piVar11) != *(char *)(iVar13 + 0x47) ||
               (uVar5 = DAT_00aebdec,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1d7 + (int)piVar11);
            uVar6 = DAT_00aebdec;
            goto LAB_00722c3b;
          }
          break;
        case 0x12:
          uVar5 = DAT_00aebdec;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdec, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1b8 + (int)piVar11) != *(char *)(iVar13 + 0x28) ||
               (uVar5 = DAT_00aebdec,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1b8 + (int)piVar11);
            uVar6 = DAT_00aebdec;
            goto LAB_00722c3b;
          }
          break;
        case 0x13:
          uVar5 = DAT_00aebdec;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdec, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1bb + (int)piVar11) != *(char *)(iVar13 + 0x2b) ||
               (uVar5 = DAT_00aebdec,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1bb + (int)piVar11);
            uVar6 = DAT_00aebdec;
            goto LAB_00722c3b;
          }
          break;
        case 0x14:
          uVar5 = DAT_00aebdd4;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdd4, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1b9 + (int)piVar11) != *(char *)(iVar13 + 0x29) ||
               (uVar5 = DAT_00aebdd4,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1b9 + (int)piVar11);
            uVar6 = DAT_00aebdd4;
            goto LAB_00722c3b;
          }
          break;
        case 0x15:
          uVar5 = DAT_00aebdd4;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdd4, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1ba + (int)piVar11) != *(char *)(iVar13 + 0x2a) ||
               (uVar5 = DAT_00aebdd4,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1ba + (int)piVar11);
            uVar6 = DAT_00aebdd4;
            goto LAB_00722c3b;
          }
          break;
        case 0x16:
          uVar5 = DAT_00aebdd4;
          iVar16 = local_118 + 1;
          uVar18 = 1;
          local_108 = 0xc;
          uVar9 = 0;
          uVar20 = 1;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebdd4, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1b0 + (int)piVar11) != *(char *)(iVar13 + 0x20) ||
               (uVar5 = DAT_00aebdd4,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),(int)*(char *)(iVar12 + 0x1b0 + (int)piVar11));
            uVar5 = DAT_00aebdde;
          }
          break;
        case 0x17:
          uVar5 = DAT_00aebde8;
          uVar18 = 1;
          local_108 = 0xc;
          uVar20 = 1;
          iVar16 = local_118 + 1;
          uVar9 = 0;
          if (((local_110 < 0xb) ||
              (uVar5 = DAT_00aebde8, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
             ((iVar13 == 0 ||
              ((*(char *)(iVar12 + 0x1c5 + (int)piVar11) != *(char *)(iVar13 + 0x35) ||
               (uVar5 = DAT_00aebde8,
               *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) {
            cVar8 = *(char *)(iVar12 + 0x1c5 + (int)piVar11);
            uVar6 = DAT_00aebde8;
            goto LAB_00722c3b;
          }
          break;
        case 0x18:
          uVar5 = DAT_00aebdec;
          iVar16 = local_118 + 1;
          uVar18 = 1;
          local_108 = 0xc;
          uVar9 = 0;
          uVar20 = 1;
          if ((((local_110 < 0xb) ||
               (uVar5 = DAT_00aebdec, -1 < *(char *)(iVar12 + 0x1c2 + (int)piVar11))) &&
              ((iVar13 == 0 ||
               ((*(char *)(iVar12 + 0x1b1 + (int)piVar11) != *(char *)(iVar13 + 0x21) ||
                (uVar5 = DAT_00aebdec,
                *(char *)(iVar12 + 0x1c2 + (int)piVar11) != *(char *)(iVar13 + 0x32))))))) &&
             (cVar8 = *(char *)(iVar12 + 0x1b1 + (int)piVar11), uVar5 = DAT_00aebdec,
             uVar6 = DAT_00aebdec, cVar8 != '\0')) goto LAB_00722c3b;
          break;
        default:
          goto switchD_00721dfc_default;
        }
        local_118 = iVar16;
        if (param_1 == 0) {
          cm_fn_00801c70(0xb74450,local_f4,(u32)(&DAT_00de1f64));
          cm_fn_00800d30(0xb74450,local_f4,uVar18);
          cm_fn_00801960(0xb74450,local_f4,uVar5);
          local_f4 += 1u;
        }
        else {
          if (local_fc == 0) {
            iVar13 = cm_fn_00804100(0xb74450,param_2,local_118,local_110 + 1,uVar18,uVar9,local_108,uVar20,
                                  uVar5,(u32)&DAT_00de1f64);
          }
          else {
            iVar13 = cm_fn_008040a0(0xb74450,param_2,local_118,local_110 + 1,uVar18,uVar9,local_108,uVar20,
                                  uVar5,(u32)&DAT_00de1f64,local_f8,local_fc);
          }
          bVar21 = (u16)local_f4 == 0xffffu;
          if (bVar21) {
            cm_fn_007ff270(0xb74450,0x1a,(char *)(int)(short)iVar13,0);
            local_f4 = iVar13;
          }
        }
      }
switchD_00721dfc_default:
      local_f0 = local_f0 + 1;
    } while (local_f0 < 0x16);
    local_110 = local_110 + 1;
    if (0x13 < local_110) {
      return;
    }
  } while( true );
}
