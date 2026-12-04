/* Draft for preferred-image VA 0x005b5d10, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 374: cast argument 2 of cm_fn_005e8290 to (const char *); line 373: cast argument 2 of cm_fn_00944c9f to (u32); line 373: cast argument 1 of cm_fn_00944c9f to (u32); line 372: cast assigned value to (u32); line 369: cast argument 1 of cm_fn_00944cff to (u32); line 368: cast argument 2 of cm_fn_00944c9f to (u32); line 368: cast argument 1 of cm_fn_00944c9f to (u32); line 361: cast argument 1 of cm_fn_00944cff to (u32); line 360: cast argument 2 of cm_fn_00944c9f to (u32); line 360: cast argument 1 of cm_fn_00944c9f to (u32); line 355: cast argument 1 of cm_fn_00944cff to (u32); line 354: cast argument 2 of cm_fn_00944c9f to (u32); line 354: cast argument 1 of cm_fn_00944c9f to (u32); line 349: cast argument 2 of cm_fn_005e8290 to (const char *); line 348: cast argument 2 of cm_fn_00944c9f to (u32); line 348: cast argument 1 of cm_fn_00944c9f to (u32); line 347: cast assigned value to (u32); line 343: cast argument 1 of cm_fn_00944cff to (u32); line 342: cast argument 2 of cm_fn_00944c9f to (u32); line 342: cast argument 1 of cm_fn_00944c9f to (u32); line 332: cast argument 1 of cm_fn_00945bfe to (u32); line 326: cast argument 1 of cm_fn_00944cff to (u32); line 325: cast argument 2 of cm_fn_00944c9f to (u32); line 325: cast argument 1 of cm_fn_00944c9f to (u32); line 319: cast argument 1 of cm_fn_00944cff to (u32); line 318: cast argument 2 of cm_fn_00944c9f to (u32); line 318: cast argument 1 of cm_fn_00944c9f to (u32); line 312: cast argument 1 of cm_fn_00944cff to (u32) */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define DAT_0098f928 CM_GLOBAL(u8, 0x0098f928)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define s_Attacking_0098ec58 ((char *)0x0098ec58)
#define s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc ((char *)0x009cc3dc)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_load_from_disk_____the_file_is_a_009cc6f0 ((char *)0x009cc6f0)
#define s_load_from_disk_____the_file_is_n_009cc408 ((char *)0x009cc408)
#define s_load_from_disk_____the_path_is_n_009cc79c ((char *)0x009cc79c)
#define s_load_from_disk_____unable_to_ope_009cc76c ((char *)0x009cc76c)
#define s_load_from_disk_____unable_to_rea_009cc43c ((char *)0x009cc43c)
#define s_load_from_disk_____unable_to_rea_009cc478 ((char *)0x009cc478)
#define s_load_from_disk_____unable_to_rea_009cc4bc ((char *)0x009cc4bc)
#define s_load_from_disk_____unable_to_rea_009cc4fc ((char *)0x009cc4fc)
#define s_load_from_disk_____unable_to_rea_009cc53c ((char *)0x009cc53c)
#define s_load_from_disk_____unable_to_rea_009cc57c ((char *)0x009cc57c)
#define s_load_from_disk_____unable_to_rea_009cc5c4 ((char *)0x009cc5c4)
#define s_load_from_disk_____unable_to_rea_009cc600 ((char *)0x009cc600)
#define s_load_from_disk_____unable_to_rea_009cc640 ((char *)0x009cc640)
#define s_load_from_disk_____unable_to_rea_009cc680 ((char *)0x009cc680)
#define s_load_from_disk_____unable_to_rea_009cc6b8 ((char *)0x009cc6b8)
#define s_load_from_disk_____unable_to_rea_009cc730 ((char *)0x009cc730)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern u32 CM_CDECL cm_fn_0043f2d0(u32 address, u32 count);
extern u32 CM_CDECL cm_fn_0043f300(u32 address, u32 count);
extern void CM_CDECL cm_fn_0043f350(volatile u32 *data, u32 count);
extern u32 CM_THISCALL cm_fn_005b3560(u32 self, u32 a1_, volatile u32 a2_, volatile u32 a3_, volatile u32 a4_);
extern u32 CM_THISCALL cm_fn_005b3c70(u32 self, s8 index, s8 alternate, u32 grid, u32 output);
extern void CM_THISCALL cm_fn_005b59a0(u32 self);
extern u32 CM_THISCALL cm_fn_005b7160(u8 *param_1);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern int cm_fn_0090c140(int param_1);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);

u32 CM_THISCALL cm_fn_005b5d10(int param_1,int param_2,int param_3,int param_4)

{
  u8 *pbVar1;
  u32 *puVar2;
  u8 bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  u32 *puVar7;
  u32 uVar8;
  u32 *puVar9;
  u8 *pbVar10;
  u8 *pbVar11;
  u8 *puVar12;
  u8 *puVar13;
  u32 uVar14;
  u32 local_408;
  char *local_404;
  int local_400;
  u8 local_3fc [256];
  u8 local_2fc [256];
  u32 local_1fc [(0xc8 + 0x2c) / sizeof(u32)];
  u8 local_108 [264];
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      return 0;
    }
    cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____the_path_is_n_009cc79c),0);
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_2fc,local_3fc);
    puVar13 = local_3fc;
    puVar12 = local_2fc;
    uVar14 = 0x8d8;
LAB_005b5d7b:
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                   (u32)cm_fn_0090d130(),(u32)puVar12,(u32)puVar13,uVar14);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    return 0;
  }
  iVar4 = (int)(cm_fn_00945b00(param_2,(volatile s8 *)(&DAT_0098f928)));
  local_400 = iVar4;
  if (iVar4 == 0) {
    if (param_3 != 0) {
      return 0;
    }
    cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_ope_009cc76c),param_2);
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
    puVar13 = local_2fc;
    puVar12 = local_3fc;
    uVar14 = 0x8e0;
    goto LAB_005b5d7b;
  }
  iVar5 = cm_fn_0090c140(iVar4);
  local_408 = (u32)(iVar5 != -0xe00000f);
  iVar6 = cm_fn_00945bfe((u32)(&local_404),4,1,iVar4);
  if (iVar6 == 1) {
    if ((iVar5 != -0xe00000f) == 0) {
      local_404 = (char *)((((u32)local_404 & 0xff0000) | ((u32)local_404 >> 0x10)) >> 8 |
                          (((u32)local_404 & 0xff00) | ((int)local_404 << 0x10)) << 8);
    }
    if (param_4 != 0) {
      local_404 = local_404 + -0x75bcd15;
    }
    if (((int)local_404 < 0x98ec54) || (0x98ec5e < (int)local_404)) {
      if (param_3 != 0) goto LAB_005b68db;
      cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____the_file_is_n_009cc408),param_2);
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
      uVar14 = 0x8f7;
    }
    else if ((int)local_404 < 0x98ec59) {
      if (param_3 != 0) goto LAB_005b68db;
      cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____the_file_is_a_009cc6f0),param_2);
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
      uVar14 = 0x900;
    }
    else {
      pbVar1 = (u8 *)(param_1 + 0x33);
      iVar5 = cm_fn_00945bfe((u32)(pbVar1),0x32,1,iVar4);
      if (iVar5 == 1) {
        uVar8 = 0xffffffffu;
        pbVar10 = pbVar1;
        do {
          if (uVar8 == 0) break;
          uVar8 -= 1;
          bVar3 = *pbVar10;
          pbVar10 = pbVar10 + 1;
        } while (bVar3 != 0);
        if (uVar8 != 0xfffffffeu) {
          pbVar10 = pbVar1;
          do {
            if (*pbVar10 == 0xff) {
              bVar3 = 0xff;
            }
            else {
              bVar3 = ~*pbVar10;
            }
            *pbVar10 = bVar3;
            uVar8 = 0xffffffff;
            pbVar10 = pbVar10 + 1;
            pbVar11 = pbVar1;
            do {
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              bVar3 = *pbVar11;
              pbVar11 = pbVar11 + 1;
            } while (bVar3 != 0);
            iVar4 = local_400;
          } while (pbVar10 + (-0x33 - param_1) < (u8 *)(~uVar8 - 1));
        }
        iVar6 = cm_fn_00945bfe(param_1 + 0x65,200,1,iVar4);
        iVar5 = local_400;
        if (iVar6 == 1) {
          iVar4 = iVar5;
          if ((int)local_404 < 0x98ec5a) {
            *(u32 *)(param_1 + 0x187b) = 0;
LAB_005b6160:
            uVar8 = local_408;
            iVar6 = cm_fn_00945bfe(param_1 + 0x12d,0x16,1,iVar5);
            if (iVar6 == 1) {
              if (uVar8 == 0) {
                cm_fn_0043f2d0(param_1 + 0x12d,0xb);
              }
              cm_fn_005b59a0(param_1);
              if ((int)local_404 < 0x98ec5c) {
                *(u32 *)(param_1 + 0x143) = 0;
                *(u32 *)(param_1 + 0x147) = 0;
                *(u16 *)(param_1 + 0x14b) = 0;
                *(u8 *)(param_1 + 0x14d) = 0;
              }
              else {
                iVar6 = cm_fn_00945bfe(param_1 + 0x143,0xb,1,iVar5);
                if (iVar6 != 1) {
                  if (param_3 != 0) goto LAB_005b68db;
                  cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc5c4),param_2);
                  cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
                  uVar14 = 0x940;
                  goto LAB_005b641f;
                }
              }
              iVar6 = cm_fn_00945bfe(param_1 + 0x14e,0x16,1,iVar5);
              if (iVar6 == 1) {
                if (uVar8 == 0) {
                  cm_fn_0043f2d0(param_1 + 0x14e,0xb);
                }
                iVar6 = cm_fn_00945bfe(param_1 + 0x164,0x420,1,iVar5);
                if (iVar6 == 1) {
                  if (uVar8 == 0) {
                    cm_fn_0043f2d0(param_1 + 0x164,0x210);
                  }
                  if ((local_404 != s_Attacking_0098ec58 + 1) &&
                     (local_404 != s_Attacking_0098ec58 + 2)) {
LAB_005b6471:
                    puVar2 = (u32 *)(param_1 + 0x584);
                    iVar4 = cm_fn_00945bfe((u32)(puVar2),4,1,iVar5);
                    if (iVar4 == 1) {
                      if (local_408 == 0) {
                        uVar8 = *puVar2;
                        *puVar2 = ((uVar8 & 0xff0000) | (uVar8 >> 0x10)) >> 8 |
                                  ((uVar8 << 0x10) | (uVar8 & 0xff00)) << 8;
                      }
                    }
                    else if (param_3 == 0) {
                      cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc4bc),param_2);
                      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,
                                   local_2fc);
                      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                                     (u32)cm_fn_0090d130(),(u32)local_3fc,(u32)local_2fc,0x971);
                      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                      DAT_00b67a34 = 0;
                    }
                     if ((int)local_404 < 0x98ec5e) {
                       u32 *local_134 = local_1fc + 0xc8 / sizeof(u32);
                       iVar4 = cm_fn_00945bfe((u32)(local_134),0x2c,1,local_400);
                      if (iVar4 == 1) {
                        if (local_408 == 0) {
                          cm_fn_0043f300((u32)(local_134),0xb);
                        }
                      }
                      else if (param_3 == 0) {
                        cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc478),param_2);
                        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,
                                     local_2fc);
                        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                                       (u32)cm_fn_0090d130(),(u32)local_3fc,(u32)local_2fc,0x97b);
                        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                        DAT_00b67a34 = 0;
                      }
                      puVar9 = local_134;
                      puVar7 = (u32 *)(param_1 + 0x188b);
                      iVar4 = 0xb;
                      do {
                        *puVar7 = *puVar9;
                        puVar7[1] = 10;
                        puVar9 = puVar9 + 1;
                        puVar7 = puVar7 + 2;
                        iVar4 = iVar4 + -1;
                      } while (iVar4 != 0);
                    }
                    else {
                      iVar4 = cm_fn_00945bfe(param_1 + 0x188b,0x58,1,local_400);
                      if (iVar4 == 1) {
                        if (local_408 == 0) {
                          cm_fn_0043f350((volatile u32 *)(param_1 + 0x188b),0xb);
                        }
                      }
                      else if (param_3 == 0) {
                        cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc478),param_2);
                        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,
                                     local_2fc);
                        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                                       (u32)cm_fn_0090d130(),(u32)local_3fc,(u32)local_2fc,0x988);
                        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                        DAT_00b67a34 = 0;
                      }
                    }
                    iVar4 = cm_fn_00945bfe(param_1 + 0x5b4,0xb,1,local_400);
                    if ((iVar4 != 1) && (param_3 == 0)) {
                      cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc43c),param_2);
                      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,
                                   local_2fc);
                      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                                     (u32)cm_fn_0090d130(),(u32)local_3fc,(u32)local_2fc,0x98f);
                      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                      DAT_00b67a34 = 0;
                    }
                    if ((*puVar2 & 0x4000) == 0) {
                      *puVar2 = *puVar2 | 0x2000;
                    }
                    if ((int)local_404 < 0x98ec5d) {
                      *puVar2 = *puVar2 | 0x20000;
                    }
                    iVar4 = 0;
                    local_408 = 0;
                    do {
                      cm_fn_005b3c70(param_1,(s8)iVar4,0,0,(u32)(&local_408));
                      cm_fn_005b3560(param_1,(u32)iVar4,0,0,local_408);
                      iVar4 = iVar4 + 1;
                    } while (iVar4 < 0xb);
                    cm_fn_00944cff(param_2,0,0,(void *)(param_1),0);
                    cm_fn_005b7160((u8 *)param_1);
                    *(u32 *)(param_1 + 0x187f) = 1;
                    *(u32 *)(param_1 + 0x1883) = (u32)(*(char *)(param_1 + 0x33) != '\0');
                    *(u32 *)(param_1 + 0x1887) = 1;
                    cm_fn_00945a09(local_400);
                    return 1;
                  }
                  iVar6 = cm_fn_00945bfe((u32)(local_108),0x108,1,iVar5);
                  if (iVar6 == 1) {
                    if (uVar8 == 0) {
                      cm_fn_0043f2d0((u32)(local_108),0x84);
                    }
                    goto LAB_005b6471;
                  }
                  if (param_3 != 0) goto LAB_005b68db;
                  cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc4fc),param_2);
                  cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
                  uVar14 = 0x968;
                }
                else {
                  if (param_3 != 0) goto LAB_005b68db;
                  cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc53c),param_2);
                  cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
                  uVar14 = 0x959;
                }
              }
              else {
                if (param_3 != 0) goto LAB_005b68db;
                cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc57c),param_2);
                cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
                uVar14 = 0x94f;
              }
            }
            else {
              if (param_3 != 0) goto LAB_005b68db;
              cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc600),param_2);
              cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
              uVar14 = 0x930;
            }
          }
          else {
            puVar2 = (u32 *)(param_1 + 0x187b);
            iVar6 = cm_fn_00945bfe((u32)(puVar2),4,1,local_400);
            if (iVar6 == 1) {
              if (local_408 == 0) {
                uVar8 = *puVar2;
                *puVar2 = ((uVar8 & 0xff0000) | (uVar8 >> 0x10)) >> 8 |
                          ((uVar8 << 0x10) | (uVar8 & 0xff00)) << 8;
              }
              goto LAB_005b6160;
            }
            if (param_3 != 0) goto LAB_005b68db;
            cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc640),param_2);
            cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
            uVar14 = 0x920;
          }
LAB_005b641f:
          cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                         (u32)cm_fn_0090d130(),(u32)local_3fc,(u32)local_2fc,uVar14);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          goto LAB_005b68db;
        }
        if (param_3 != 0) goto LAB_005b68db;
        cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc680),param_2);
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
        uVar14 = 0x915;
      }
      else {
        if (param_3 != 0) goto LAB_005b68db;
        cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc6b8),param_2);
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
        uVar14 = 0x909;
      }
    }
  }
  else {
    if (param_3 != 0) goto LAB_005b68db;
    cm_fn_00944c9f((u32)(local_1fc),(u32)(s_load_from_disk_____unable_to_rea_009cc730),param_2);
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_fo_009cc3dc),0,0,local_3fc,local_2fc);
    uVar14 = 0x8ea;
  }
  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                 (u32)cm_fn_0090d130(),(u32)local_3fc,(u32)local_2fc,uVar14);
  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
  DAT_00b67a34 = 0;
LAB_005b68db:
  cm_fn_00945a09(local_400);
  return 0;
}
