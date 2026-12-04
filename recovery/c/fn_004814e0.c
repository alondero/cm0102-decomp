/* Draft for preferred-image VA 0x004814e0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 376: cast argument 1 of cm_fn_008f6770 to (u32 *); line 343: cast argument 1 of cm_fn_0068d0d0 to (volatile u8 *); line 332: cast assigned value to (void *)(u32); line 71: cast argument 3 of cm_fn_007ff270 to (char *); line 51: marked write-only local_4 unused; line 50: marked write-only puStack_8 unused; line 48: marked write-only local_f unused; line 47: marked write-only local_10 unused */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_00b74c4c CM_GLOBAL(u32, 0x00b74c4c)
#define DAT_00b77c7a CM_GLOBAL(short, 0x00b77c7a)
#define DAT_00dd6bde CM_GLOBAL(short, 0x00dd6bde)
#define LAB_00955f0b CM_GLOBAL(u8, 0x00955f0b)
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_0068d020; ECX before call at 0x00481d95: 0x00481d93 mov ecx, eax */
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern int cm_fn_007615d0(u32 param_1);
extern u32 CM_CDECL cm_fn_007643d0(u32 selection);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_007ff010; ECX before call at 0x00481503: 0x004814fe mov ecx, 0xb74450; ECX before call at 0x00481511: 0x0048150a mov ecx, 0xb74450; ECX before call at 0x00481523: 0x0048151a mov ecx, 0xb74450; ECX before call at 0x00481533: 0x0048152a mov ecx, 0xb74450; ECX before call at 0x00481541: 0x0048153a mov ecx, 0xb74450; ECX before call at 0x00481551: 0x00481548 mov ecx, 0xb74450; ECX before call at 0x0048156d: 0x00481568 mov ecx, 0xb74450; ECX before call at 0x00481d30: 0x00481d2a mov ecx, 0xb74450 */
extern u32 CM_THISCALL cm_fn_007ff010(int param_1,int param_2);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_007ff270; ECX before call at 0x00481585: 0x00481580 mov ecx, 0xb74450; ECX before call at 0x00481688: 0x00481680 mov ecx, 0xb74450; ECX before call at 0x00481842: 0x0048183a mov ecx, 0xb74450; ECX before call at 0x00481908: 0x00481903 mov ecx, 0xb74450; ECX before call at 0x004819f1: 0x004819ec mov ecx, 0xb74450; ECX before call at 0x00481aae: 0x00481aa6 mov ecx, 0xb74450; ECX before call at 0x00481aee: 0x00481ae9 mov ecx, 0xb74450; ECX before call at 0x00481baa: 0x00481ba2 mov ecx, 0xb74450; ECX before call at 0x00481bea: 0x00481be5 mov ecx, 0xb74450; ECX before call at 0x00481ccc: 0x00481cc7 mov ecx, 0xb74450 */
extern void CM_THISCALL cm_fn_007ff270(u32 self,u32 index,u32 value,u32 flag);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00803320; ECX before call at 0x00481578: 0x00481573 mov ecx, 0xb74450 */
extern u32 CM_THISCALL cm_fn_00803320(u32 self, u32 index_arg);
extern void cm_fn_008f6770(u32 *param_1,u32 param_2,u32 param_3,u32 param_4);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);

int cm_fn_004814e0(u32 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  u32 uVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  int iVar11;
  void *pvVar12;
  u32 iVar13;
  short default_type;
  u16 uVar14;
  short sVar15;
  u32 *puVar16;
  u32 uVar17;
  struct { u32 word; u8 b0, b1, b2; } scratch;
  volatile struct { void *prev; u8 *handler; u32 state; } frame;
#define local_14 scratch.word
#define local_10 scratch.b0
#define local_f scratch.b1
#define local_c frame.prev
#define puStack_8 frame.handler
#define local_4 frame.state
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00955f0b;
  local_c = ExceptionList;
  ExceptionList = (void *)&frame;
  uVar6 = cm_fn_007ff010(0xb74450,4);
  uVar7 = cm_fn_007ff010(0xb74450,5);
  cVar1 = cm_fn_007ff010(0xb74450,6);
  uVar8 = cm_fn_007ff010(0xb74450,9);
  cVar2 = cm_fn_007ff010(0xb74450,7);
  cVar3 = cm_fn_007ff010(0xb74450,8);
  sVar15 = (short)param_1;
  if (sVar15 == -1) {
    sVar5 = 0;
  }
  else {
    uVar17 = 0;
    uVar9 = cm_fn_007ff010(0xb74450,2);
    uVar9 = cm_fn_00803320(0xb74450,uVar9);
    cm_fn_007ff270(0xb74450,1,uVar9,uVar17);
    sVar5 = (short)*(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + sVar15 * 0x18c);
  }
  if (sVar5 == 0) {
    sVar5 = DAT_00dd6bde;
  }
  if (sVar5 != 4) {
LAB_004816a5:
    if (sVar15 == -1) {
      sVar5 = 0;
    }
    else {
      sVar5 = (short)*(u32 *)
                      ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + sVar15 * 0x18c);
    }
    default_type = CM_GLOBAL(volatile short, 0x00dd6bde);
    if (sVar5 == 0) {
      sVar5 = default_type;
    }
    if (sVar5 == 9) {
      if (sVar15 == -1) {
        uVar6 = 0;
      }
      else {
        u32 entry_base = CM_GLOBAL(volatile u32, 0x00b74c4c + (u32)DAT_00b77c7a * 0x300);
        default_type = CM_GLOBAL(volatile short, 0x00dd6bde);
        uVar6 = CM_GLOBAL(volatile u32, entry_base + 0xba9a6 + (u32)sVar15 * 0x18c);
      }
      if ((uVar8 & uVar6) == 0) {
        if (uVar6 < 0x801) {
          if (uVar6 == 0x800) {
LAB_004817c4:
            uVar8 = uVar8 & 0xffffc7ff;
          }
          else if (uVar6 < 0x41) {
            if (uVar6 != 0x40) {
              switch(uVar6) {
              case 1:
              case 2:
              case 4:
              case 8:
              case 0x10:
                uVar8 = uVar8 & 0xffffffe0;
                goto LAB_00481838;
              default:
                goto switchD_0048174f_caseD_3;
              case 0x20:
                break;
              }
            }
switchD_0048174f_caseD_20:
            uVar8 = uVar8 & 0xfffffe1f;
          }
          else {
            if (uVar6 < 0x201) {
              if (uVar6 != 0x200) {
                if ((uVar6 != 0x80) && (uVar6 != 0x100)) {
                  ExceptionList = local_c;
                  return -0xb;
                }
                goto switchD_0048174f_caseD_20;
              }
            }
            else if (uVar6 != 0x400) {
              ExceptionList = local_c;
              return -0xb;
            }
            uVar8 = uVar8 & 0xfffff9ff;
          }
        }
        else if (uVar6 < 0x20001) {
          if (uVar6 == 0x20000) {
LAB_004817fe:
            uVar8 = uVar8 & 0xfffcffff;
          }
          else {
            if (uVar6 < 0x4001) {
              if (uVar6 != 0x4000) {
                if ((uVar6 != 0x1000) && (uVar6 != 0x2000)) {
                  ExceptionList = local_c;
                  return -0xb;
                }
                goto LAB_004817c4;
              }
            }
            else if (uVar6 != 0x8000) {
              if (uVar6 != 0x10000) {
                ExceptionList = local_c;
                return -0xb;
              }
              goto LAB_004817fe;
            }
            uVar8 = uVar8 & 0xffff3fff;
          }
        }
        else {
          if (uVar6 < 0x100001) {
            if (uVar6 != 0x100000) {
              if ((uVar6 != 0x40000) && (uVar6 != 0x80000)) {
                ExceptionList = local_c;
                return -0xb;
              }
              uVar8 = uVar8 & 0xfff3ffff;
              goto LAB_00481838;
            }
          }
          else if (uVar6 != 0x200000) {
            ExceptionList = local_c;
            return -0xb;
          }
          uVar8 = uVar8 & 0xffcfffff;
        }
LAB_00481838:
        cm_fn_007ff270(0xb74450,9,uVar8 | uVar6,0);
switchD_0048174f_caseD_3:
        ExceptionList = local_c;
        return -0xb;
      }
    }
    if (sVar15 == -1) {
      sVar5 = 0;
    }
    else {
      sVar5 = (short)*(u32 *)
                      ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + sVar15 * 0x18c);
    }
    if (sVar5 == 0) {
      sVar5 = default_type;
    }
    if (sVar5 == 5) {
      if (sVar15 == -1) {
        cVar4 = '\0';
      }
      else {
        cVar4 = (char)*(u32 *)
                       ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
      }
      if (cVar4 != cVar1) {
        if (sVar15 == -1) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
        }
        cm_fn_007ff270(0xb74450,6,uVar9,0);
        ExceptionList = local_c;
        return -0xb;
      }
      default_type = CM_GLOBAL(volatile short, 0x00dd6bde);
    }
    if (sVar15 == -1) {
      sVar5 = 0;
    }
    else {
      sVar5 = (short)*(u32 *)
                      ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + sVar15 * 0x18c);
    }
    if (sVar5 == 0) {
      sVar5 = default_type;
    }
    if (sVar5 == 6) {
      if (sVar15 == -1) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
      }
      if (((uVar7 & uVar6) == 0) || ((uVar7 & 0x1000000) != 0)) {
        uVar7 = uVar7 & 0xfeffffff;
      }
      else {
        uVar7 = uVar7 | 0x1000000;
      }
      if (sVar15 == -1) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
      }
      cm_fn_007ff270(0xb74450,5,uVar6 | (uVar7 & 0xc1000000),0);
      ExceptionList = local_c;
      return -0xb;
    }
    if (sVar15 == -1) {
      sVar5 = 0;
    }
    else {
      sVar5 = (short)*(u32 *)
                      ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + sVar15 * 0x18c);
    }
    if (sVar5 == 0) {
      sVar5 = default_type;
    }
    uVar14 = (u16)(uVar7 >> 0x10);
    if (sVar5 != 7) {
      if (sVar15 == -1) {
        sVar5 = 0;
      }
      else {
        sVar5 = (short)*(u32 *)
                        ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + sVar15 * 0x18c);
      }
      if (sVar5 == 0) {
        sVar5 = default_type;
      }
      if (sVar5 != 8) {
        if (sVar15 == -1) {
          sVar5 = 0;
        }
        else {
          sVar5 = (short)*(u32 *)
                          ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + sVar15 * 0x18c);
        }
        if (sVar5 == 0) {
          sVar5 = default_type;
        }
        if (sVar5 == 3) {
          ExceptionList = local_c;
          return -9;
        }
        if (sVar15 == -1) {
          sVar5 = 0;
        }
        else {
          sVar5 = (short)*(u32 *)
                          ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + sVar15 * 0x18c);
        }
        if (sVar5 == 0) {
          sVar5 = default_type;
        }
        if (sVar5 == 1) {
          if (sVar15 == -1) {
            uVar9 = 0;
          }
          else {
            uVar9 = *(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c)
            ;
          }
          cm_fn_007ff270(0xb74450,3,uVar9,0);
          ExceptionList = local_c;
          return -0xb;
        }
        if (sVar15 == -1) {
          sVar5 = 0;
        }
        else {
          sVar5 = (short)*(u32 *)
                          ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + sVar15 * 0x18c);
        }
        if (sVar5 == 0) {
          sVar5 = default_type;
        }
        if (sVar5 == 2) {
          iVar11 = cm_fn_007ff010(0xb74450,0);
          if (sVar15 == -1) {
            puVar16 = (u32 *)0x0;
          }
          else {
            puVar16 = *(u32 **)
                       ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
          }
          local_14 = *(volatile u32 *)puVar16;
          local_10 = 0;
          local_f = 2;
          if (*(int *)(iVar11 + 4) == 0) {
            pvVar12 = (void *)(u32)(cm_fn_00944cf1(0xe));
            local_4 = 0;
            if (pvVar12 == (void *)0x0) {
              uVar9 = 0;
            }
            else {
              uVar9 = cm_fn_0068d020((u32)pvVar12);
            }
            local_4 = 0xffffffff;
            *(u32 *)(iVar11 + 4) = uVar9;
          }
          cm_fn_0068d0d0((volatile u8 *)*(u32 *)(iVar11 + 4),0,(const u8 *)&local_14,7);
          uVar9 = *(volatile u32 *)((u32)puVar16 + 0x52);
          iVar13 = *(volatile u32 *)((u32)iVar11 + 0x1b) - uVar9;
          *(volatile u32 *)((u32)iVar11 + 0x1b) = iVar13;
          if (iVar13 & 0x80000000u) {
            *(volatile u32 *)((u32)iVar11 + 0x1b) = 0;
          }
          ExceptionList = local_c;
          return -9;
        }
        if (sVar15 == -1) {
          sVar5 = 0;
        }
        else {
          sVar5 = (short)*(u32 *)
                          ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba966 + sVar15 * 0x18c);
        }
        if (sVar5 == 0) {
          sVar5 = default_type;
        }
        if (sVar5 != 10) {
          iVar11 = cm_fn_007615d0(param_1);
          if (iVar11 == 0) {
            iVar11 = cm_fn_007643d0(param_1);
          }
          ExceptionList = local_c;
          return iVar11;
        }
        if (sVar15 == -1) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
        }
        cm_fn_008f6770((u32 *)(uVar9),0,0xffffffff,0);
        ExceptionList = local_c;
        return -4;
      }
      if ((uVar7 & 0x800) != 0) {
        if (sVar15 == -1) {
          cVar1 = '\0';
        }
        else {
          cVar1 = (char)*(u32 *)
                         ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
        }
        if ((cVar1 == cVar3) && ((uVar7 & 0x1000000) == 0)) {
          uVar14 = uVar14 | 0x100;
          goto LAB_00481b97;
        }
      }
      uVar14 = uVar14 & 0xfeff;
LAB_00481b97:
      cm_fn_007ff270(0xb74450,5,CONCAT22(uVar14,0x800) & 0xc100ffff,0);
      if (sVar15 == -1) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
      }
      cm_fn_007ff270(0xb74450,8,uVar9,0);
      ExceptionList = local_c;
      return -0xb;
    }
    if ((uVar7 & 0x400) != 0) {
      if (sVar15 == -1) {
        cVar1 = '\0';
      }
      else {
        cVar1 = (char)*(u32 *)
                       ((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
      }
      if ((cVar1 == cVar2) && ((uVar7 & 0x1000000) == 0)) {
        uVar14 = uVar14 | 0x100;
        goto LAB_00481a9b;
      }
    }
    uVar14 = uVar14 & 0xfeff;
LAB_00481a9b:
    cm_fn_007ff270(0xb74450,5,CONCAT22(uVar14,0x400) & 0xc100ffff,0);
    if (sVar15 == -1) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
    }
    cm_fn_007ff270(0xb74450,7,uVar9,0);
    ExceptionList = local_c;
    return -0xb;
  }
  if (sVar15 == -1) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(u32 *)((&DAT_00b74c4c)[DAT_00b77c7a * 0xc0] + 0xba9a6 + sVar15 * 0x18c);
  }
  if ((uVar6 & uVar10) != 0) goto LAB_004816a5;
  if (uVar10 < 0x41) {
    if (uVar10 != 0x40) {
      switch(uVar10) {
      case 1:
      case 2:
      case 4:
      case 8:
      case 0x10:
      case 0x20:
        goto switchD_00481628_caseD_1;
      default:
        goto switchD_00481628_caseD_3;
      }
    }
    goto LAB_00481676;
  }
  if (uVar10 < 0x201) {
    if (((uVar10 != 0x200) && (uVar10 != 0x80)) && (uVar10 != 0x100)) {
      ExceptionList = local_c;
      return -0xb;
    }
  }
  else if (uVar10 != 0x400) {
    if (uVar10 != 0x1000) {
      ExceptionList = local_c;
      return -0xb;
    }
switchD_00481628_caseD_1:
    uVar6 = uVar6 & 0xffffefc0;
    goto LAB_0048167e;
  }
LAB_00481676:
  uVar6 = uVar6 & 0xfffff83f;
LAB_0048167e:
  cm_fn_007ff270(0xb74450,4,uVar6 | uVar10,0);
switchD_00481628_caseD_3:
  ExceptionList = local_c;
  return -0xb;
}
