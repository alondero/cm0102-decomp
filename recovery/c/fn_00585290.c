/* Draft for preferred-image VA 0x00585290, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 347: cast argument 2 of cm_fn_005e8290 to (const char *); line 346: cast argument 2 of cm_fn_00944c9f to (u32); line 346: cast argument 1 of cm_fn_00944c9f to (u32); line 345: cast assigned value to (u32); line 344: cast argument 1 of cm_fn_00944cff to (u32); line 329: cast argument 2 of cm_fn_005e8290 to (const char *); line 328: cast argument 2 of cm_fn_00944c9f to (u32); line 328: cast argument 1 of cm_fn_00944c9f to (u32); line 327: cast assigned value to (u32); line 326: cast argument 1 of cm_fn_00944cff to (u32); line 312: cast assigned value to (void *)(u32); line 267: cast argument 1 of cm_fn_009452ca to (u32); line 176: cast argument 2 of cm_fn_005e8290 to (const char *); line 175: cast argument 2 of cm_fn_00944c9f to (u32); line 175: cast argument 1 of cm_fn_00944c9f to (u32); line 174: cast assigned value to (u32); line 173: cast argument 1 of cm_fn_00944cff to (u32); line 171: cast assigned value to (int); line 149: cast argument 1 of cm_fn_00945333 to (u32); line 145: cast argument 1 of cm_fn_009452ca to (u32); line 142: cast argument 2 of cm_fn_005e8290 to (const char *); line 141: cast argument 2 of cm_fn_00944c9f to (u32); line 141: cast argument 1 of cm_fn_00944c9f to (u32); line 140: cast assigned value to (u32); line 139: cast argument 1 of cm_fn_00944cff to (u32); line 112: cast argument 2 of cm_fn_005e8290 to (const char *); line 111: cast argument 2 of cm_fn_00944c9f to (u32); line 111: cast argument 1 of cm_fn_00944c9f to (u32); line 110: cast assi */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_009cf6f0 CM_GLOBAL(int, 0x009cf6f0)
#define DAT_00adadfc CM_GLOBAL(int, 0x00adadfc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define LAB_00586f60 CM_GLOBAL(u8, 0x00586f60)
#define LAB_00958ade CM_GLOBAL(u8, 0x00958ade)
#define s_E__dev_CM3_cm3_00_01_cm3_code_co_009c4900 ((char *)0x009c4900)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_0048e3e0; ECX before call at 0x0058582a: 0x00585828 mov ecx, edi */
extern u32 CM_THISCALL cm_fn_0048e3e0(u32 self, u32 club, u32 amount_low, u32 amount_high, u32 kind, u32 year, u32 fixture, u32 option);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_005999a0; ECX before call at 0x00585810: 0x0058580e mov ecx, eax */
extern u32 CM_THISCALL cm_fn_005999a0(u32 self, u32 value);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_005a0590; ECX before call at 0x00585809: 0x005857fd mov ecx, dword ptr [0xae2a38] */
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00684230; ECX before call at 0x005858f3: 0x005858f0 mov ecx, dword ptr [ecx + ebx*4] */
extern u32 CM_THISCALL cm_fn_00684230(u32 self);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_0068b100; ECX before call at 0x005858b6: 0x005858b4 mov ecx, eax */
extern unsigned long long CM_THISCALL cm_fn_0068b100(u32 *param_1, int param_2, u16 param_3, int param_4, u16 param_5, u32 param_6, u32 *param_7, u16 param_8, u8 param_9, u8 param_10, u8 param_11, int param_12, int param_13, u16 param_14, u8 param_15, u16 param_16, u8 param_17, u8 param_18, u16 param_19, u16 param_20, u16 param_21, u32 param_22, u8 param_23);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_009058b0; ECX before call at 0x005857f8: 0x005857ec mov ecx, dword ptr [0xde1f58] */
extern u32 CM_THISCALL cm_fn_009058b0(u32 self, u32 nation, u32 amount);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern unsigned long long CM_CDECL cm_fn_00945333(u32 base_arg, u32 count_arg, u32 width_arg, u32 compare_arg);
extern void *CM_CDECL cm_fn_00945501(u32 arg1, u32 arg2);
extern void cm_fn_00945934(u32 param_1);
/* NEEDS-REVIEW: ._1_3_, extraout_var */

void CM_THISCALL cm_fn_00585290(int *param_1)

{
  u32 uVar1;
  u8 bVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  u32 uVar7;
  int iVar8;
  u32 *puVar9;
  int iVar10;
  int iVar11;
  u32 uVar12;
  int iVar13;
  void *pvVar14;
  u32 uVar15;
  int *piVar16;
  int *piVar17;
  short sVar18;
  char local_43e;
  char local_43d;
  int local_43c;
  u32 local_438;
  int local_434;
  int local_430;
  u8 local_42c;
  u8 local_42b __attribute__((unused));
  u8 local_42a __attribute__((unused));
  u8 local_429 __attribute__((unused));
  u8 local_428;
  u8 local_427 __attribute__((unused));
  u8 local_426 __attribute__((unused));
  u8 local_425 __attribute__((unused));
  int *local_424;
  int local_420;
  int *local_41c;
  int *local_418;
  u32 local_414;
  u32 local_410;
  u8 scratch[1024];
#define local_40c (scratch)
#define local_30c (scratch + 256)
#define auStack_20c (scratch + 512)
#define auStack_10c (scratch + 768)
  volatile struct { void *prev; u32 handler; u32 state; } frame;
  
  frame.state = 0xffffffff;
  frame.handler = (u32)&LAB_00958ade;
  frame.prev = ExceptionList;
  ExceptionList = (void *)&frame;
  local_42c = 4;
  local_42b = 1;
  local_42a = 2;
  local_429 = 0;
  local_428 = 2;
  local_427 = 0;
  local_426 = 0;
  local_425 = 0;
  sVar18 = 0;
  local_41c = param_1;
  piVar6 = (int *)cm_fn_00945501(0x20,9);
  local_418 = piVar6;
  if (piVar6 == (int *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009c4900),0,0,local_40c,local_30c);
    uVar7 = (u32)(cm_fn_0090d130());
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar7,local_40c,local_30c,0x4cc);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
  }
  else {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 6;
      puVar9 = (u32 *)((int)piVar6 + sVar18 * 9);
      sVar18 = sVar18 + 1;
      *(volatile u32 *)puVar9 = *(volatile u32 *)(param_1[5] + -6 + iVar8);
      *(volatile u32 *)(puVar9 + 1) = 0;
    } while (iVar8 < 0x60);
    local_43c = 0;
    if (0 < *(short *)((int)param_1 + 0x3e)) {
      iVar8 = 0;
      do {
        if (*(char *)(*(int *)((int)param_1 + 0xa7) + 5 + iVar8) == '\x01') {
          puVar9 = (u32 *)((int)piVar6 + sVar18 * 9);
          sVar18 = sVar18 + 1;
          *(volatile u32 *)puVar9 = *(volatile u32 *)(*(int *)((int)param_1 + 0xa7) + iVar8);
          *(volatile u32 *)(puVar9 + 1) = 0;
        }
        iVar8 = iVar8 + 6;
        local_43c = local_43c + 1;
      } while (local_43c < *(short *)((int)param_1 + 0x3e));
    }
    if (sVar18 < 0x20) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009c4900),0,0,local_30c,local_40c);
      uVar7 = (u32)(cm_fn_0090d130());
      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar7,local_30c,local_40c,0x4ee);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
      DAT_00b67a34 = 0;
      param_1[0xc] = -1;
      cm_fn_009452ca((u32)(piVar6));
      *(u8 *)((int)param_1 + 0xb1) = 0;
    }
    else {
      cm_fn_00945333((u32)(piVar6),0x20,9,(u32)&LAB_00586f60);
      piVar17 = piVar6 + 1;
      iVar8 = 1;
      do {
        if ((*piVar17 == 0) && (iVar8 < 0x20)) {
          piVar16 = (int *)((int)piVar17 + 5);
          iVar10 = iVar8;
          do {
            if ((piVar16[1] == 0) && (*(int *)(piVar17[-1] + 0x53) == *(int *)(*piVar16 + 0x53))) {
              piVar16 = (int *)((int)piVar6 + iVar10 * 9);
              *piVar17 = *piVar16;
              piVar16[1] = piVar17[-1];
              break;
            }
            iVar10 = iVar10 + 1;
            piVar16 = (int *)((int)piVar16 + 9);
          } while (iVar10 < 0x20);
        }
        piVar17 = (int *)((int)piVar17 + 9);
        bVar2 = iVar8 < 0x20;
        iVar8 = iVar8 + 1;
      } while (bVar2);
      iVar8 = (int)(cm_fn_00945501(0x20,4));
      if (iVar8 == 0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009c4900),0,0,local_30c,local_40c);
        uVar7 = (u32)(cm_fn_0090d130());
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar7,local_30c,local_40c,0x515);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
      local_43c = 0;
      local_438 = 0;
      local_424 = piVar6 + 2;
      do {
        local_43e = '\x04';
        local_43d = '\x04';
        iVar10 = 8;
        do {
          if (*(u8 *)local_424 == '\x02') {
            local_43e = local_43e + -1;
          }
          else if (*(u8 *)local_424 == '\x01') {
            local_43d = local_43d + -1;
          }
          local_424 = (int *)((int)local_424 + 9);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        local_430 = 8;
        do {
          iVar11 = cm_fn_0090cfc0(8);
          piVar6 = local_418;
          iVar11 = iVar11 + local_438;
          iVar10 = *(int *)((int)local_418 + iVar11 * 9);
          while (iVar10 == 0) {
            iVar11 = cm_fn_0090cfc0(8);
            iVar11 = iVar11 + local_438;
            iVar10 = *(int *)((int)piVar6 + iVar11 * 9);
          }
          puVar9 = (u32 *)((int)piVar6 + iVar11 * 9);
          if (*(char *)((int)piVar6 + iVar11 * 9 + 8) == '\0') {
            iVar10 = cm_fn_0090cfc0((int)local_43d + (int)local_43e);
            if (iVar10 < local_43e) {
              *(u8 *)(puVar9 + 2) = 2;
              local_43e = local_43e + -1;
            }
            else {
              *(u8 *)(puVar9 + 2) = 1;
              local_43d = local_43d + -1;
            }
            if (puVar9[1] != 0) {
              iVar10 = 0;
              piVar6 = local_418;
              do {
                if ((u32)*piVar6 == puVar9[1]) {
                  local_420 = (int)((iVar10 >> 0x1f & 7U) + iVar10) >> 3;
                  if (local_420 == (int)(iVar11 + (iVar11 >> 0x1f & 7U)) >> 3) {
                    cVar4 = *(char *)(puVar9 + 2);
                    if (((cVar4 == '\x02') && (local_43d == '\0')) ||
                       ((cVar4 == '\x01' && (local_43e == '\0')))) break;
                    if (cVar4 == '\x02') {
                      local_43d = local_43d + -1;
                    }
                    else {
                      local_43e = local_43e + -1;
                    }
                  }
                  *(char *)(iVar10 * 9 + 8 + (int)local_418) =
                       (*(char *)(puVar9 + 2) != '\x02') + '\x01';
                  break;
                }
                iVar10 = iVar10 + 1;
                piVar6 = (int *)((int)piVar6 + 9);
              } while (iVar10 < 0x20);
            }
          }
          uVar12 = (u32)(char)(-(*(char *)(puVar9 + 2) != '\x01') & 4);
          uVar1 = uVar12 + 4;
          if (uVar12 < uVar1) {
            piVar6 = (int *)(iVar8 + (local_43c + uVar12 * 4) * 4);
            do {
              if (*piVar6 == 0) {
                *(u32 *)(iVar8 + (local_43c + uVar12 * 4) * 4) = *puVar9;
                *puVar9 = 0;
                break;
              }
              uVar12 = uVar12 + 1;
              piVar6 = piVar6 + 4;
            } while ((int)uVar12 < (int)uVar1);
          }
          local_430 = local_430 + -1;
        } while (local_430 != 0);
        local_438 = local_438 + 8;
        local_43c = local_43c + 1;
      } while ((int)local_438 < 0x20);
      cm_fn_009452ca((u32)(local_418));
      local_43c = 0;
      do {
        iVar11 = 0;
        cVar4 = (char)local_43c << 2;
        iVar10 = local_43c * 4 + 4;
        do {
          local_438 = (local_438 & 0xffffff00U) | (u8)cVar4;
          cVar5 = cVar4;
joined_r0x005856fb:
          iVar3 = (int)cVar5;
          if (iVar3 < iVar10) {
            iVar13 = 0;
            do {
              if ((iVar11 != iVar13) &&
                 (cVar5 = cVar4,
                 *(int *)(*(int *)(iVar8 + (iVar11 + iVar3 * 4) * 4) + 0x53) ==
                 *(int *)(*(int *)(iVar8 + (iVar13 + iVar3 * 4) * 4) + 0x53)))
              goto joined_r0x0058572e;
              iVar13 = iVar13 + 1;
            } while (iVar13 < 4);
            goto LAB_00585791;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < 4);
        local_43c = local_43c + 1;
      } while (local_43c < 2);
      local_438 = local_438 & 0xffffff00;
      do {
        piVar17 = local_41c;
        local_420 = (int)(char)local_438;
        local_434 = 4;
        piVar6 = (int *)(local_420 * 0x10 + iVar8);
        local_424 = piVar6;
        do {
          iVar10 = *piVar6;
          cm_fn_009058b0(CM_GLOBAL(u32,0xde1f58),*(u32 *)(iVar10 + 0x53),1);
          uVar7 = 1800000;
          uVar15 = cm_fn_005a0590(CM_GLOBAL(u32,0xae2a38),iVar10);
          cm_fn_005999a0(uVar15,uVar7);
          cm_fn_0048e3e0((u32)piVar17,iVar10,1800000,0,0xffffffff,0x449,0,0xfffffffe);
          piVar6 = piVar6 + 1;
          local_434 = local_434 + -1;
        } while (local_434 != 0);
        uVar7 = ((u32 (CM_THISCALL *)(u32,u32,u32 *,u32 *,u32))*(u32 *)(*piVar17 + 0x3c))((u32)piVar17,local_438,&local_414,&local_410,0);
        pvVar14 = (void *)(u32)(cm_fn_00944cf1(0xee));
        frame.state = 0;
        if (pvVar14 == (void *)0x0) {
          uVar15 = 0;
        }
        else {
          uVar15 = cm_fn_0068b100((u32 *)pvVar14,(int)piVar17,4,(int)local_424,2,piVar17[1],(u32 *)uVar7,local_414,3,1,8,(int)&local_42c,
                                (int)&local_428,*(u16 *)((u32)piVar17+0x40),local_438,
                                local_410,0xf,2,0,8,0xffff,0,2);
        }
        iVar10 = local_420;
        frame.state = 0xffffffff;
        *(u32 *)(piVar17[3] + local_420 * 4) = uVar15;
        if (*(int *)(piVar17[3] + local_420 * 4) == 0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009c4900),0,0,local_30c,local_40c);
          uVar7 = (u32)(cm_fn_0090d130());
          cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar7,local_30c,local_40c,0x5c9);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          ExceptionList = frame.prev;
          return;
        }
        cm_fn_009452ca(uVar7);
        piVar17[0xc] = iVar10;
        cm_fn_00684230(*(u32 *)(piVar17[3] + iVar10 * 4));
        cVar4 = (char)local_438 + '\x01';
        local_438 = (local_438 & 0xffffff00U) | (u8)cVar4;
      } while (cVar4 < '\b');
      cm_fn_009452ca(iVar8);
      iVar8 = 0;
      piVar6 = *(int **)(DAT_00adadfc + DAT_009cf6f0 * 4);
      if (piVar6 == (int *)0x0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009c4900),0,0,auStack_10c,auStack_20c);
        uVar7 = (u32)(cm_fn_0090d130());
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar7,auStack_10c,auStack_20c,0x5d8);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
      }
      else {
        local_43c = 0;
        if (0 < *(short *)((int)local_41c + 0x3e)) {
          iVar10 = (*(short *)((int)piVar6 + 0x3e) + -0x18) * 6;
          do {
            if (*(char *)(*(int *)((int)local_41c + 0xa7) + 5 + iVar8) == '\x02') {
              piVar17 = (int *)(*(int *)((int)piVar6 + 0xa7) + iVar10);
              iVar10 = iVar10 + 6;
              *piVar17 = *(int *)(*(int *)((int)local_41c + 0xa7) + iVar8);
              *(u8 *)(piVar17 + 1) = 0;
              *(u8 *)((int)piVar17 + 5) = 0;
              *(int *)(piVar6[5] + *(short *)((int)piVar6 + 0x36) * 6) = *piVar17;
              *(u8 *)(piVar6[5] + 4 + *(short *)((int)piVar6 + 0x36) * 6) = 5;
              *(short *)((int)piVar6 + 0x36) = *(short *)((int)piVar6 + 0x36) + 1;
              *(int *)(*piVar17 + 0x1db) = DAT_009cf6f0;
            }
            iVar8 = iVar8 + 6;
            local_43c = local_43c + 1;
          } while (local_43c < *(short *)((int)local_41c + 0x3e));
        }
        ((void (CM_THISCALL *)(int *))*(u32 *)(*piVar6 + 0x5c))(piVar6);
      }
    }
  }
  ExceptionList = frame.prev;
  return;
joined_r0x0058572e:
  for (; cVar5 < iVar10; cVar5 = cVar5 + '\x01') {
    if ((char)local_438 != cVar5) {
      iVar13 = 0;
      piVar6 = (int *)(cVar5 * 0x10 + iVar8);
      while (*(int *)(*(int *)(iVar8 + (iVar11 + iVar3 * 4) * 4) + 0x53) != *(int *)(*piVar6 + 0x53)
            ) {
        iVar13 = iVar13 + 1;
        piVar6 = piVar6 + 1;
        if (3 < iVar13) {
          iVar3 = iVar11 + iVar3 * 4;
          uVar7 = *(u32 *)(iVar8 + iVar3 * 4);
          iVar13 = iVar11 + cVar5 * 4;
          *(u32 *)(iVar8 + iVar3 * 4) = *(u32 *)(iVar8 + iVar13 * 4);
          *(u32 *)(iVar8 + iVar13 * 4) = uVar7;
          goto LAB_00585791;
        }
      }
    }
  }
LAB_00585791:
  cVar5 = (char)local_438 + '\x01';
  local_438 = (local_438 & 0xffffff00U) | (u8)cVar5;
  goto joined_r0x005856fb;
}
