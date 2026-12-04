/* Draft for preferred-image VA 0x00497050, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 280: cast argument 1 of cm_fn_0051cb90 to (void *); line 267: cast argument 1 of cm_fn_0051cb90 to (void *); line 266: cast argument 1 of cm_fn_0048d200 to (u8 *); line 251: cast argument 1 of cm_fn_007fe600 to (u32); line 244: cast argument 1 of cm_fn_0048d200 to (u8 *); line 235: cast argument 1 of cm_fn_00944c94 to (void *); line 218: cast argument 1 of cm_fn_00944c94 to (void *); line 100: cast argument 1 of cm_fn_00944c94 to (void *); line 69: cast argument 3 of cm_fn_007ff270 to (char *); line 59: cast argument 1 of cm_fn_0051cb90 to (void *) */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define DAT_00adae08 CM_GLOBAL(int, 0x00adae08)
#define DAT_00b74c4c CM_GLOBAL(u32, 0x00b74c4c)
#define DAT_00b77c7a CM_GLOBAL(short, 0x00b77c7a)
#define DAT_00dd6bde CM_GLOBAL(short, 0x00dd6bde)
#define LAB_0049b990 CM_GLOBAL(u8, 0x0049b990)
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_0048d200; ECX before call at 0x00497555: 0x00497553 mov ecx, edi; ECX before call at 0x0049781c: 0x00497818 mov ecx, edi */
extern u32 CM_THISCALL cm_fn_0048d200(u8 *param_1, s32 param_2);
extern u32 CM_CDECL cm_fn_0049bef0(u32 arg);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_0051cb90; ECX before call at 0x0049719b: 0x00497194 mov ecx, edi; ECX before call at 0x0049782a: 0x00497828 mov ecx, edi; ECX before call at 0x0049787c: 0x0049787a mov ecx, edi */
extern u32 CM_THISCALL cm_fn_0051cb90(void *self,u32 a,u32 b,u32 c);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_0068d040; ECX before call at 0x004972b4: 0x004972b2 mov ecx, esi; ECX before call at 0x004976fc: 0x004976fa mov ecx, esi; ECX before call at 0x004977b0: 0x004977ae mov ecx, esi */
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_007fe600; ECX before call at 0x004975a2: 0x0049759d mov ecx, 0xb74450 */
extern u32 CM_THISCALL cm_fn_007fe600(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_007ff010; ECX before call at 0x00497068: 0x00497063 mov ecx, 0xb74450; ECX before call at 0x004970bb: 0x004970b6 mov ecx, 0xb74450; ECX before call at 0x004970d1: 0x004970cc mov ecx, 0xb74450; ECX before call at 0x004970df: 0x004970d8 mov ecx, 0xb74450; ECX before call at 0x004970ed: 0x004970e6 mov ecx, 0xb74450; ECX before call at 0x0049716c: 0x00497167 mov ecx, 0xb74450; ECX before call at 0x00497245: 0x0049723e mov ecx, 0xb74450; ECX before call at 0x00497255: 0x00497250 mov ecx, 0xb74450; ECX before call at 0x00497297: 0x00497292 mov ecx, 0xb74450; ECX before call at 0x004972a7: 0x004972a2 mov ecx, 0xb74450; ECX before call at 0x00497482: 0x0049747d mov ecx, 0xb74450; ECX before call at 0x0049753f: 0x0049753a mov ecx, 0xb74450; ECX before call at 0x0049754d: 0x00497546 mov ecx, 0xb74450; ECX before call at 0x004976df: 0x004976da mov ecx, 0xb74450; ECX before call at 0x004976ef: 0x004976ea mov ecx, 0xb74450; ECX before call at 0x00497793: 0x0049778e mov ecx, 0xb74450; ECX before call at 0x004977a3: 0x0049779e mov ecx, 0xb74450; ECX before call at 0x004977f6: 0x004977f1 mov ecx, 0xb74450; ECX before call at 0x00497804: 0x004977fd mov ecx, 0xb74450; ECX before call at 0x00497812: 0x0049780b mov ecx, 0xb74450 */
extern u32 CM_THISCALL cm_fn_007ff010(int param_1,int param_2);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_007ff270; ECX before call at 0x00497080: 0x0049707b mov ecx, 0xb74450; ECX before call at 0x0049726c: 0x00497267 mov ecx, 0xb74450; ECX before call at 0x0049727b: 0x00497276 mov ecx, 0xb74450; ECX before call at 0x0049728b: 0x00497286 mov ecx, 0xb74450; ECX before call at 0x004972cd: 0x004972c8 mov ecx, 0xb74450; ECX before call at 0x004972dd: 0x004972d8 mov ecx, 0xb74450; ECX before call at 0x00497368: 0x00497360 mov ecx, 0xb74450; ECX before call at 0x00497382: 0x00497379 mov ecx, 0xb74450; ECX before call at 0x004974c2: 0x004974ba mov ecx, 0xb74450; ECX before call at 0x004974dc: 0x004974d3 mov ecx, 0xb74450; ECX before call at 0x004975b9: 0x004975b4 mov ecx, 0xb74450; ECX before call at 0x004975c8: 0x004975c3 mov ecx, 0xb74450; ECX before call at 0x004975d8: 0x004975d3 mov ecx, 0xb74450; ECX before call at 0x004975e8: 0x004975e3 mov ecx, 0xb74450; ECX before call at 0x004975f8: 0x004975f3 mov ecx, 0xb74450; ECX before call at 0x00497689: 0x00497684 mov ecx, 0xb74450; ECX before call at 0x0049769e: 0x00497696 mov ecx, 0xb74450; ECX before call at 0x004976b3: 0x004976ab mov ecx, 0xb74450; ECX before call at 0x004976c3: 0x004976be mov ecx, 0xb74450; ECX before call at 0x004976d3: 0x004976ce mov ecx, 0xb74450; ECX before call at 0x00497715: 0x00497710 mov ecx, 0xb74450; ECX before call at 0x00497725: 0x00497720 mov ecx, 0xb74450; ECX before call at 0x0049773d: 0x00497738 mov ecx, 0xb74450; ECX before call at 0x00497752: 0x0049774d mov ecx, 0xb74450; ECX before call at 0x00497767: 0x0049775f mov ecx, 0xb74450; ECX before call at 0x00497777: 0x00497772 mov ecx, 0xb74450; ECX before call at 0x00497787: 0x00497782 mov ecx, 0xb74450; ECX before call at 0x004977c9: 0x004977c4 mov ecx, 0xb74450; ECX before call at 0x004977d9: 0x004977d4 mov ecx, 0xb74450; ECX before call at 0x00497890: 0x0049788b mov ecx, 0xb74450; ECX before call at 0x004978a0: 0x0049789b mov ecx, 0xb74450; ECX before call at 0x004978b0: 0x004978ab mov ecx, 0xb74450; ECX before call at 0x004978c0: 0x004978bb mov ecx, 0xb74450; ECX before call at 0x004978d0: 0x004978cb mov ecx, 0xb74450; ECX before call at 0x004978e0: 0x004978db mov ecx, 0xb74450; ECX before call at 0x004978f0: 0x004978eb mov ecx, 0xb74450; ECX before call at 0x00497900: 0x004978fb mov ecx, 0xb74450 */
extern void CM_THISCALL cm_fn_007ff270(int param_1,int param_2,u32 param_3,int param_4);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00803320; ECX before call at 0x00497073: 0x0049706e mov ecx, 0xb74450 */
extern u32 CM_THISCALL cm_fn_00803320(u32 self, u32 index_arg);
extern unsigned long long CM_CDECL cm_fn_0090c510(u32 eax, u32 edx, u32 ecx);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);

#define cm_fn_007ff010(a) cm_fn_007ff010(0xb74450, (a))
#define cm_fn_007ff270(a,b,c) cm_fn_007ff270(0xb74450, (a), (u32)(b), (int)(c))

typedef s16 __attribute__((may_alias)) s16_home_view;

u32 CM_CDECL cm_fn_00497050(volatile u32 arg_home)

{
  const s16 param_1 = *(volatile s16_home_view *)&arg_home;
  short sVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  u32 uVar8;
  
  if (param_1 == -1) {
    iVar5 = cm_fn_007ff010(0x34);
    if (iVar5 != 0) {
      uVar2 = cm_fn_007ff010(3);
      sVar1 = cm_fn_007ff010(0x32);
      iVar6 = cm_fn_007ff010(0x33);
      sVar7 = (short)uVar2;
      if (iVar6 == 0) {
        if ((sVar1 + 1 < (int)*(short *)(*(int *)(iVar5 + 0xa3) + 0x1a + sVar7 * 0x68)) &&
           (*(char *)(*(int *)(*(int *)(iVar5 + 0xad) + sVar7 * 4) + 0x69 + sVar1 * 0x35) == '\x02')
           ) {
          return 0xfffffff5;
        }
      }
      else {
        arg_home = (u32)(s32)sVar7;
        u32 rows = *(volatile u32 *)((u32)iVar5 + 0xadu);
        u32 row_index = arg_home;
        u32 row = *(volatile u32 *)(rows + row_index * 4u);
        if (*(volatile u8 *)(row + (u32)((s32)sVar1 * 0x35) + 0x34u) == 3) {
          return 0xfffffff5;
        }
      }
      iVar6 = cm_fn_007ff010(0x35);
      if ((iVar6 != 0) && (uVar3 = cm_fn_0090c510(0,0,0), DAT_00adae08 + 0x5dcU < uVar3)) {
        DAT_00adae08 = cm_fn_0090c510(0,0,0);
        cm_fn_0051cb90((void *)(iVar5),uVar2,0xffffffff,1);
        goto LAB_00497885;
      }
    }
    sVar1 = 0;
  }
  else {
    uVar8 = 0;
    uVar2 = cm_fn_007ff010(7);
    uVar2 = cm_fn_00803320(0xb74450,uVar2);
    cm_fn_007ff270(6,uVar2,uVar8);
    sVar1 = (short)*(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + param_1 * 0x18c)
    ;
  }
  if (sVar1 == 0) {
    sVar1 = DAT_00dd6bde;
  }
  if (sVar1 == 5) {
    if (param_1 == -1) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + param_1 * 0x18c);
    }
    iVar5 = iVar5 / 1000 + -1;
    if (param_1 == -1) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + param_1 * 0x18c);
    }
    iVar4 = cm_fn_007ff010(2);
    if ((iVar5 != iVar4) || (iVar4 = cm_fn_007ff010(3), iVar6 % 1000 != iVar4)) {
      cm_fn_007ff270(2,iVar5,0);
      cm_fn_007ff270(3,iVar6 % 1000,0);
      cm_fn_007ff270(4,0,0);
      iVar5 = cm_fn_007ff010(5);
      if (iVar5 != 0) {
        iVar5 = cm_fn_007ff010(5);
        if (iVar5 != 0) {
          cm_fn_0068d040(iVar5);
          cm_fn_00944c94((void *)(iVar5));
        }
        cm_fn_007ff270(5,0,0);
      }
      cm_fn_007ff270(6,0,0);
      return 0xfffffff5;
    }
  }
  if (param_1 == -1) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)*(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + param_1 * 0x18c)
    ;
  }
  if (sVar1 == 0) {
    sVar1 = DAT_00dd6bde;
  }
  if (sVar1 == 0xb) {
    if (param_1 == -1) {
      cm_fn_007ff270(0x35,0,0);
      return 0xfffffff5;
    }
    cm_fn_007ff270(0x35,*(u32 *)
                       ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + param_1 * 0x18c),0);
    return 0xfffffff5;
  }
  if (param_1 == -1) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)*(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + param_1 * 0x18c)
    ;
  }
  if (sVar1 == 0) {
    sVar1 = DAT_00dd6bde;
  }
  if (sVar1 != 9) {
    if (param_1 == -1) {
      sVar1 = 0;
    }
    else {
      sVar1 = (short)*(u32 *)
                      ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + param_1 * 0x18c);
    }
    if (sVar1 == 0) {
      sVar1 = DAT_00dd6bde;
    }
    if (sVar1 != 10) {
      if (param_1 == -1) {
        sVar1 = 0;
      }
      else {
        sVar1 = (short)*(u32 *)
                        ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + param_1 * 0x18c);
      }
      if (sVar1 == 0) {
        sVar1 = DAT_00dd6bde;
      }
      if (sVar1 == 6) {
        if (param_1 == -1) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + param_1 * 0x18c);
        }
        iVar6 = cm_fn_007ff010(4);
        if (iVar5 != iVar6) {
          if (param_1 == -1) {
            cm_fn_007ff270(4,0,0);
            return 0xfffffff5;
          }
          cm_fn_007ff270(4,*(u32 *)
                          ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + param_1 * 0x18c),0);
          return 0xfffffff5;
        }
      }
      if (param_1 == -1) {
        sVar1 = 0;
      }
      else {
        sVar1 = (short)*(u32 *)
                        ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + param_1 * 0x18c);
      }
      if (sVar1 == 0) {
        sVar1 = DAT_00dd6bde;
      }
      if (sVar1 != 7) {
        if (param_1 == -1) {
          sVar1 = 0;
        }
        else {
          sVar1 = (short)*(u32 *)
                          ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + param_1 * 0x18c);
        }
        if (sVar1 == 0) {
          sVar1 = DAT_00dd6bde;
        }
        if (sVar1 != 8) {
          return 0;
        }
        if (param_1 == -1) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + param_1 * 0x18c);
        }
        if (*(volatile u8 *)((u32)iVar5 + 0x43u) == 0xffu) {
          cm_fn_007ff270(1,3,0);
          cm_fn_007ff270(0x11,*(volatile u16 *)((u32)iVar5 + 0x2au),0);
          cm_fn_007ff270(0x12,*(volatile u16 *)((u32)iVar5 + 0x28u),0);
          cm_fn_007ff270(0x14,0,0);
          cm_fn_007ff270(0x16,0,0);
          iVar5 = cm_fn_007ff010(0x17);
          if (iVar5 != 0) {
            iVar5 = cm_fn_007ff010(0x17);
            if (iVar5 != 0) {
              cm_fn_0068d040(iVar5);
              cm_fn_00944c94((void *)(iVar5));
            }
            cm_fn_007ff270(0x17,0,0);
          }
          cm_fn_007ff270(0x18,0,0);
          return 0xfffffff5;
        }
        cm_fn_007ff270(1,2,0);
        cm_fn_007ff270(8,*(volatile u16 *)((u32)iVar5 + 0x2au),0);
        cm_fn_007ff270(9,*(volatile u16 *)((u32)iVar5 + 0x28u),0);
        cm_fn_007ff270(0xb,0,0);
        cm_fn_007ff270(0xd,0,0);
        iVar5 = cm_fn_007ff010(0xe);
        if (iVar5 != 0) {
          iVar5 = cm_fn_007ff010(0xe);
          if (iVar5 != 0) {
            cm_fn_0068d040(iVar5);
            cm_fn_00944c94((void *)(iVar5));
          }
          cm_fn_007ff270(0xe,0,0);
        }
        cm_fn_007ff270(0xf,0,0);
        return 0xfffffff5;
      }
      uVar8 = cm_fn_007ff010(0);
      uVar2 = cm_fn_007ff010(2);
      uVar2 = cm_fn_0048d200((u8 *)(uVar8),uVar2);
      if (param_1 == -1) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + param_1 * 0x18c);
      }
      iVar5 = cm_fn_007fe600(0xb74450,(u32)(&LAB_0049b990),0x49bef0,0,0,0);
      if (iVar5 == 0) {
        return 0xfffffff5;
      }
      cm_fn_007ff270(0,uVar2,0);
      cm_fn_007ff270(1,uVar8,0);
      cm_fn_007ff270(2,0,0);
      cm_fn_007ff270(3,0,0);
      cm_fn_007ff270(4,0,0);
      return 0xfffffff5;
    }
  }
  iVar5 = cm_fn_007ff010(0);
  uVar2 = cm_fn_007ff010(2);
  uVar8 = cm_fn_007ff010(3);
  iVar6 = cm_fn_0048d200((u8 *)(iVar5),uVar2);
  iVar5 = cm_fn_0051cb90((void *)(iVar6),uVar8,0xffffffff,1);
  while (iVar5 != 0) {
    if (param_1 == -1) {
      sVar1 = 0;
    }
    else {
      sVar1 = (short)*(u32 *)
                      ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + param_1 * 0x18c);
    }
    if (sVar1 == 0) {
      sVar1 = DAT_00dd6bde;
    }
    if (sVar1 == 9) break;
    iVar5 = cm_fn_0051cb90((void *)(iVar6),uVar8,0xffffffff,1);
  }
LAB_00497885:
  cm_fn_007ff270(6,0xffffffff,0);
  cm_fn_007ff270(0x11,0,0);
  cm_fn_007ff270(0x12,0,0);
  cm_fn_007ff270(0x13,0,0);
  cm_fn_007ff270(0x14,0,0);
  cm_fn_007ff270(0x15,0,0);
  cm_fn_007ff270(0x16,0,0);
  cm_fn_007ff270(0x17,0,0);
  return 0xfffffff5;
}
