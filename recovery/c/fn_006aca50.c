/* Draft for preferred-image VA 0x006aca50, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 461: cast argument 2 of cm_fn_005e8290 to (const char *); line 460: cast argument 2 of cm_fn_00944c9f to (u32); line 460: cast argument 1 of cm_fn_00944c9f to (u32); line 459: cast assigned value to (u32); line 456: cast argument 1 of cm_fn_00944cff to (u32); line 128: cast argument 1 of cm_fn_0054cdb0 to (short int *); line 94: cast argument 1 of cm_fn_0054cdb0 to (short int *); line 92: cast argument 1 of cm_fn_0054cdb0 to (short int *); line 91: cast argument 1 of cm_fn_00417c10 to (u32 *); line 84: cast argument 1 of cm_fn_005a0590 to (u32); line 78: cast argument 1 of cm_fn_00944cff to (u32); line 71: cast argument 2 of cm_fn_005e8290 to (const char *); line 70: cast argument 2 of cm_fn_00944c9f to (u32); line 70: cast argument 1 of cm_fn_00944c9f to (u32); line 69: cast assigned value to (u32); line 68: cast argument 1 of cm_fn_00944cff to (u32); line 61: marked write-only local_4 unused; line 60: marked write-only puStack_8 unused; line 56: marked write-only local_210 unused; line 55: marked write-only local_214 unused; line 125: cast argument 1 of cm_fn_0054cdb0 to (short int *) */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2a38 CM_GLOBAL(u32, 0x00ae2a38)
#define DAT_00ae2c90 CM_GLOBAL(u32, 0x00ae2c90)
#define DAT_00ae2d14 CM_GLOBAL(int, 0x00ae2d14)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00dd6ec8 CM_GLOBAL(u32, 0x00dd6ec8)
#define DAT_00dd6ecc CM_GLOBAL(u32, 0x00dd6ecc)
#define DAT_00968940 CM_GLOBAL(double, 0x00968940)
#define DAT_009689e0 CM_GLOBAL(double, 0x009689e0)
#define DAT_00969040 CM_GLOBAL(double, 0x00969040)
#define DAT_00968968 CM_GLOBAL(double, 0x00968968)
#define LAB_0095d0cb CM_GLOBAL(u8, 0x0095d0cb)
#define s_E__dev_CM3_cm3_00_01_cm3_code_ma_009f18a4 ((char *)0x009f18a4)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00417c10; ECX before call at 0x006acbd7: 0x006acbb6 lea ecx, [edx + ecx + 0x41] */
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
extern /* WARNING: Removing unreachable block (ram,0x0054ceed) */ /* WARNING: Removing unreachable block (ram,0x0054ce77) */ /* WARNING: Removing unreachable block (ram,0x0054ce64) */ /* WARNING: Removing unreachable block (ram,0x0054cf00) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int CM_THISCALL cm_fn_0054cdb0(u32 self,short *param_2,u32 param_3);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00598340; ECX before call at 0x006acee8: 0x006acee5 mov ecx, ebp */
extern u32 CM_THISCALL cm_fn_00598340(u32 self, volatile u32 adjustment);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_005986b0; ECX before call at 0x006accfd: 0x006accf9 mov ecx, dword ptr [esp + 0x20] */
extern u8 CM_THISCALL cm_fn_005986b0(u32 self);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00598800; ECX before call at 0x006acf96: 0x006acf8e mov ecx, dword ptr [esp + 0x34] */
extern long long CM_THISCALL cm_fn_00598800(u32 self,u32 person,u32 include,u32 output,u32 adjust,u32 extra);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_005a0590; ECX before call at 0x006acb93: 0x006acb8c mov ecx, dword ptr [0xae2a38] */
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

typedef struct {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
} CmSehFrame;

void CM_THISCALL cm_fn_006aca50(int *param_1,int param_2,int *param_3,int param_4)

{
  char cVar1;
  u32 uVar2;
  u8 uVar3;
  short sVar4;
  short sVar5;
  u32 uVar6;
  u32 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  u32 uVar14;
  int local_230;
  int local_21c [2];
  u32 local_214 __attribute__((unused));
  u32 local_210 __attribute__((unused));
  u8 error_buffers[512];
  u8 *local_20c = error_buffers;
  u8 *local_10c = error_buffers + 256;
  CmSehFrame seh_frame;
  u32 stack_20;
  u32 err_code;
  u32 scratch_08;
  
  seh_frame.state = 0xffffffff;
  seh_frame.handler = 0x95d0cb;
  seh_frame.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = &seh_frame;
  if (param_2 == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_009f18a4),0,0,local_10c,local_20c);
    uVar6 = (u32)(cm_fn_0090d130());
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar6,
                   (u32)local_10c,(u32)local_20c,0x5a1c);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = (void *)seh_frame.prev;
    return;
  }
  if (param_3 == (int *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_009f18a4),0,0,local_20c,local_10c);
    err_code = 0x5a22;
  }
  else {
    if (param_4 != 0) {
      stack_20 = cm_fn_005a0590(DAT_00ae2a38,(u32)(param_3));
      puVar7 = (u32 *)stack_20;
      if (puVar7 != (u32 *)0x0) {
        uVar6 = *(u32 *)(*param_3 * 0x49 + 0x41 + *param_1);
        uVar2 = *(u32 *)(*param_3 * 0x49 + 0x45 + *param_1);
        seh_frame.state = 0;
        cm_fn_00417c10((u32 *)(u32)(*param_3 * 0x49 + *param_1 + 0x41),
                       (u32 *)local_21c,(u16 *)0xae2c90);
        iVar8 = cm_fn_0054cdb0((u32)0xae2c90,(short int *)(uVar6),uVar2);
        local_230 = 0xfa;
        iVar9 = cm_fn_0054cdb0((u32)0xae2c90,(short int *)(*(u32 *)(param_4 + 0x3e)),*(u32 *)(param_4 + 0x42));
        if (iVar9 < 0x1e) {
          local_230 = -500;
        }
        else if (iVar9 < 0xb4) {
          local_230 = -0xfa;
        }
        if (iVar8 < 0xf) {
          local_230 = local_230 + 0x2ee;
        }
        else if (iVar8 < 0x1e) {
          local_230 = local_230 + 500;
        }
        else if (iVar8 < 0xb4) {
          local_230 = local_230 + -0xfa;
        }
        if ((*(int *)((int)param_3 + 0xbf) != 0) &&
           (iVar9 = *(int *)(*(int *)((int)param_3 + 0xbf) + 0x69), iVar9 != 0)) {
          cVar11 = *(char *)(iVar9 + 0x1d);
          if (cVar11 == '\x01') {
            local_230 = local_230 + -500;
          }
          else if (cVar11 < '\x06') {
            local_230 = local_230 + -0xfa;
          }
          else if ('\x0f' < cVar11) {
            local_230 = local_230 + 0xfa;
          }
        }
        if ((0xb4 < iVar8) ||
           ((0x5a < iVar8 &&
            (iVar8 = cm_fn_0054cdb0((u32)0xae2c90,(short int *)(*(u32 *)(param_4 + 0x3e)),*(u32 *)(param_4 + 0x42)),
            iVar8 < 0x5a)))) {
          if ((0x1481 < *(short *)(*(int *)(param_4 + 0x69) + 10)) &&
             (iVar8 = cm_fn_0054cdb0((u32)0xae2c90,(short int *)(DAT_00dd6ec8),DAT_00dd6ecc), 0xb3 < iVar8)) {
            *(u8 *)(param_2 + 9) = 3;
            CM_FS(void *, 0) = (void *)seh_frame.prev;
            return;
          }
          *(u8 *)(param_2 + 9) = 4;
          CM_FS(void *, 0) = (void *)seh_frame.prev;
          return;
        }
        cVar11 = *(char *)(param_2 + 8);
        if (cVar11 == '\x01') {
          sVar5 = *(short *)(*(int *)(param_4 + 0x69) + 10);
          local_21c[0] = CONCAT22((short)((u32)*(int *)(param_4 + 0x69) >> 0x10),sVar5);
          if (sVar5 < 0x109a) {
            *(u8 *)(param_2 + 9) = 2;
            CM_FS(void *, 0) = (void *)seh_frame.prev;
            return;
          }
          iVar8 = *param_3;
          sVar4 = *(short *)(iVar8 * 0x49 + 6 + *param_1);
          if ((sVar4 < 0x109a) && ((int)sVar5 < (short)param_3[0x20] + 0x2ee + local_230)) {
            *(u8 *)(param_2 + 9) = 2;
            CM_FS(void *, 0) = (void *)seh_frame.prev;
            return;
          }
          cVar11 = *(char *)(*(int *)((int)param_3 + 0x53) + 0x85);
          if (cVar11 < '\x13') {
            if (cVar11 < '\x10') {
              if (cVar11 < '\f') {
                sVar5 = (short)param_3[0x20];
                iVar12 = (int)sVar5;
                iVar9 = iVar12 * 2 + 0x9c4;
                if (cVar11 < '\t') {
                  iVar9 = iVar12 * 2 + 0x4e2;
                }
              }
              else {
                sVar5 = (short)param_3[0x20];
                iVar12 = (int)sVar5;
                iVar9 = iVar12 * 3 + 10000;
              }
            }
            else {
              sVar5 = (short)param_3[0x20];
              iVar12 = (int)sVar5;
              iVar9 = iVar12 * 5 + 0x9c4;
            }
          }
          else {
            sVar5 = (short)param_3[0x20];
            iVar12 = (int)sVar5;
            iVar9 = iVar12 * 7 + 5000;
          }
          if ((char)param_3[0x19] == '\x03') {
            long double ft;
            ft = (long double)(int)iVar9 * (long double)DAT_00968968;
            iVar9 = (long long)ft;
          }
          if ((((*(int *)(*(int *)((int)param_3 + 0x69) + 0x3c) < iVar9) && (0x1676 < sVar5)) &&
              (-1 < *(char *)(DAT_00ae2d14 + 4 + iVar8 * 6))) && (0x1c52 < sVar4)) {
            *(u8 *)(param_2 + 9) = 1;
            CM_FS(void *, 0) = (void *)seh_frame.prev;
            return;
          }
          if ((('\x02' < *(char *)(DAT_00ae2d14 + 4 + iVar8 * 6)) ||
              ((0x1482 < (short)local_21c[0] &&
               (iVar12 + 0x2ee + local_230 < (int)(short)local_21c[0])))) &&
             (sVar5 = cm_fn_0090cfc0(0x1d4c),
             (short)(sVar5 + 0x9c4) < *(short *)(*param_3 * 0x49 + 6 + *param_1))) {
            *(u8 *)(param_2 + 9) = 3;
            CM_FS(void *, 0) = (void *)seh_frame.prev;
            return;
          }
        }
        else {
          if (cVar11 != '\x02') {
            if (cVar11 == '\x03') {
              iVar8 = *param_3;
              local_21c[0] = iVar8 * 0x49 + *param_1;
              iVar9 = cm_fn_00598800(stack_20,0,0,0,1,0);
              {
                long double ft;
                ft = (long double)*(double *)(local_21c[0] + 0x38);
                iVar12 = (long long)ft;
              }
              iVar13 = (int)(short)param_3[0x20];
              {
                s16 age = *(short *)((char *)param_3 + 0x80);
                u32 v = (u32)(s32)age;
                u32 aged;
                if (age > 0x1d4c) {
                  aged = (v + v*4 - 0x61a8u) * 5u;
                  aged = aged * 5u;
                  aged = aged * 5u;
                  aged = aged * 8u;
                }
                else if (age > 0x1482) {
                  aged = (v + v*4 - 0x2bf2u) * 5u;
                  aged = aged * 5u;
                  aged = aged * 8u;
                }
                else {
                  aged = (v + v*4 - 0x57e4u) * 5u;
                  aged = aged * 4u;
                }
                scratch_08 = aged;
              }
              cVar11 = *(char *)((u32)DAT_00ae2d14 + (u32)iVar8 * 6u + 4u);
              {
                long double ft;
                if ((s8)cVar11 > 4) {
                  ft = (long double)(s32)scratch_08 * (long double)DAT_00968940;
                }
                else if ((s8)cVar11 < 0) {
                  ft = (long double)(s32)scratch_08 * (long double)DAT_009689e0;
                }
                else {
                  ft = (long double)(s32)scratch_08 * (long double)DAT_00969040;
                }
                iVar8 = (long long)ft;
                scratch_08 = (u32)iVar8;
              }
              iVar10 = (int)*(short *)(*(int *)(param_4 + 0x69) + 10);
              if (iVar10 < 0x109a - local_230) {
                *(u8 *)(param_2 + 9) = 2;
                CM_FS(void *, 0) = (void *)seh_frame.prev;
                return;
              }
              if ((0x109a - local_230 <= (int)*(short *)(local_21c[0] + 6)) ||
                 ((iVar13 - local_230) + 0x2ee <= iVar10)) {
                if ((s32)((u32)iVar9 + (u32)iVar12) <= iVar8) {
                  if (*(int *)(local_21c[0] + 0x28) == 0) {
                    if ((*(double *)(local_21c[0] + 0x30) < *(double *)(local_21c[0] + 0x38)) &&
                       (('\x02' < cVar11 ||
                        ((sVar5 = *(short *)(*(int *)(*(int *)((int)param_3 + 0xcf) + 0x69) + 10),
                         0x1676 < sVar5 && ((iVar13 - local_230) + -0x2ee < (int)sVar5)))))) {
                      *(u8 *)(param_2 + 9) = 3;
                    }
                  }
                  else {
                    *(u8 *)(param_2 + 9) = 3;
                  }
                  if ((*(int *)((int)param_3 + 0xbf) != 0) &&
                     (iVar8 = cm_fn_0090cfc0((int)*(char *)(*(int *)((int)param_3 + 0xbf) + 0x57)),
                     iVar8 == 0)) {
                    *(u8 *)(param_2 + 9) = 3;
                    CM_FS(void *, 0) = (void *)seh_frame.prev;
                    return;
                  }
                  if ((*(int *)((int)param_3 + 0xbf) == 0) && (iVar8 = cm_fn_0090cfc0(5), iVar8 == 0))
                  {
                    *(u8 *)(param_2 + 9) = 3;
                    CM_FS(void *, 0) = (void *)seh_frame.prev;
                    return;
                  }
                  *(u8 *)(param_2 + 9) = 1;
                  sVar5 = (short)param_3[0x20];
                  if (sVar5 < 0x1d4d) {
                    if (sVar5 < 0x109b) {
                      uVar14 = (sVar5 + 500) * 100;
                    }
                    else {
                      uVar14 = (sVar5 + -0x8ca) * 1000;
                    }
                  }
                  else {
                    uVar14 = (sVar5 + -0x1964) * 5000;
                  }
                  if (((int)puVar7[1] <= (int)uVar14 >> 0x1f) &&
                     (((int)puVar7[1] < (int)uVar14 >> 0x1f || (*puVar7 < uVar14)))) {
                    if ((*(int *)((int)param_3 + 0xbf) == 0) ||
                       (iVar8 = *(int *)(*(int *)((int)param_3 + 0xbf) + 0x69), iVar8 == 0)) {
                      iVar8 = cm_fn_0090cfc0(5);
                      if (iVar8 != 0) {
                        *(u8 *)(param_2 + 9) = 3;
                        CM_FS(void *, 0) = (void *)seh_frame.prev;
                        return;
                      }
                    }
                    else {
                      iVar8 = cm_fn_0090cfc0((int)*(char *)(iVar8 + 0xf));
                      if (1 < iVar8) {
                        *(u8 *)(param_2 + 9) = 3;
                        CM_FS(void *, 0) = (void *)seh_frame.prev;
                        return;
                      }
                    }
                  }
                  *(u32 *)(*param_3 * 0x49 + 0x28 + *param_1) = uVar14;
                  CM_FS(void *, 0) = (void *)seh_frame.prev;
                  return;
                }
                if ((*(double *)(local_21c[0] + 0x30) < *(double *)(local_21c[0] + 0x38)) &&
                   (('\x02' < cVar11 ||
                    ((sVar5 = *(short *)(*(int *)(*(int *)((int)param_3 + 0xcf) + 0x69) + 10),
                     0x1676 < sVar5 && ((iVar13 - local_230) + -0x2ee < (int)sVar5)))))) {
                  *(u8 *)(param_2 + 9) = 3;
                  CM_FS(void *, 0) = (void *)seh_frame.prev;
                  return;
                }
                goto LAB_006ad2ac;
              }
            }
            else {
              if ((*(int *)((int)param_3 + 0xbf) == 0) ||
                 (iVar8 = *(int *)(*(int *)((int)param_3 + 0xbf) + 0x69), iVar8 == 0)) {
                cVar11 = '\0';
              }
              else {
                cVar11 = '\n' - *(char *)(iVar8 + 0xf);
              }
              uVar3 = cm_fn_005986b0(stack_20);
              {
                u32 swidx = (u32)((int)(s8)uVar3 + 1);
                u32 dispatch;
                if (swidx > 3) {
                  dispatch = 0x006acd26;
                }
                else {
                  dispatch = *(u32 *)((char *)0x006ad5f4 + swidx * 4);
                }
                switch (dispatch) {
                case 0x006acd21: cVar11 = cVar11 + -5; break;
                case 0x006acd1c: cVar11 = cVar11 + '\x05'; break;
                case 0x006acd17: cVar11 = cVar11 + '\n'; break;
                case 0x006acd12: cVar11 = cVar11 + '\x0f'; break;
                default: cVar11 = cVar11 + -0xf; break;
                }
              }
              iVar8 = *param_3;
              cVar1 = *(char *)((u32)DAT_00ae2d14 + 4u + (u32)iVar8 * 6u);
              local_21c[0] = (int)cVar11;
              {
                long double ft;
                if ((s8)cVar1 > 4) {
                  ft = (long double)(int)(s8)cVar11 * (long double)DAT_00968940;
                }
                else if ((s8)cVar1 <= 0) {
                  ft = (long double)(int)(s8)cVar11 * (long double)DAT_009689e0;
                }
                else {
                  ft = (long double)(int)(s8)cVar11 * (long double)DAT_00969040;
                }
                cVar11 = (char)(u8)(long long)ft;
              }
              sVar5 = *(short *)(*(int *)(*(int *)((int)param_3 + 0xcf) + 0x69) + 10);
              if (4999 < sVar5) {
                iVar9 = (short)param_3[0x20] - local_230;
                iVar12 = (int)sVar5;
                if (iVar9 + -0x5dc <= iVar12) {
                  iVar8 = *param_1 + iVar8 * 0x49;
                  if (*(char *)(iVar8 + 5) == '\0') {
                    if ((int)puVar7[5] < 0x15f91) {
                      iVar8 = cm_fn_0090cfc0((int)cVar11);
                      iVar9 = cm_fn_0090cfc0(0x32);
                      if (iVar9 < iVar8) {
                        iVar8 = *(int *)((int)param_3 + 0xbf);
                        if ((iVar8 == 0) || (*(int *)(iVar8 + 0x69) == 0)) {
                          cVar11 = cm_fn_0090cfc0(10);
                          *(char *)(*param_3 * 0x49 + 5 + *param_1) = cVar11 + '\x05';
                        }
                        else if (*(char *)(iVar8 + 0x57) < '\x06') {
                          *(u8 *)(*param_3 * 0x49 + 5 + *param_1) = 5;
                        }
                        else {
                          *(char *)(*param_3 * 0x49 + 5 + *param_1) = *(char *)(iVar8 + 0x57) + -5;
                        }
                        cm_fn_00598340(stack_20,CONCAT31((int)((u32)(*param_3 * 9) >> 8),
                                              *(u8 *)(*param_3 * 0x49 + 5 + *param_1)));
                        *(u8 *)(param_2 + 9) = 1;
                        CM_FS(void *, 0) = (void *)seh_frame.prev;
                        return;
                      }
                      iVar8 = *param_3 * 0x49 + *param_1;
                      if ((*(double *)(iVar8 + 0x30) < *(double *)(iVar8 + 0x38)) &&
                         (('\x02' < *(char *)(DAT_00ae2d14 + 4 + *param_3 * 6) ||
                          ((iVar8 = (int)*(short *)(*(int *)(*(int *)((int)param_3 + 0xcf) + 0x69) +
                                                   10), 0x1676 - local_230 < iVar8 &&
                           (((short)param_3[0x20] - local_230) + -0x4e2 < iVar8)))))) {
                        *(u8 *)(param_2 + 9) = 3;
                        CM_FS(void *, 0) = (void *)seh_frame.prev;
                        return;
                      }
                      goto LAB_006ad2ac;
                    }
                    if (*(double *)(iVar8 + 0x30) < *(double *)(iVar8 + 0x38)) {
                      if ('\x02' < cVar1) goto LAB_006acdfe;
                      if ((0x1676 - local_230 < iVar12) && (iVar9 + -0x4e2 < iVar12)) {
                        *(u8 *)(param_2 + 9) = 3;
                        CM_FS(void *, 0) = (void *)seh_frame.prev;
                        return;
                      }
                    }
                  }
                  else if ((*(double *)(iVar8 + 0x30) < *(double *)(iVar8 + 0x38)) &&
                          (('\x02' < cVar1 || ((0x1676 < sVar5 && (iVar9 + -0x4e2 < iVar12)))))) {
LAB_006acdfe:
                    *(u8 *)(param_2 + 9) = 3;
                    CM_FS(void *, 0) = (void *)seh_frame.prev;
                    return;
                  }
                  goto LAB_006ad26f;
                }
              }
            }
            *(u8 *)(param_2 + 9) = 2;
            CM_FS(void *, 0) = (void *)seh_frame.prev;
            return;
          }
          iVar8 = (int)*(short *)(*(int *)(param_4 + 0x69) + 10);
          if (0x109a - local_230 <= iVar8) {
            iVar9 = *param_3;
            iVar12 = (int)*(short *)(iVar9 * 0x49 + 6 + *param_1);
            if ((0x109a - local_230 <= iVar12) ||
               (((short)param_3[0x20] - local_230) + 0x2ee <= iVar8)) {
              cVar11 = *(char *)(*(int *)((int)param_3 + 0x53) + 0x85);
              if (cVar11 < '\x0f') {
                sVar5 = (short)param_3[0x20];
                if (cVar11 < '\t') {
                  if (sVar5 < 0x186b) {
                    sVar4 = (((sVar5 < 0x109b) - 1) & 5) + 2;
                  }
                  else {
                    sVar4 = 10;
                  }
                }
                else if (sVar5 < 0x186b) {
                  sVar4 = (((sVar5 < 0x109b) - 1) & 6) + 4;
                }
                else {
                  sVar4 = 0xf;
                }
              }
              else {
                sVar5 = (short)param_3[0x20];
                if (sVar5 < 0x186b) {
                  if (sVar5 < 0x109b) {
                    sVar4 = (((sVar5 < 0xcb3) - 1) & 3) + 7;
                  }
                  else {
                    sVar4 = 0xf;
                  }
                }
                else {
                  sVar4 = 0x14;
                }
              }
              if ((char)param_3[0x19] == '\x03') {
                long double ft;
                local_21c[0] = (int)sVar4;
                ft = (long double)(int)(short)sVar4 * (long double)DAT_00968968;
                sVar4 = (long long)ft;
              }
              if ((((*(char *)((int)param_3 + 0x7f) < sVar4) && (0x1676 < sVar5)) &&
                  (-1 < *(char *)(DAT_00ae2d14 + 4 + iVar9 * 6))) && (0x1c52 - local_230 < iVar12))
              {
                *(u8 *)(param_2 + 9) = 1;
                CM_FS(void *, 0) = (void *)seh_frame.prev;
                return;
              }
              if ((('\x02' < *(char *)(DAT_00ae2d14 + 4 + iVar9 * 6)) ||
                  ((0x1482 - local_230 < iVar8 && ((sVar5 - local_230) + -0x2ee < iVar8)))) &&
                 (sVar5 = cm_fn_0090cfc0(0x1482),
                 (short)(sVar5 + 0x9c4) < *(short *)(*param_3 * 0x49 + 6 + *param_1))) {
                *(u8 *)(param_2 + 9) = 3;
                CM_FS(void *, 0) = (void *)seh_frame.prev;
                return;
              }
            }
LAB_006ad2ac:
            *(u8 *)(param_2 + 9) = 2;
            CM_FS(void *, 0) = (void *)seh_frame.prev;
            return;
          }
        }
LAB_006ad26f:
        *(u8 *)(param_2 + 9) = 2;
        CM_FS(void *, 0) = (void *)seh_frame.prev;
        return;
      }
      goto LAB_006acb48;
    }
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_009f18a4),0,0,local_20c,local_10c);
    err_code = 0x5a29;
  }
  uVar6 = (u32)(cm_fn_0090d130());
  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar6,
                 (u32)local_20c,(u32)local_10c,err_code);
  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
  DAT_00b67a34 = 0;
LAB_006acb48:
  *(u8 *)(param_2 + 9) = 3;
  CM_FS(void *, 0) = (void *)seh_frame.prev;
  return;
}
