/* Translation of preferred-image VA 0x00481ef0 (CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86). */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae2350 CM_GLOBAL(int, 0x00ae2350)
#define DAT_00ae235c CM_GLOBAL(int, 0x00ae235c)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae31aa CM_GLOBAL(u16, 0x00ae31aa)
#define DAT_00aebdea CM_GLOBAL(u16, 0x00aebdea)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00b74318 CM_GLOBAL(int, 0x00b74318)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_0053ffe0 CM_GLOBAL(u8, 0x0053ffe0)
#define s_Main_Squad_00991550 ((char *)0x00991550)
#define s_Reserve_Squad_00991504 ((char *)0x00991504)
#define s_Senior_Squad_00991514 ((char *)0x00991514)
#define s_Under_21_Squad_00991524 ((char *)0x00991524)
#define s_Under_23_Squad_00991534 ((char *)0x00991534)
#define s__B__Squad_00991544 ((char *)0x00991544)
#define s_History_009914d4 ((char *)0x009914d4)
#define VT_00b74c4c CM_GLOBAL(volatile u32, 0x00b74c4c + (u32)(s32)TEAM_00b77c7a * 0x300u)
#define TEAM_00b77c7a CM_GLOBAL(s16, 0x00b77c7a)
#define CALLBUF CM_GLOBAL(u8, 0x00540080)

extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053b4f0(u32 nation);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern s32 CM_CDECL cm_fn_00540080(u32 *param_1, u32 *param_2);
extern u32 CM_CDECL cm_fn_005409b0(u32 *input);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern u32 CM_CDECL cm_fn_00542740(u32 club);
extern int *cm_fn_00545880(int *param_1);
extern u32 CM_THISCALL cm_fn_0055f990(u32 self, volatile u32 a0, volatile u32 a1, volatile u32 a2, volatile u32 a3, volatile u32 a4, volatile u32 a5, volatile u32 a6, volatile u32 a7, volatile u32 a8, volatile u32 a9, volatile u32 a10, volatile u32 a11, volatile u32 a12, volatile u32 a13, volatile u32 a14, volatile u32 a15, volatile u32 a16, volatile u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005f2500(u32 argument);
extern u32 CM_CDECL cm_fn_00600c90(u32 club, u32 skip_status, u8 flag);
extern char *cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11, u32 arg12);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern unsigned long long CM_CDECL cm_fn_00945333(volatile u32 base_arg, volatile u32 count_arg, volatile u32 width_arg, volatile u32 compare_arg);
extern unsigned long long cm_fn_00945667(u32 arg8, u32 argC);

u32
cm_fn_00481ef0(u32 param_1, u32 param_2, u32 param_3, u32 param_4,
               u32 param_5, u32 param_6, u32 param_7, u32 param_8)
{
  int iVar1;
  int iVar2;
  u32 uVar3;
  int iVar4;
  u32 uVar6;
  int iVar7;
  u32 uVar10;
  int *piVar9;
  u32 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  u8 local_4 [4];

  uVar10 = 0xffffffff;
  local_14 = 0;
  if (param_7 == (u32)0) goto LAB_00482380;
  iVar2 = (int)cm_fn_0053b900((u32 *)(param_1));
  if (iVar2 == 0) {
    iVar2 = (int)cm_fn_00540a50(param_1, (u32)(local_4), 1);
    if (iVar2 == 0) {
      iVar2 = (int)cm_fn_00600c90(param_1, 0, 1);
      if ((iVar2 == 0) || (iVar2 = (int)cm_fn_00542740(param_1), iVar2 == 0)) goto LAB_00482380;
      uVar10 = cm_fn_00804030(0xb74450, 0x69, 0xf, 0x78, 0x23, 0x30, param_2, 0xc, 1, param_3, 0, 0, 0);
      uVar10 = cm_fn_0055fba0(VT_00b74c4c, 0, 0, 0, 0, 0, 0, 0, 0, 0x30, (u32)DAT_00ae31aa, uVar10);
      if (param_8 == 0) {
        pcVar15 = s_Reserve_Squad_00991504;
      }
      else {
        pcVar15 = s_Senior_Squad_00991514;
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64), pcVar15);
      iVar2 = 0;
      puVar11 = &DAT_00de1f64;
      uVar3 = param_6;
    }
    else {
      uVar10 = cm_fn_00804030(0xb74450, 0x69, 0xf, 0x78, 0x23, 0x30, param_2, 0xc, 1, param_3, 0, 0, 0);
      uVar10 = cm_fn_0055fba0(VT_00b74c4c, 0, 0, 0, 0, 0, 0, 0, 0, 0x30, (u32)DAT_00ae31aa, uVar10);
      puVar11 = (u32 *)(iVar2 + 0x38);
      uVar3 = param_4;
    }
    cm_fn_0055f990(VT_00b74c4c, 2, 0, 0, 0, 0, 0, 0, 0x10, (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                   (u32)DAT_00aebdea, (u32)puVar11, 0, uVar3, (u32)iVar2, uVar10);
    local_14 = 1;
    goto LAB_00482380;
  }
  uVar10 = cm_fn_00804030(0xb74450, 0x69, 0xf, 0x78, 0x23, 0x30, param_2, 0xc, 1, param_3, 0, 0, 0);
  uVar10 = cm_fn_0055fba0(VT_00b74c4c, 0, 0, 0, 0, 0, 0, 0, 0, 0x30, (u32)DAT_00ae31aa, uVar10);
  iVar2 = (int)cm_fn_005409b0((u32 *)(param_1));
  if (iVar2 != 0) {
    cm_fn_0066f4e0((int)(&DAT_00de1f64), s_Main_Squad_00991550);
    uVar3 = cm_fn_0053b3d0(*(u32 *)((u8 *)param_1 + 0x53));
    cm_fn_0055f990(VT_00b74c4c, 2, 0, 0, 0, 0, 0, 0, 0x10, (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                   (u32)DAT_00aebdea, (u32)(&DAT_00de1f64), 0, param_4, uVar3, uVar10);
    local_14 = 1;
    uVar3 = cm_fn_0053b3d0(*(u32 *)((u8 *)param_1 + 0x53));
    iVar2 = (int)cm_fn_00542740(uVar3);
    if (iVar2 != 0) {
      cm_fn_0066f4e0((int)(&DAT_00de1f64), s__B__Squad_00991544);
      uVar3 = cm_fn_0053b3d0(*(u32 *)((u8 *)param_1 + 0x53));
      cm_fn_0055f990(VT_00b74c4c, 2, 0, 0, 0, 0, 0, 0, 0x10, (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                     (u32)DAT_00aebdea, (u32)(&DAT_00de1f64), 0, param_6, uVar3, uVar10);
      local_14 = 2;
    }
    goto LAB_00482380;
  }
  if (param_8 == 0) {
    iVar2 = (int)cm_fn_00542740(param_1);
    if (iVar2 != 0) {
      cm_fn_0066f4e0((int)(&DAT_00de1f64), s__B__Squad_00991544);
      uVar6 = (u32)DAT_00aebdea;
      uVar3 = (u32)DAT_00aebdec;
      goto LAB_00482065;
    }
  }
  else {
    cm_fn_0066f4e0((int)(&DAT_00de1f64), s_Main_Squad_00991550);
    uVar6 = (u32)DAT_00aebdea;
    uVar3 = (u32)DAT_00aebdec;
LAB_00482065:
    cm_fn_0055f990(VT_00b74c4c, 2, 0, 0, 0, 0, 0, 0, 0x10, (u32)DAT_00ae31aa, uVar3, 1, 1,
                   uVar6, (u32)(&DAT_00de1f64), 0, param_6, 0, uVar10);
    local_14 = 1;
  }
  if (*(char *)(*(int *)(DAT_00b74318 + 0x36) + **(int **)((u8 *)param_1 + 0x53)) == '\0') {
    pcVar15 = s_Under_21_Squad_00991524;
  }
  else {
    pcVar15 = s_Under_23_Squad_00991534;
  }
  cm_fn_0066f4e0((int)(&DAT_00de1f64), pcVar15);
  uVar3 = cm_fn_0053b4f0(*(u32 *)((u8 *)param_1 + 0x53));
  cm_fn_0055f990(VT_00b74c4c, 2, 0, 0, 0, 0, 0, 0, 0x10, (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                 (u32)DAT_00aebdea, (u32)(&DAT_00de1f64), 0, param_4, uVar3, uVar10);
  local_14 = local_14 + 1;
LAB_00482380:
  iVar2 = 0;
  param_7 = (u32)0;
  local_10 = 0;
  iVar4 = (int)cm_fn_005409b0((u32 *)(param_1));
  if (((iVar4 == 0) || (*(int *)((u8 *)param_1 + 0x53) == 0)) ||
     (*(int *)(*(int *)((u8 *)param_1 + 0x53) + 0x71) == 0)) {
    iVar4 = (int)cm_fn_0053b900((u32 *)(param_1));
    if (((iVar4 == 0) || (*(int *)((u8 *)param_1 + 0x53) == 0)) ||
       (*(int *)(*(int *)((u8 *)param_1 + 0x53) + 0x71) == 0)) {
      if (((*(int *)((u8 *)param_1 + 0x57) != 0) && (*(int *)((u8 *)param_1 + 0x53) != 0)) &&
         (local_8 = 0, DAT_00ae235c != DAT_00ae2350 && -1 < DAT_00ae235c - DAT_00ae2350)) {
        iVar13 = 0;
        iVar14 = 0;
        iVar4 = iVar2;
        do {
          iVar7 = iVar14 + DAT_00ae23b4;
          iVar2 = iVar4;
          if ((*(int *)(iVar14 + 0x53 + DAT_00ae23b4) == *(int *)((u8 *)param_1 + 0x53)) &&
             (*(int *)(iVar7 + 0x57) == *(int *)((u8 *)param_1 + 0x57))) {
            if (iVar4 == local_10) {
              local_10 = local_10 + 0x32;
              iVar13 = iVar13 + 200;
              param_7 = (u32)cm_fn_00945667((u32)(param_7), (u32)iVar13);
            }
            iVar2 = iVar4 + 1;
            *(int *)((u32 *)(param_7) + iVar4) = iVar7;
          }
          local_8 = local_8 + 1;
          iVar14 = iVar14 + 0x245;
          iVar4 = iVar2;
        } while (local_8 < DAT_00ae235c - DAT_00ae2350);
      }
    }
    else {
      iVar4 = DAT_00ae235c + DAT_00ae2350 * -2;
      if (iVar4 < DAT_00ae235c - DAT_00ae2350) {
        local_c = 0;
        iVar13 = iVar4 * 0x245;
        iVar14 = DAT_00ae235c;
        iVar7 = iVar2;
        do {
          iVar12 = iVar13 + DAT_00ae23b4;
          iVar1 = *(int *)(iVar12 + 0x53);
          iVar2 = iVar7;
          if ((iVar1 != 0) && (*(int *)(iVar1 + 0x71) == *(int *)(*(int *)((u8 *)param_1 + 0x53) + 0x71))) {
            if (iVar7 == local_10) {
              local_10 = local_10 + 0x32;
              local_c = local_c + 200;
              param_7 = (u32)cm_fn_00945667((u32)(param_7), (u32)local_c);
            }
            iVar2 = iVar7 + 1;
            *(int *)((u32 *)(param_7) + iVar7) = iVar12;
            iVar14 = DAT_00ae235c;
          }
          iVar4 = iVar4 + 1;
          iVar13 = iVar13 + 0x245;
          iVar7 = iVar2;
        } while (iVar4 < iVar14 - DAT_00ae2350);
      }
    }
  }
  else {
    iVar4 = DAT_00ae235c - DAT_00ae2350;
    if (iVar4 < DAT_00ae235c) {
      iVar7 = 0;
      iVar13 = iVar4 * 0x245;
      iVar14 = iVar2;
      do {
        iVar12 = iVar13 + DAT_00ae23b4;
        iVar1 = *(int *)(iVar12 + 0x53);
        iVar2 = iVar14;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x71) == *(int *)(*(int *)((u8 *)param_1 + 0x53) + 0x71))) {
          if (iVar14 == local_10) {
            iVar7 = iVar7 + 200;
            local_10 = local_10 + 0x32;
            param_7 = (u32)cm_fn_00945667((u32)(param_7), (u32)iVar7);
          }
          iVar2 = iVar14 + 1;
          *(int *)((u32 *)(param_7) + iVar14) = iVar12;
        }
        iVar4 = iVar4 + 1;
        iVar13 = iVar13 + 0x245;
        iVar14 = iVar2;
      } while (iVar4 < DAT_00ae235c);
    }
  }
  uVar3 = (u32)(cm_fn_00545880((int *)(param_1)));
  iVar4 = (int)cm_fn_005f2500(uVar3);
  if (param_7 != (u32)0) {
    if ((short)uVar10 == -1) {
      uVar10 = cm_fn_00804030(0xb74450, 0x69, 0xf, 0x78, 0x23, 0x30, param_2, 0xc, 1, param_3, 0, 0, 0);
      uVar10 = cm_fn_0055fba0(VT_00b74c4c, 0, 0, 0, 0, 0, 0, 0, 0, 0x30, (u32)DAT_00ae31aa, uVar10);
    }
    else {
      cm_fn_0055f990(VT_00b74c4c, 1, 0, 0, 0, 0, 0, 0, 0x1000010, (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                     (u32)DAT_00aebdea, 0, 0, 0, 0, uVar10);
      local_14 = local_14 + 1;
    }
    cm_fn_00945333((u32)(param_7), (u32)iVar2, 4, (u32)(&LAB_0053ffe0));
    iVar14 = -local_14 + 0x1c;
    iVar13 = (int)cm_fn_0053b900((u32 *)(param_1));
    if (((iVar13 == 0) && (*(int *)((u8 *)param_1 + 0x53) != 0)) &&
       (iVar13 = (int)cm_fn_0053b3d0(*(int *)((u8 *)param_1 + 0x53)), iVar13 != 0)) {
      iVar14 = -local_14 + 0x1a;
    }
    if (iVar4 != 0) {
      iVar14 = iVar14 + -2;
    }
    if (iVar14 <= iVar2) {
      iVar2 = iVar14;
    }
    cm_fn_00945333((u32)(param_7), (u32)iVar2, 4, (u32)(&CALLBUF));
    piVar9 = (int *)(param_7);
    if (0 < iVar2) {
      do {
        iVar13 = *piVar9;
        if (param_8 == 0) {
          uVar3 = param_4;
        }
        else {
          uVar3 = param_6;
        }
        cm_fn_0055f990(VT_00b74c4c, 2, 0, 0, 0, 0, 0, 0, 0x10, (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, (u32)(iVar13 + 0x38), 0, uVar3, (u32)iVar13, uVar10);
        iVar2 = iVar2 + -1;
        piVar9 = piVar9 + 1;
      } while (iVar2 != 0);
    }
    cm_fn_009452ca((u32)(param_7));
  }
  iVar2 = (int)cm_fn_0053b900((u32 *)(param_1));
  if (((iVar2 == 0) && (*(int *)((u8 *)param_1 + 0x53) != 0)) &&
     (iVar2 = (int)cm_fn_0053b3d0(*(int *)((u8 *)param_1 + 0x53)), iVar2 != 0)) {
    if ((short)uVar10 == -1) {
      uVar10 = cm_fn_00804030(0xb74450, 0x69, 0xf, 0x78, 0x23, 0x30, param_2, 0xc, 1, param_3, 0, 0, 0);
      uVar10 = cm_fn_0055fba0(VT_00b74c4c, 0, 0, 0, 0, 0, 0, 0, 0, 0x30, (u32)DAT_00ae31aa, uVar10);
    }
    else {
      cm_fn_0055f990(VT_00b74c4c, 1, 0, 0, 0, 0, 0, 0, 0x1000010, (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                     (u32)DAT_00aebdea, 0, 0, 0, 0, uVar10);
    }
    cm_fn_0055f990(VT_00b74c4c, 2, 0, 0, 0, 0, 0, 0, 0x10, (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                   (u32)DAT_00aebdea, (u32)(iVar2 + 0x38), 0, param_4, (u32)iVar2, uVar10);
  }
  if (iVar4 != 0) {
    if ((short)uVar10 == -1) {
      uVar10 = cm_fn_00804030(0xb74450, 0x69, 0xf, 0x78, 0x23, 0x30, param_2, 0xc, 1, param_3, 0, 0, 0);
      uVar10 = cm_fn_0055fba0(VT_00b74c4c, 0, 0, 0, 0, 0, 0, 0, 0, 0x30, (u32)DAT_00ae31aa, uVar10);
    }
    else {
      cm_fn_0055f990(VT_00b74c4c, 1, 0, 0, 0, 0, 0, 0, 0x1000010, (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                     (u32)DAT_00aebdea, 0, 0, 0, 0, uVar10);
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64), s_History_009914d4, &DAT_00ad9c64);
    cm_fn_0055f990(VT_00b74c4c, 2, 0, 0, 0, 0, 0, 0, 0x10, (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                   (u32)DAT_00aebdea, (u32)(&DAT_00de1f64), 0, param_5, 0, uVar10);
  }
  return 1;
}
