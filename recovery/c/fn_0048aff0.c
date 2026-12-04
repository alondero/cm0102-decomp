/* Draft for preferred-image VA 0x0048aff0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 379: cast argument 1 of cm_fn_004cf5a0 to (u32); line 377: cast argument 1 of cm_fn_004cf6d0 to (u32); line 370: cast argument 1 of cm_fn_005444a0 to (u32); line 129: cast argument 1 of cm_fn_006e2f20 to (u32); line 124: cast argument 1 of cm_fn_006e2f20 to (u32); line 108: cast argument 1 of cm_fn_004cf5f0 to (u32); line 100: cast argument 1 of cm_fn_004cf5a0 to (u32); line 95: cast argument 2 of cm_fn_005e8290 to (const char *); line 94: cast argument 2 of cm_fn_00944c9f to (u32); line 94: cast argument 1 of cm_fn_00944c9f to (u32); line 93: cast assigned value to (u32); line 92: cast argument 1 of cm_fn_00944cff to (u32); line 85: cast argument 1 of cm_fn_0054cdb0 to (short int *); line 84: cast argument 2 of cm_fn_0048ba10 to (u32); line 74: marked write-only local_4 unused; line 73: marked write-only puStack_8 unused */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT11(a, b) ((u16)(((u16)(u8)(a) << 8) | (u16)(u8)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b74350 CM_GLOBAL(int, 0x00b74350)
#define _DAT_00ae1080 CM_GLOBAL(u32, 0x00ae1080)
#define s_E__dev_CM3_cm3_00_01_cm3_code_co_0099b3e0 ((char *)0x0099b3e0)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern u32 CM_THISCALL cm_fn_0048ba10(u32 self, u32 first, u32 second);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_004cf5a0; ECX before call at 0x0048b0f7: 0x0048b0f0 mov ecx, dword ptr [0xae1050]; ECX before call at 0x0048b93d: 0x0048b936 mov ecx, dword ptr [0xae1050] */
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_004cf5f0; ECX before call at 0x0048b12a: 0x0048b11f mov ecx, dword ptr [0xae1050] */
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_004cf6d0; ECX before call at 0x0048b92d: 0x0048b926 mov ecx, dword ptr [0xae1050] */
extern u32 CM_THISCALL cm_fn_004cf6d0(u32 self, u32 argument);
extern u32 CM_CDECL cm_fn_0053c590(u32 club, u8 mode, u32 filter);
extern u32 CM_CDECL cm_fn_005444a0(u32 person, u32 input_club);
/* NEEDS-REVIEW: receiver missing for CM_FASTCALL cm_fn_0054a110; ECX before call at 0x0048b015: 0x0048b011 lea ecx, [esp + 0x57] */
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern int CM_THISCALL cm_fn_0054cdb0(u32 self,u32 param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_CDECL cm_fn_006e2f20(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16);
extern u32 CM_CDECL cm_fn_007bca90(volatile u32 arg1,u32 output,volatile u32 arg3);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_007c1e30; ECX before call at 0x0048b76e: 0x0048b75b mov ecx, dword ptr [0xb74350]; ECX before call at 0x0048b78a: 0x0048b784 mov ecx, dword ptr [0xb74350] */
extern long double CM_THISCALL cm_fn_007c1e30(u32 self, u32 player, u32 category, u32 field, float incoming);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_0083bf40; ECX before call at 0x0048b1a4: 0x0048b19e mov ecx, dword ptr [ecx + 0x856] */
extern s32 CM_THISCALL cm_fn_0083bf40(u32 self, u32 club);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern /* Library Function - Single Match cm_fn_00945640 Library: Visual Studio */ long long cm_fn_00945640(void);
/* NEEDS-REVIEW: extraout_ST0, extraout_ST0_00 */

/* NOTE: Globals starting with '_' overlap smaller symbols at the same address */

void CM_THISCALL cm_fn_0048aff0(u32 self,int param_1,int *param_2,u16 *param_3,u16 *param_4)

{
  int iVar1;
  double dVar2;
  double dVar3;
  u8 bVar4;
  char cVar5;
  u16 uVar6;
  u16 uVar7;
  int iVar8;
  int iVar9;
  u32 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  char cVar16;
  long double fVar17;
  long double fVar18;
  long double fVar19;
  int local_260;
  int local_25c;
  u32 local_238 [32];
  u8 local_20c [256];
  u8 local_10c [256];
  struct seh_registration {
    void *prev;
    u32 handler;
    u32 state;
  };
  volatile struct seh_registration seh;
  _Static_assert(sizeof(seh) == 12, "linked SEH record must contain three DWORDs");
  _Static_assert(__builtin_offsetof(struct seh_registration, handler) == 4 &&
                 __builtin_offsetof(struct seh_registration, state) == 8,
                 "linked SEH record must place handler and state at +4 and +8");

  seh.state = 0xffffffffu;
  seh.handler = 0x00955fdbu;
  seh.prev = ExceptionList;
  ExceptionList = (void *)&seh;
  cm_fn_0054a110((u16 *)((u8 *)local_238 + 0x33));
  *(volatile u16 *)param_3 = 0;
  seh.state = 0;
  *(volatile u16 *)param_4 = 0;
  iVar8 = cm_fn_0048ba10(self,param_1,(u32)(param_2));
  iVar9 = cm_fn_0054cdb0(0xae2c90,*(u32 *)((int)param_2 + 0x3e),*(u32 *)((int)param_2 + 0x42));
  if (iVar9 < iVar8) {
    *(u8 *)param_3 = (u8)*param_3 | 0x10;
    *(u8 *)param_4 = (u8)*param_4 | 0x20;
  }
  iVar8 = *(int *)(param_1 + 0x39);
  if (iVar8 == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099b3e0),0,0,local_10c,local_20c);
    uVar10 = (u32)(cm_fn_0090d130());
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar10,local_10c,local_20c,0x8bd);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    ExceptionList = seh.prev;
    return;
  }
  _DAT_00ae1080 = cm_fn_004cf5a0(CM_GLOBAL(u32, 0x00ae1050),(u32)(param_2));
  if (_DAT_00ae1080 == 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245;
  }
  iVar1 = *(int *)((int)param_2 + 0x61);
  iVar15 = cm_fn_004cf5f0(CM_GLOBAL(u32, 0x00ae1050),(u32)(param_2),iVar15);
  if (iVar15 == 0) {
    ExceptionList = seh.prev;
    return;
  }
  cVar5 = (char)param_2[6];
  iVar11 = *(int *)((int)param_2 + 0x61);
  cVar16 = *(char *)(iVar11 + 0x44) + *(char *)(iVar11 + 0x3f) + *(char *)(iVar11 + 0x3d) +
           *(char *)(iVar11 + 0x3c) + *(char *)(iVar11 + 0x2e);
  cVar14 = *(char *)(iVar11 + 0x36) + *(char *)(iVar11 + 0x1b);
  iVar11 = cm_fn_007bca90(iVar8,0,0);
  if (iVar11 < 0x6d6) iVar11 = 0x6d6;
  local_238[0] = cm_fn_0083bf40(*(u32 *)(CM_GLOBAL(u32,0x00de1f54)+0x856),iVar8);
  iVar12 = cm_fn_007bca90(iVar8,0,(u32)local_238);
  fVar17 = (long double)*(s8 *)(param_1+0x57) * CM_GLOBAL(double,0x967878) + CM_GLOBAL(double,0x9689e0);
  iVar9 = (s32)(long long)(((long double)CM_GLOBAL(double,0x967890)-fVar17) * iVar11 + (long double)iVar12*fVar17);
  iVar12 = cm_fn_0090cfc0(500);
  iVar13 = cm_fn_0090cfc0(500);
  local_25c = cm_fn_006e2f20((u32)(param_2),iVar1,0,0,0x1e82,0,0,param_1,0xffffffff,0,0,0,0,0,0,0);
  local_25c = (iVar12 - iVar13) + local_25c;
  if (cVar5 < '\x18') {
    iVar12 = cm_fn_0090cfc0(500);
    iVar13 = cm_fn_0090cfc0(500);
    local_260 = cm_fn_006e2f20((u32)(param_2),iVar1,0,0,0x1f02,0,0,param_1,0xffffffff,0,0,0,0,0,0,0);
    local_260 = (iVar12 - iVar13) + local_260;
    if ((local_25c < 0xcb2) || ((local_25c < 5000 && ('\x13' < (char)param_2[6])))) {
      local_260 = (s32)(long long)((long double)local_260 * CM_GLOBAL(double,local_25c < 0xcb2 ? 0x9689d8 : 0x9689d0));
    }
    if (cVar14 < '\x18') {
      local_260 = (s32)(long long)(((long double)cVar14*CM_GLOBAL(double,0x9689c8)+CM_GLOBAL(double,0x968968))*local_260);
    }
    if (cVar16 < '2') {
      local_260 = (s32)(long long)(((long double)cVar16*CM_GLOBAL(double,0x967898)+CM_GLOBAL(double,0x968968))*local_260);
    }
    if (((('K' < cVar16) && ('\x1e' < cVar14)) || (('A' < cVar16 && ('\x18' < cVar14)))) ||
       (('2' < cVar16 && ('\x18' < cVar14)))) {
      local_260 = (s32)(long long)((long double)local_260*CM_GLOBAL(double, cVar16 > 75 && cVar14 > 30 ? 0x968978 : cVar16 > 65 ? 0x9689c0 : 0x9689b8));
    }
  }
  else {
    local_260 = 0;
  }
  switch(*(u8 *)(iVar15 + 0x4f) >> 4) {
  case 1:
    fVar17 = (long double)iVar11 * (long double)1.2;
    break;
  case 2:
  case 3:
    fVar17 = (long double)iVar11;
    break;
  case 4:
    fVar17 = (long double)iVar11;
    if ((long double)local_25c < fVar17 * (long double)0.8) goto LAB_0048b416;
    goto LAB_0048b429;
  case 5:
    fVar17 = (long double)iVar11;
    if ((long double)local_25c < fVar17 * (long double)0.8) {
      local_25c = (s32)(long long)((long double)local_25c * CM_GLOBAL(double,0x9689c0));
    }
    if (fVar17 <= (long double)local_260) goto switchD_0048b386_default;
    goto LAB_0048b483;
  default:
    goto switchD_0048b386_default;
  }
  if ((long double)local_25c < fVar17) {
LAB_0048b416:
    local_25c = (s32)(long long)((long double)local_25c * CM_GLOBAL(double,0x9689c0));
  }
LAB_0048b429:
  if ((long double)local_260 < fVar17) {
LAB_0048b483:
    local_260 = (s32)(long long)((long double)local_260 * CM_GLOBAL(double,0x9689c0));
  }
switchD_0048b386_default:
  if (iVar1 != 0) {
    if ((0x186a < *(short *)(iVar1 + 0xb)) && ((double)local_25c < (double)iVar11 * 1.2)) {
      local_25c = (s32)(long long)((long double)local_25c * CM_GLOBAL(double,0x9689b8));
    }
    if (param_1 != 0) {
      if ((((*(short *)(iVar1 + 5) < 0x92) || (*(int *)(param_1 + 0x69) == 0)) ||
          (*(short *)(*(int *)(param_1 + 0x69) + 4) <= (short)((short)(*param_2 % 0x28) + 0x50))) ||
         ((double)iVar11 * 0.9 <= (double)local_25c)) {
        if (((0x7d < *(short *)(iVar1 + 5)) && (*(int *)(param_1 + 0x69) != 0)) &&
           (((short)((short)(*param_2 % 0x28) + 0x50) < *(short *)(*(int *)(param_1 + 0x69) + 4) &&
            ((double)local_25c < (double)iVar11 * 0.8)))) {
          local_25c = (s32)(long long)((long double)local_25c * CM_GLOBAL(double,0x9689c0));
        }
      }
      else {
        local_25c = (s32)(long long)((long double)local_25c * CM_GLOBAL(double,0x968980));
      }
    }
  }
  dVar3 = (double)local_25c;
  dVar2 = (double)iVar11;
  if (dVar3 <= dVar2 * 1.2) {
    if (dVar3 <= dVar2) {
      if (dVar3 <= dVar2 * 0.9) {
        if (dVar3 <= dVar2 * 0.8) {
          *(u8 *)param_3 = (u8)*param_3 | 1;
        }
        else {
          *(u8 *)param_3 = (u8)*param_3 | 2;
        }
      }
      else {
        *(u8 *)((int)param_3 + 1) = *(u8 *)((int)param_3 + 1) | 2;
      }
    }
    else {
      *(u8 *)param_3 = (u8)*param_3 | 4;
    }
  }
  else {
    *(u8 *)param_3 = (u8)*param_3 | 8;
  }
  if (cVar5 < '\x19') {
    dVar3 = (double)local_260;
    if (dVar3 <= dVar2 * 1.2) {
      if (dVar3 <= dVar2) {
        if (dVar3 <= dVar2 * 0.9) {
          if (dVar3 <= dVar2 * 0.8) {
            if ((iVar9 < 0x41a) && (cVar5 < '\x14')) goto LAB_0048b69a;
            if ((iVar9 < 0x2c6) && (cVar5 < '\x17')) {
              *(u8 *)param_4 = (u8)*param_4 | 2;
            }
            else {
              *(u8 *)param_4 = (u8)*param_4 | 1;
            }
          }
          else if ((iVar9 < 0x2c6) && (cVar5 < '\x14')) {
            *(u8 *)((int)param_4 + 1) = *(u8 *)((int)param_4 + 1) | 1;
          }
          else {
LAB_0048b69a:
            *(u8 *)param_4 = (u8)*param_4 | 2;
          }
        }
        else {
          *(u8 *)((int)param_4 + 1) = *(u8 *)((int)param_4 + 1) | 1;
        }
      }
      else {
        *(u8 *)param_4 = (u8)*param_4 | 4;
      }
    }
    else {
      *(u8 *)param_4 = (u8)*param_4 | 8;
    }
  }
  else {
    *param_4 = 0x10;
  }
  bVar4 = *(u8 *)(iVar15 + 0x4f) >> 4;
  if (*(u8 *)(iVar15 + 0x4f) >> 4 != 0) {
    if (bVar4 < 3) {
      uVar7 = *param_3;
      if ((uVar7 & 1) != 0) {
        uVar6 = (uVar7 ^ 1) | 2;
        *param_3 = uVar6;
        if (('\n' < *(char *)(param_1 + 0x58)) && ('\n' < *(char *)(param_1 + 0x5a))) {
          *param_3 = CONCAT11((char)(uVar7 >> 8),(char)uVar6) | 0x100;
        }
      }
      uVar7 = *param_4;
    }
    else {
      if ((bVar4 != 3) || (('\t' < *(char *)(param_1 + 0x5a) && ('\t' < *(char *)(param_1 + 0x58))))
         ) goto LAB_0048b72e;
      if ((*param_3 & 1) != 0) {
        *param_3 = (*param_3 ^ 1) | 2;
      }
      uVar7 = *param_4;
    }
    if ((uVar7 & 1) != 0) {
      *param_4 = (uVar7 ^ 1) | 2;
    }
  }
LAB_0048b72e:
  if ('\x01' < *(char *)(iVar15 + 0x3f)) {
    if ((*param_3 & 1) != 0) {
      *param_3 = (*param_3 ^ 1) | 2;
    }
    if ((*param_4 & 1) != 0) {
      *param_4 = (*param_4 ^ 1) | 2;
    }
  }
  fVar17 = (float)cm_fn_007c1e30(DAT_00b74350,*(u32 *)((int)param_2 + 0x61),6,1,6.5f);
  fVar18 = cm_fn_007c1e30(DAT_00b74350,*(u32 *)((int)param_2 + 0x61),6,0x11,6.5f);
  if ((float)fVar17 <= 2.0) goto LAB_0048b863;
  if (*(double *)(DAT_00b74350 + 0x18) == 0.0) {
    fVar19 = (long double)6.8;
  }
  else {
    fVar19 = (long double)*(double *)(DAT_00b74350 + 0x10) / (long double)*(double *)(DAT_00b74350 + 0x18);
  }
  if (fVar18 <= fVar19 + (long double)0.5) {
    if (*(double *)(DAT_00b74350 + 0x18) == 0.0) {
      fVar19 = (long double)6.8;
    }
    else {
      fVar19 = (long double)*(double *)(DAT_00b74350 + 0x10) / (long double)*(double *)(DAT_00b74350 + 0x18)
      ;
    }
    if (fVar18 <= fVar19 + (long double)0.25) goto LAB_0048b863;
    if ((*param_3 & 1) != 0) {
      *param_3 = (*param_3 ^ 1) | 2;
    }
    if ((*param_4 & 1) == 0) goto LAB_0048b863;
    uVar7 = (*param_4 ^ 1) | 2;
  }
  else {
    uVar7 = *param_3;
    if ((uVar7 & 1) == 0) {
      if ((uVar7 & 2) != 0) {
        uVar7 = (uVar7 ^ 2) | 4;
        goto LAB_0048b7f4;
      }
    }
    else {
      uVar7 = (uVar7 ^ 1) | 0x200;
LAB_0048b7f4:
      *param_3 = uVar7;
    }
    uVar7 = *param_4;
    if ((uVar7 & 1) == 0) {
      if ((uVar7 & 2) == 0) goto LAB_0048b863;
      uVar7 = (uVar7 ^ 2) | 4;
    }
    else {
      uVar7 = (uVar7 ^ 1) | 0x100;
    }
  }
  *param_4 = uVar7;
LAB_0048b863:
  if (((5.0 < (float)fVar17) && (*(char *)(iVar15 + 0x3e) < '\x03')) ||
     ('\x02' < *(char *)(iVar15 + 0x3f))) {
    uVar7 = *param_3;
    if (fVar18 <= (long double)7.0) {
      if ((uVar7 & 1) != 0) {
        if ((*(char *)(param_1 + 0x58) < '\v') || (*(char *)(param_1 + 0x5a) < '\x10')) {
          if ((*(char *)(param_1 + 0x58) < '\n') && (*(char *)(param_1 + 0x5a) < '\x06')) {
            *param_3 = (uVar7 ^ 1) | 0x20;
          }
          else {
            *param_3 = (uVar7 ^ 1) | 2;
          }
        }
        else {
          *param_3 = (uVar7 ^ 1) | 0x102;
        }
      }
    }
    else if ((uVar7 & 1) == 0) {
      if ((uVar7 & 2) != 0) {
        *param_3 = (uVar7 ^ 2) | 0x20;
      }
    }
    else {
      *param_3 = (uVar7 ^ 1) | 0x20;
    }
  }
  iVar9 = cm_fn_005444a0((u32)(param_2),0);
  if (iVar9 != 0) {
    *(u8 *)param_3 = (u8)*param_3 | 0x40;
  }
  if (*(char *)((int)param_2 + 0x3d) != '\v') {
    *(u8 *)param_3 = (u8)*param_3 | 0x80;
  }
  iVar9 = cm_fn_004cf6d0(CM_GLOBAL(u32, 0x00ae1050),(u32)(param_2));
  if ((iVar9 != 0) ||
     ((_DAT_00ae1080 = cm_fn_004cf5a0(CM_GLOBAL(u32, 0x00ae1050),(u32)(param_2)), _DAT_00ae1080 != 0 &&
      ((*(u8 *)(_DAT_00ae1080 + 0x35) & 0x3f) == 5)))) {
    *(u8 *)param_4 = (u8)*param_4 | 0x40;
  }
  iVar9 = *(int *)((int)param_2 + 0x61);
  if (0x5f < (int)*(char *)(iVar9 + 0x1a) + (int)*(char *)(iVar9 + 0x19) +
             (int)*(char *)(iVar9 + 0x18) + (int)*(char *)(iVar9 + 0x17) +
             (int)*(char *)(iVar9 + 0x15) + (int)*(char *)(iVar9 + 0x14) +
             (int)*(char *)(iVar9 + 0x13) + (int)*(char *)(iVar9 + 0x12) +
             (int)*(char *)(iVar9 + 0x11) + (int)*(char *)(iVar9 + 0x10) +
             (int)*(char *)(iVar9 + 0xf)) {
    *(u8 *)param_4 = (u8)*param_4 | 0x80;
  }
  cVar5 = cm_fn_0053c590(iVar8,0,0);
  if (cVar5 < '\x0f') {
    if ((*param_3 & 1) != 0) {
      *param_3 = (*param_3 ^ 1) | 2;
    }
    if ((*param_4 & 1) != 0) {
      *param_4 = (*param_4 ^ 1) | 2;
    }
  }
  ExceptionList = seh.prev;
  return;
}
