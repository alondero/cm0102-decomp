/* Draft for preferred-image VA 0x00535a80, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 2265: cast argument 2 of cm_fn_005e8290 to (const char *); line 2264: cast argument 2 of cm_fn_00944c9f to (u32); line 2264: cast argument 1 of cm_fn_00944c9f to (u32); line 2263: cast assigned value to (u32); line 2262: cast argument 1 of cm_fn_00944cff to (u32); line 2159: cast argument 2 of cm_fn_0084b8b0 to (const u8 *); line 2159: cast argument 1 of cm_fn_0084b8b0 to (u32); line 2158: cast argument 2 of cm_fn_0084b8b0 to (const u8 *); line 2158: cast argument 1 of cm_fn_0084b8b0 to (u32); line 2157: cast argument 2 of cm_fn_0084b8b0 to (const u8 *); line 2157: cast argument 1 of cm_fn_0084b8b0 to (u32); line 2156: cast argument 2 of cm_fn_0084b8b0 to (const u8 *); line 2156: cast argument 1 of cm_fn_0084b8b0 to (u32); line 2155: cast argument 2 of cm_fn_0084b8b0 to (const u8 *); line 2155: cast argument 1 of cm_fn_0084b8b0 to (u32); line 2154: cast argument 2 of cm_fn_0084b8b0 to (const u8 *); line 2154: cast argument 1 of cm_fn_0084b8b0 to (u32); line 2153: cast argument 2 of cm_fn_0084b8b0 to (const u8 *); line 2153: cast argument 1 of cm_fn_0084b8b0 to (u32); line 2152: cast argument 2 of cm_fn_0084b8b0 to (const u8 *); line 2152: cast argument 1 of cm_fn_0084b8b0 to (u32); line 2151: cast argument 2 of cm_fn_0084b8b0 to (const u8 *); line 2151: cast argument 1 of cm_fn_0084b8b0 to (u32); line 2150: cast argument 2 of cm_fn_0084b8b0 to (const u8 *); line 2150: cast argument 1 of cm_fn_0084b8b0 to (u32); line 2148: cast argument 2 of cm_fn_0084b8b0 to (const u8 *) */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT11(a, b) ((u16)(((u16)(u8)(a) << 8) | (u16)(u8)(b)))
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define DAT_009b5988 CM_GLOBAL(u8, 0x009b5988)
#define DAT_009b59b4 CM_GLOBAL(volatile s32, 0x009b59b4)
#define DAT_009b59b8 CM_GLOBAL(volatile s8, 0x009b59b8)
#define DAT_009b59b9 CM_GLOBAL(volatile s8, 0x009b59b9)
#define DAT_009cf2dc CM_GLOBAL(int, 0x009cf2dc)
#define DAT_009cf2e4 CM_GLOBAL(int, 0x009cf2e4)
#define DAT_009cf300 CM_GLOBAL(int, 0x009cf300)
#define DAT_009cf314 CM_GLOBAL(int, 0x009cf314)
#define DAT_009cf338 CM_GLOBAL(int, 0x009cf338)
#define DAT_009cf360 CM_GLOBAL(int, 0x009cf360)
#define DAT_009cf3e4 CM_GLOBAL(int, 0x009cf3e4)
#define DAT_009cf408 CM_GLOBAL(int, 0x009cf408)
#define DAT_009cf45c CM_GLOBAL(int, 0x009cf45c)
#define DAT_009cf488 CM_GLOBAL(int, 0x009cf488)
#define DAT_009cf510 CM_GLOBAL(int, 0x009cf510)
#define DAT_009cfa10 CM_GLOBAL(int, 0x009cfa10)
#define DAT_00ae18bc CM_GLOBAL(u16, 0x00ae18bc)
#define DAT_00ae18be CM_GLOBAL(u8, 0x00ae18be)
#define DAT_00ae2044 CM_GLOBAL(u16, 0x00ae2044)
#define DAT_00ae2046 CM_GLOBAL(u8, 0x00ae2046)
#define DAT_00ae2114 CM_GLOBAL(u16, 0x00ae2114)
#define DAT_00ae2116 CM_GLOBAL(u8, 0x00ae2116)
#define DAT_00ae2238 CM_GLOBAL(u16, 0x00ae2238)
#define DAT_00ae223a CM_GLOBAL(u8, 0x00ae223a)
#define DAT_00ae2350 CM_GLOBAL(volatile u32, 0x00ae2350)
#define DAT_00ae2364 CM_GLOBAL(volatile s32, 0x00ae2364)
#define DAT_00ae23a0 CM_GLOBAL(volatile s32, 0x00ae23a0)
#define DAT_00ae23a8 CM_GLOBAL(volatile u32, 0x00ae23a8)
#define DAT_00ae23bc ((int *)CM_GLOBAL(volatile u32, 0x00ae23bc))
#define DAT_00ae23f8 ((char *)CM_GLOBAL(volatile u32, 0x00ae23f8))
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2d0c CM_GLOBAL(volatile u32, 0x00ae2d0c)
#define DAT_00b67a34 CM_GLOBAL(int *, 0x00b67a34)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define s_Alex_Ferguson_009b63e0 ((char *)0x009b63e0)
#define s_Arsene_Wenger_009b63b4 ((char *)0x009b63b4)
#define s_Bryan_Robson_009b6378 ((char *)0x009b6378)
#define s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8 ((char *)0x009b5ac8)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_George_Graham_009b63d0 ((char *)0x009b63d0)
#define s_Glenn_Hoddle_009b634c ((char *)0x009b634c)
#define s_Harry_Redknapp_009b6388 ((char *)0x009b6388)
#define s_Jim_Smith_009b635c ((char *)0x009b635c)
#define s_Joe_Kinnear_009b63c4 ((char *)0x009b63c4)
#define s_John_Gregory_009b6398 ((char *)0x009b6398)
#define s_Nation___s__has_no_reputation_se_009b63f0 ((char *)0x009b63f0)
#define s_Player_Initialisation_009b6414 ((char *)0x009b6414)
#define s_Ruud_Gullit_009b63a8 ((char *)0x009b63a8)
#define s_Walter_Smith_009b6368 ((char *)0x009b6368)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
/* ABI evidence uses preferred-image virtual addresses in CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The date copies use the ECX destination and two pushed arguments, as at
   0x00535c4f and 0x00535de7. The date constructors at 0x00535cec and
   0x00535d9b use an ECX scratch destination and two pushed values.
   The call at 0x00535d1f likewise uses an ECX receiver and two pushes;
   0x00535d24 and 0x00535d26 read two words through its EAX pointer.
   The calls at 0x00535c70 and 0x00535b5b each use an ECX receiver
   and four pushed values. */
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
extern void CM_CDECL cm_fn_00538bc0(u32 player);
extern void CM_CDECL cm_fn_00538ec0(u32 param_1);
extern void cm_fn_00539490(int param_1);
extern u32 CM_CDECL cm_fn_00539c60(volatile u32 argument);
extern u32 CM_CDECL cm_fn_0053a1b0(volatile u32 input_arg);
extern void CM_CDECL cm_fn_0053a610(const volatile s8 *param_1,const volatile s8 *param_2,volatile s16 *param_3,volatile u8 *param_4,volatile u8 *param_5,volatile u8 *param_6);
extern void CM_CDECL cm_fn_0053a8b0(u8 *source, u32 unused, u8 *destination, u8 *marker);
extern void CM_CDECL cm_fn_0053a980(void *dst, u32 arg2_unused, const void *src);
extern void CM_CDECL cm_fn_0053aa10(volatile u8 *param_1,volatile u8 *param_2,volatile u8 *param_3);
extern u32 CM_CDECL cm_fn_0053d740(u8 *arg1, u32 *arg2);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern /* WARNING: Removing unreachable block (ram,0x0054a240) */ /* WARNING: Removing unreachable block (ram,0x0054a253) */ void CM_THISCALL cm_fn_0054a130(short *param_1,short param_2,char param_3,u16 param_4,u32 param_5);
extern u32 *CM_THISCALL cm_fn_0054cab0(short *param_1,u32 *param_2,u8 param_3);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char * cm_fn_0066f4e0(int param_1,char *param_2);
extern u32 CM_THISCALL cm_fn_00802f80(u32 self, volatile u32 text_arg, volatile u32 field2, volatile u32 field3, volatile u16 selector_arg);
extern u32 CM_CDECL cm_fn_0084b8b0(u32 param_1, const u8 *param_2);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1);
#define SCALE(x, va) ((long double)(x) * CM_GLOBAL(volatile double, va))
#define TRUNC(x) ((s32)(u32)(long long)(x))

void cm_fn_00535a80(short *param_1)

{
  short *psVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  u16 uVar5;
  u32 uVar6;
  int iVar7;
  char *pcVar8;
  u32 *puVar9;
  int iVar10;
  u32 uVar11;
  u32 uVar12;
  int iVar13;
  int iVar14;
  u8 *puVar15;
  int iVar16;
  u32 uVar17;
  char cVar18;
  short sVar19;
  short sVar20;
  int *piVar21;
  int *piVar22;
  short *psVar23;
  short sVar24;
  u32 uVar26;
  int *local_e3c;
  int local_e34;
  int local_e30;
  int local_e2c;
  int local_e24;
  int local_e20;
  int local_e18;
  int local_e10;
  int local_e0c;
  int local_e04;
  int local_e00;
  u8 frame[0xe50];
#define W(off) (*(s16 *)(frame + (off)))
#define B(off) (*(s8 *)(frame + (off)))
#define local_e3d B(0x13)
#define local_e35 B(0x1b)
#define local_e25 B(0x2b)
#define local_e1a B(0x36)
#define local_e19 B(0x37)
#define local_e11 B(0x3f)
#define local_e05 (*(u8 *)(frame + 0x4b))
#define local_dfc W(0x54)
#define cStack_dfa B(0x56)
#define uStack_df9 W(0x57)
#define local_df6 W(0x5a)
#define local_df3 W(0x5d)
#define local_df0 W(0x60)
#define cStack_ded B(0x63)
#define cStack_dec B(0x64)
#define cStack_dea B(0x66)
#define cStack_de9 B(0x67)
#define local_de7 W(0x69)
#define local_de1 W(0x6f)
#define local_dde W(0x72)
#define local_ddb W(0x75)
#define local_dd8 W(0x78)
#define cStack_dd5 B(0x7b)
#define cStack_dd4 B(0x7c)
  int local_d3c;
  u32 local_d38 __attribute__((unused));
  u32 local_d34 __attribute__((unused));
  u32 local_d30 __attribute__((unused));
  u32 local_d2c __attribute__((unused));
  u32 local_d28 __attribute__((unused));
  u32 local_d24 __attribute__((unused));
#define local_cc0 W(0x190)
#define local_cbe (frame + 0x192)
#define local_bc0 W(0x290)
#define auStack_bbe (frame + 0x292)
#define local_b00 (frame + 0x350)
#define local_a00 (frame + 0x450)
#define local_900 (frame + 0x550)
#define local_800 (frame + 0x650)
#define local_700 (frame + 0x750)
#define local_600 (frame + 0x850)
#define local_500 (frame + 0x950)
#define local_400 (frame + 0xa50)
#define local_300 (frame + 0xb50)
#define local_200 (frame + 0xc50)
#define local_100 (frame + 0xd50)
  
  s32 count = DAT_00ae2364;
  local_e10 = -0x7961;
  local_e25 = '\0';
  local_e0c = 0;
  local_d3c = 1;
  if (count == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8),0,0,local_b00,&local_cc0);
    uVar6 = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar6,local_b00,&local_cc0,0x21ea);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = (int *)0x0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  local_e00 = count / 100;
  cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Player_Initialisation_009b6414);
  cm_fn_00802f80(0xb74450,(u32)(&DAT_00de1f64),0,100,0xffff);
  iVar7 = 0;
  do {
    *(u16 *)((int)&local_dfc + iVar7) = 0xff81;
    *(u16 *)((int)&local_bc0 + iVar7) = 0xff81;
    (&cStack_dfa)[iVar7] = -0x7f;
    auStack_bbe[iVar7] = 0x81;
    iVar7 = iVar7 + 3;
  } while (iVar7 < 0xbd);
  count = DAT_00ae2364;
  local_e3c = DAT_00ae23bc;
  local_e04 = 0;
  if (count < 1) {
LAB_0053898b:
    local_e30 = 0;
    piVar21 = DAT_00ae23bc;
    if (0 < count) {
      do {
        iVar7 = *(int *)((int)piVar21 + 0x61);
        iVar10 = *(int *)((int)piVar21 + 0x69);
        local_e00 = iVar10;
        if (iVar7 != 0) {
          puVar15 = local_cbe;
          iVar16 = 0x3f;
          do {
            *(u16 *)(puVar15 + 0xfffffffe) = 0xff81;
            *puVar15 = 0x81;
            puVar15 = puVar15 + 3;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
          cm_fn_0053a610((const volatile s8 *)(iVar7),(const volatile s8 *)(piVar21),&local_cc0,(volatile u8 *)(&local_e1a),(volatile u8 *)(&local_e3d),(volatile u8 *)(&local_e25));
          cVar18 = local_e1a + '\x02';
          if (cVar18 < local_e25) {
            iVar16 = (int)local_e25 - (int)cVar18;
            psVar23 = (short *)((int)&local_cc0 + cVar18 * 3);
            do {
              sVar4 = *psVar23;
              *psVar23 = sVar4 * 10;
              sVar4 = sVar4 * 10 - *(short *)(iVar7 + 5);
              *psVar23 = sVar4;
              if (sVar4 < 0xc9) {
                if (sVar4 < -200) {
                  *psVar23 = -200;
                }
              }
              else {
                *psVar23 = 200;
              }
              *psVar23 = *psVar23 / 2;
              iVar16 = iVar16 + -1;
              psVar23 = (short *)((int)psVar23 + 3);
            } while (iVar16 != 0);
          }
          cm_fn_0053aa10((volatile u8 *)(iVar7),(volatile u8 *)(piVar21),(volatile u8 *)(&local_cc0));
          cm_fn_00538ec0((u32)(piVar21));
          cm_fn_00538bc0((u32)(piVar21));
        }
        iVar7 = local_e00;
        if (iVar10 != 0) {
          puVar15 = local_cbe;
          iVar10 = 0x3f;
          do {
            *(u16 *)(puVar15 + 0xfffffffe) = 0xff81;
            *puVar15 = 0x81;
            puVar15 = puVar15 + 3;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
          cm_fn_0053a8b0((u8 *)(local_e00),(u32)(piVar21),(u8 *)(&local_cc0),(u8 *)(&local_e35));
          iVar10 = (int)local_e35;
          psVar23 = (short *)((int)&local_cc0 + iVar10 * 2 + iVar10 + -0xcc0 + 0xcc0);
          sVar4 = *(short *)((int)&local_cc0 + iVar10 * 2 + iVar10 + -0xcc0 + 0xcc0);
          cVar18 = local_e35;
          while (sVar4 != -0x7f) {
            sVar4 = *psVar23;
            *psVar23 = sVar4 * 10;
            sVar4 = sVar4 * 10 - *(short *)(iVar7 + 4);
            *psVar23 = sVar4;
            if (sVar4 < 0xc9) {
              if (sVar4 < -200) {
                *psVar23 = -200;
              }
            }
            else {
              *psVar23 = 200;
            }
            cVar18 = cVar18 + '\x01';
            *psVar23 = *psVar23 / 2;
            iVar10 = (int)cVar18;
            psVar23 = (short *)((int)&local_cc0 + iVar10 * 2 + iVar10 + -0xcc0 + 0xcc0);
            sVar4 = *(short *)((int)&local_cc0 + iVar10 * 2 + iVar10 + -0xcc0 + 0xcc0);
          }
          cm_fn_0053a980((void *)(iVar7),(u32)(piVar21),&local_cc0);
          cm_fn_00539490((int)(piVar21));
        }
        local_e30 = local_e30 + 1;
        piVar21 = (int *)((int)piVar21 + 0x6e);
       } while (local_e30 < DAT_00ae2364);
    }
    return;
  }
LAB_00535ba7:
  piVar21 = local_e3c;
  if (*(volatile s32 *)((u32)local_e3c + 0xc) == -2) {
    iVar7 = DAT_009b59b4;
    if (iVar7 == -1) {
      s32 entries = DAT_00ae23a0;
      iVar7 = 0;
      if (0 < entries) {
        char *base = DAT_00ae23f8;
        pcVar8 = base;
        do {
          if (*(volatile s8 *)pcVar8 == 0) {
            DAT_009b59b4 = iVar7;
            if (iVar7 != -1) {
              pcVar8 = (char *)((u32)base + (u32)iVar7 * 0x3c);
              goto LAB_00535c08;
            }
            break;
          }
          iVar7 = iVar7 + 1;
          pcVar8 = (char *)((u32)pcVar8 + 0x3c);
        } while (iVar7 < entries);
      }
      iVar7 = cm_fn_0090cfc0(entries);
    }
    pcVar8 = (char *)((u32)DAT_00ae23f8 + (u32)iVar7 * 0x3c);
LAB_00535c08:
    *(volatile u32 *)((u32)piVar21 + 0xc) = (u32)pcVar8;
  }
  if (*(volatile s32 *)((u32)piVar21 + 4) == -2) {
    iVar7 = cm_fn_00539c60(*(volatile u32 *)((u32)piVar21 + 0x1a));
    *(volatile u32 *)((u32)piVar21 + 4) = iVar7;
  }
  if (*(volatile s32 *)((u32)piVar21 + 8) == -2) {
    iVar7 = cm_fn_0053a1b0(*(volatile u32 *)((u32)piVar21 + 0x1a));
    *(volatile u32 *)((u32)piVar21 + 8) = iVar7;
  }
  if (*(volatile u32 *)((u32)piVar21 + 0x39) == 0) {
    cm_fn_00417c10((u32 *)((u8 *)piVar21 + 0x3e),(u32 *)(frame + 0x188),(u16 *)param_1);
  }
  if (*(u16 *)(piVar21 + 0x10) < 0x7b2) {
    if (*(int *)((int)piVar21 + 0x39) == 0) {
      *(volatile u16 *)((u32)piVar21 + 0x3e) = *(volatile u16 *)param_1;
      *(volatile u16 *)((u32)piVar21 + 0x40) = *(volatile u16 *)((u32)param_1 + 2);
    }
    else {
      cm_fn_0054a130((short *)((u8 *)piVar21 + 0x3e),1,0,0x7cc,0xffffffff);
    }
  }
  else if (((((*(u16 *)(piVar21 + 0x10) == 0x7cc) && (*(short *)((int)piVar21 + 0x3e) == 1)) &&
            (*(int *)((int)piVar21 + 0x39) != 0)) &&
           ((iVar7 = *(int *)(*(int *)((int)piVar21 + 0x39) + 0x53), iVar7 != 0 &&
            (**(int **)(iVar7 + 0x71) == DAT_009cfa10)))) &&
          (iVar7 = cm_fn_0053d740((u8 *)(piVar21),(u32 *)(iVar7)), iVar7 == 0)) {
    sVar4 = param_1[1];
    iVar7 = cm_fn_0090cfc0(2);
    uVar6 = cm_fn_00549ef0(frame + 0x130,1,CONCAT22((u32)param_1 >> 16,sVar4) - (u32)iVar7 - 1);
    cm_fn_00417c10((u32 *)((u8 *)piVar21 + 0x3e),(u32 *)(frame + 0x170),(u16 *)uVar6);
  }
  if ((*(int *)((int)piVar21 + 0x39) != 0) && (*(int *)(*(int *)((int)piVar21 + 0x39) + 0x53) == 0))
  {
    *(u32 *)((int)piVar21 + 0x39) = 0;
  }
  puVar9 = cm_fn_0054cab0((short *)0xdd6ec8,(u32 *)(frame + 0x148),5);
  uVar6 = *(volatile u32 *)puVar9;
  local_d34 = ((volatile u32 *)puVar9)[1];
  psVar23 = (short *)((int)piVar21 + 0x3e);
  uVar5 = *(volatile u16 *)(piVar21 + 0x10);
  if ((uVar6 >> 16) < uVar5 || ((uVar6 >> 16) == uVar5 && (s16)uVar6 < *psVar23)) {
    puVar9 = cm_fn_0054cab0((short *)0xdd6ec8,(u32 *)(frame + 0x168),5);
    cm_fn_00417c10((u32 *)psVar23,(u32 *)(frame + 0x158),(u16 *)puVar9);
  }
  if ((*(u16 *)(piVar21 + 0x12) < 1999) || (0x7da < *(u16 *)(piVar21 + 0x12))) {
    puVar9 = (u32 *)(u32)cm_fn_00549ef0(frame + 0x180,0x1f,0x76c);
    uVar6 = *(volatile u32 *)puVar9;
    local_d24 = ((volatile u32 *)puVar9)[1];
    psVar23 = (short *)((int)piVar21 + 0x46);
    local_d28 = uVar6;
    if ((u16)(uVar6 >> 16) != *(volatile u16 *)(piVar21 + 0x12) || (short)uVar6 != *psVar23) {
      uVar6 = cm_fn_00549ef0(frame + 0x138,0x1f,0x76c);
      cm_fn_00417c10((u32 *)psVar23,(u32 *)(frame + 0x140),(u16 *)uVar6);
    }
  }
  if ((*(u16 *)((int)piVar21 + 0x33) < 1999) || (0x7da < *(u16 *)((int)piVar21 + 0x33))) {
    puVar9 = (u32 *)(u32)cm_fn_00549ef0(frame + 0x150,0x1f,0x76c);
    uVar6 = *(volatile u32 *)puVar9;
    local_d2c = ((volatile u32 *)puVar9)[1];
    psVar23 = (short *)((int)piVar21 + 0x31);
    local_d30 = uVar6;
    if ((u16)(uVar6 >> 16) != *(volatile u16 *)((u8 *)piVar21 + 0x33) || (short)uVar6 != *psVar23) {
      uVar6 = cm_fn_00549ef0(frame + 0x160,0x1f,0x76c);
      cm_fn_00417c10((u32 *)psVar23,(u32 *)(frame + 0x178),(u16 *)uVar6);
    }
  }
  if (local_e0c < local_e00) {
    local_e0c = local_e0c + 1;
  }
  else {
    local_e0c = 0;
    cVar18 = local_e25 + '\x01';
    local_e25 = cVar18;
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Player_Initialisation_009b6414);
    cm_fn_00802f80(0xb74450,(u32)(&DAT_00de1f64),(int)cVar18,100,0xffff);
  }
  cVar18 = *(char *)((int)piVar21 + 0x56);
  if ((cVar18 < '\x01') || ('\x14' < cVar18)) {
    if (cVar18 == -1) {
      cVar18 = cm_fn_0090cfc0(0x10);
      *(char *)((int)piVar21 + 0x56) = cVar18 + '\x05';
    }
    else {
      cVar18 = cm_fn_0090cfc0(0x14);
      cVar2 = cm_fn_0090cfc0(0x14);
      if ((char)(cVar2 + '\x01') < (char)(cVar18 + '\x01')) {
        *(char *)((int)piVar21 + 0x56) = cVar2 + '\x01';
      }
      else {
        *(char *)((int)piVar21 + 0x56) = cVar18 + '\x01';
      }
    }
  }
  cVar18 = *(char *)((int)piVar21 + 0x57);
  if ((cVar18 < '\x01') || ('\x14' < cVar18)) {
    if (cVar18 == -1) {
      cVar18 = cm_fn_0090cfc0(0x10);
      cVar18 = cVar18 + '\x05';
    }
    else {
      cVar18 = cm_fn_0090cfc0(0x14);
      cVar2 = cm_fn_0090cfc0(0x14);
      cVar18 = (char)(((int)(char)(cVar2 + '\x01') + (int)(char)(cVar18 + '\x01')) / 2);
    }
    *(char *)((int)piVar21 + 0x57) = cVar18;
  }
  cVar18 = (char)piVar21[0x16];
  if ((cVar18 < '\x01') || ('\x14' < cVar18)) {
    if (cVar18 == -1) {
      cVar18 = cm_fn_0090cfc0(0x10);
      cVar18 = cVar18 + '\x05';
    }
    else {
      cVar18 = cm_fn_0090cfc0(0x14);
      cVar2 = cm_fn_0090cfc0(0x14);
      cVar18 = (char)(((int)(char)(cVar2 + '\x01') + (int)(char)(cVar18 + '\x01')) / 2);
    }
    *(char *)(piVar21 + 0x16) = cVar18;
  }
  cVar18 = *(char *)((int)piVar21 + 0x59);
  if ((cVar18 < '\x01') || ('\x14' < cVar18)) {
    if (cVar18 == -1) {
      cVar18 = cm_fn_0090cfc0(0x10);
      *(char *)((int)piVar21 + 0x59) = cVar18 + '\x05';
    }
    else {
      cVar18 = cm_fn_0090cfc0(0x14);
      cVar2 = cm_fn_0090cfc0(0x14);
      if ((char)(cVar2 + '\x01') < (char)(cVar18 + '\x01')) {
        *(char *)((int)piVar21 + 0x59) = cVar2 + '\x01';
      }
      else {
        *(char *)((int)piVar21 + 0x59) = cVar18 + '\x01';
      }
    }
  }
  cVar18 = *(char *)((int)piVar21 + 0x5a);
  if ((cVar18 < '\x01') || ('\x14' < cVar18)) {
    if (cVar18 == -1) {
      cVar18 = cm_fn_0090cfc0(0x10);
      cVar18 = cVar18 + '\x05';
    }
    else {
      cVar18 = cm_fn_0090cfc0(0x14);
      cVar2 = cm_fn_0090cfc0(0x14);
      cVar18 = (char)(((int)(char)(cVar2 + '\x01') + (int)(char)(cVar18 + '\x01')) / 2);
    }
    *(char *)((int)piVar21 + 0x5a) = cVar18;
  }
  cVar18 = *(char *)((int)piVar21 + 0x5b);
  if ((cVar18 < '\x01') || ('\x14' < cVar18)) {
    if (cVar18 == -1) {
      cVar18 = cm_fn_0090cfc0(0x10);
      cVar18 = cVar18 + '\x05';
    }
    else {
      cVar18 = cm_fn_0090cfc0(0x14);
      cVar2 = cm_fn_0090cfc0(0x14);
      cVar18 = (char)(((int)(char)(cVar2 + '\x01') + (int)(char)(cVar18 + '\x01')) / 2);
    }
    *(char *)((int)piVar21 + 0x5b) = cVar18;
  }
  cVar18 = (char)piVar21[0x17];
  if ((cVar18 < '\x01') || ('\x14' < cVar18)) {
    if (cVar18 == -1) {
      cVar18 = cm_fn_0090cfc0(0x10);
      *(char *)(piVar21 + 0x17) = cVar18 + '\x05';
    }
    else {
      cVar18 = cm_fn_0090cfc0(0x14);
      cVar2 = cm_fn_0090cfc0(0x14);
      if ((char)(cVar2 + '\x01') < (char)(cVar18 + '\x01')) {
        *(char *)(piVar21 + 0x17) = cVar2 + '\x01';
      }
      else {
        *(char *)(piVar21 + 0x17) = cVar18 + '\x01';
      }
    }
  }
  cVar18 = *(char *)((int)piVar21 + 0x5d);
  if ((cVar18 < '\x01') || ('\x14' < cVar18)) {
    if (cVar18 == -1) {
      cVar18 = cm_fn_0090cfc0(0xb);
      cVar18 = cVar18 + '\n';
    }
    else {
      cVar18 = cm_fn_0090cfc0(0xb);
      cVar2 = cm_fn_0090cfc0(0xb);
      cVar18 = (char)(((int)(char)(cVar2 + '\x05') + (int)(char)(cVar18 + '\x05')) / 2);
    }
    *(char *)((int)piVar21 + 0x5d) = cVar18;
  }
  u32 nation = CM_GLOBAL(volatile u32, (u32)piVar21 + 0x1a);
  if (nation != 0) {
    u32 index = (u32)((s32)CM_GLOBAL(volatile s8, nation + 0x76) - 4);
    u32 target = index <= 9 ? CM_GLOBAL(volatile u32, 0x538b54 + index * 4) : 0x536157;
    switch(target) {
    case 0x5360f4:
      cVar18 = cm_fn_0090cfc0(0xf);
      *(char *)(piVar21 + 0x17) = (char)piVar21[0x17] - cVar18;
      cVar18 = cm_fn_0090cfc0(0xf);
      *(char *)((int)piVar21 + 0x5d) = *(char *)((int)piVar21 + 0x5d) - cVar18;
      __attribute__((fallthrough));
    case 0x536115:
      cVar18 = cm_fn_0090cfc0(8);
      *(char *)(piVar21 + 0x17) = (char)piVar21[0x17] + cVar18;
      cVar18 = cm_fn_0090cfc0(8);
      *(char *)((int)piVar21 + 0x5d) = *(char *)((int)piVar21 + 0x5d) + cVar18;
      __attribute__((fallthrough));
    case 0x536136:
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(piVar21 + 0x17) = (char)piVar21[0x17] - cVar18;
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)((int)piVar21 + 0x5d) = *(char *)((int)piVar21 + 0x5d) - cVar18;
      break;
    case 0x5360e0:
      cVar18 = cm_fn_0090cfc0(10);
      *(char *)(piVar21 + 0x17) = (char)piVar21[0x17] - cVar18;
    }
    cVar18 = (char)piVar21[0x17];
    if (cVar18 < '\x01') {
      cVar18 = '\x01';
    }
    else if ('\x14' < cVar18) {
      cVar18 = '\x14';
    }
    *(char *)(piVar21 + 0x17) = cVar18;
    if (*(char *)((int)piVar21 + 0x5d) < '\x01') {
      cVar18 = '\x01';
    }
    else {
      cVar18 = *(char *)((int)piVar21 + 0x5d);
      if ('\x14' < cVar18) {
        cVar18 = '\x14';
      }
    }
    *(char *)((int)piVar21 + 0x5d) = cVar18;
  }
  volatile u8 *flags = (volatile u8 *)(DAT_00ae2d0c + (u32)local_e04 * 0x4f + 0xb);
  *flags = *flags & 0xf0;
  if (CM_GLOBAL(volatile u32, (u32)piVar21 + 0x1a) == 0) {
    u32 club = CM_GLOBAL(volatile u32, (u32)piVar21 + 0x24);
    if (club && CM_GLOBAL(volatile u32, club + 0x53)) {
      nation = CM_GLOBAL(volatile u32, club + 0x53);
    }
    else {
      club = CM_GLOBAL(volatile u32, (u32)piVar21 + 0x39);
      if (club && CM_GLOBAL(volatile u32, club + 0x53)) {
        nation = CM_GLOBAL(volatile u32, club + 0x53);
      }
      else {
        u32 index = cm_fn_0090cfc0(DAT_00ae2350);
        nation = DAT_00ae23a8 + index * 0x122;
      }
    }
    CM_GLOBAL(volatile u32, (u32)piVar21 + 0x1a) = nation;
  }
  iVar7 = *(int *)((int)piVar21 + 0x61);
  local_e18 = iVar7;
  if (iVar7 != 0) {
    sVar4 = *(short *)(iVar7 + 5);
    iVar16 = CONCAT22((short)((u32)piVar21 >> 0x10),sVar4);
    local_e24 = *(u16 *)(iVar7 + 7);
    iVar10 = cm_fn_0090cfc0(2000);
    if (iVar10 == 0) {
      local_e24 = -2;
    }
    else {
      iVar10 = cm_fn_0090cfc0(0x2ee);
      if (iVar10 == 0) {
        local_e24 = -1;
      }
      else {
        iVar10 = cm_fn_0090cfc0(100);
        if (iVar10 == 0) {
          local_e24 = 0;
        }
      }
    }
    sVar20 = *(short *)(iVar7 + 0xb);
    iVar10 = CONCAT22((short)((u32)psVar23 >> 0x10),sVar20);
    local_e34 = *(u16 *)(iVar7 + 0xd);
    *(u8 *)(iVar7 + 0x45) = 10;
    local_e2c = *(u16 *)(iVar7 + 9);
    cVar18 = *(char *)(*(int *)((int)local_e3c + 0x1a) + 0x8e);
    local_e20 = iVar10;
    if (cVar18 == '\0') {
      cm_fn_00944c9f((u32)&DAT_00de1f64,(u32)s_Nation___s__has_no_reputation_se_009b63f0,
                   (int)*(short *)(*(int *)((int)local_e3c + 0x1a) + 0x8e));
      cVar18 = cm_fn_0090cfc0(10);
      cVar18 = cVar18 + '\x01';
    }
    if (*(int *)((int)local_e3c + 0x39) == 0) {
      uVar6 = 2;
LAB_005362f5:
      cVar2 = cm_fn_0090cfc0(uVar6);
      cVar2 = cVar2 + '\x01';
    }
    else {
      cVar2 = *(char *)(*(int *)((int)local_e3c + 0x39) + 0x80);
      if (cVar2 == '\0') {
        if (local_d3c != 0) {
          local_d3c = 0;
        }
        uVar6 = 4;
        goto LAB_005362f5;
      }
    }
    local_e30 = (int)cVar2;
    sVar24 = (short)(((local_e30 * 3 + (int)cVar18) >> 2) * 10);
    if (0x50 < sVar24) {
      sVar24 = 0x50;
    }
    if ((sVar20 < 1) || (200 < sVar20)) {
      if (((short)local_e2c < 1) ||
         (((200 < (short)local_e2c || (*(int *)((int)local_e3c + 0x39) == 0)) ||
          (*(int *)((int)local_e3c + 0x1a) != *(int *)(*(int *)((int)local_e3c + 0x39) + 0x53))))) {
        sVar20 = (short)local_e34;
        if ((sVar20 < 1) || (200 < sVar20)) {
          if (((short)local_e24 == -1) && (100 < sVar4)) {
            iVar7 = cm_fn_0090cfc0(0x28);
            iVar7 = iVar7 + 0x3c;
          }
          else if ((sVar4 < 1) || (200 < sVar4)) {
            iVar7 = cm_fn_0090cfc0((int)sVar24);
            iVar7 = iVar7 + 1;
            if (0x19 < (short)iVar7) {
              iVar7 = 0x19;
            }
          }
          else if (sVar4 < 0x4c) {
            iVar7 = cm_fn_0090cfc0(0x19);
            iVar7 = iVar7 + 1;
          }
          else {
            iVar7 = cm_fn_0090cfc0(0x32);
            iVar7 = iVar16 - iVar7;
          }
        }
        else if (sVar20 < 0xb4) {
          iVar7 = cm_fn_0090cfc0(10);
          iVar7 = (u32)local_e34 - (u32)iVar7 + 0x14;
        }
        else {
          iVar7 = cm_fn_0090cfc0(10);
          iVar7 = iVar7 + 0xaa;
        }
      }
      else {
        iVar7 = cm_fn_0090cfc0(10);
        iVar7 = local_e2c - iVar7;
        iVar10 = cm_fn_0090cfc0(10);
        iVar7 = iVar7 + iVar10;
        if ((short)iVar7 < 1) {
          iVar7 = 1;
        }
        else if (200 < (short)iVar7) {
          iVar7 = 200;
        }
      }
      if (*(int *)((int)local_e3c + 0x39) == 0) {
        local_e20 = (int)(short)iVar7;
        /* The conversion at 0x00536479 truncates the original minus its scaled copy. */
        iVar7 = TRUNC(local_e20 - SCALE(local_e20,
                *(volatile s8 *)((u32)local_e3c + 0x22) ? 0x9689e0 : 0x968e48));
      }
      if ((short)iVar7 < 1) {
        iVar7 = 1;
      }
      else {
        iVar10 = 200;
        local_e20 = iVar10;
        if (200 < (short)iVar7) goto LAB_005364a1;
      }
      iVar10 = iVar7;
      local_e20 = iVar7;
    }
LAB_005364a1:
    sVar20 = (short)local_e20;
    if ((short)local_e2c < 1) {
LAB_005364b9:
      if ((sVar20 < 1) || (200 < sVar20)) {
        sVar20 = (short)local_e34;
        if ((sVar20 < 1) || (200 < sVar20)) {
          if ((short)local_e24 == -1) {
            iVar7 = cm_fn_0090cfc0(0x14);
            iVar7 = iVar7 + 0x50;
          }
          else if ((sVar4 < 1) || (200 < sVar4)) {
            iVar7 = cm_fn_0090cfc0((int)sVar24);
            iVar7 = iVar7 + 1;
            if (0x19 < (short)iVar7) {
              iVar7 = 0x19;
            }
          }
          else if (sVar4 < 0x33) {
            iVar7 = cm_fn_0090cfc0(0x19);
            iVar7 = iVar7 + 1;
          }
          else {
            iVar7 = cm_fn_0090cfc0(0x32);
            iVar7 = iVar16 - iVar7;
          }
        }
        else if (sVar20 < 0xb5) {
          iVar7 = cm_fn_0090cfc0(10);
          iVar7 = (u32)local_e34 - (u32)iVar7 + 0x14;
        }
        else {
          iVar7 = cm_fn_0090cfc0(10);
          iVar7 = iVar7 + 0xb4;
        }
      }
      else if (sVar20 < 10) {
        iVar7 = cm_fn_0090cfc0(5);
        iVar7 = iVar7 + 1;
      }
      else if (sVar20 < 0xbf) {
        iVar7 = cm_fn_0090cfc0(10);
        iVar7 = local_e20 - iVar7;
        iVar10 = cm_fn_0090cfc0(10);
        iVar7 = iVar7 + iVar10;
      }
      else {
        iVar7 = cm_fn_0090cfc0(10);
        iVar7 = iVar7 + 0xb9;
      }
      if (*(int *)((int)local_e3c + 0x39) == 0) {
        local_e2c = (int)(short)iVar7;
        /* The conversion at 0x005365f6 truncates the original minus its scaled copy. */
        iVar7 = TRUNC(local_e2c - SCALE(local_e2c,
                *(volatile s8 *)((u32)local_e3c + 0x22) ? 0x9689e0 : 0x968e48));
      }
      if ((short)iVar7 < 1) {
        iVar7 = 1;
      }
      else {
        local_e2c = 200;
        if (200 < (short)iVar7) goto LAB_0053661f;
      }
      local_e2c = iVar7;
    }
    else if (200 < (short)local_e2c) {
      sVar20 = (short)local_e20;
      goto LAB_005364b9;
    }
LAB_0053661f:
    iVar7 = local_e20;
    if (((short)local_e34 < 1) || (piVar21 = local_e3c, 200 < (short)local_e34)) {
      sVar20 = (short)local_e2c;
      if ((sVar20 < 1) || (200 < sVar20)) {
        sVar20 = (short)local_e20;
        if ((sVar20 < 1) || (200 < sVar20)) {
          if ((sVar4 < 1) || (200 < sVar4)) {
            local_e34 = (int)sVar24 / 3;
            if (5 < (short)local_e34) {
              local_e34 = 5;
            }
          }
          else {
            local_e34 = (int)sVar4;
            /* The conversion at 0x005366e2 supplies the first random bound. */
            uVar6 = TRUNC(SCALE(local_e34, 0x9689e0));
            uVar6 = cm_fn_0090cfc0(uVar6);
            local_e34 = cm_fn_0090cfc0(uVar6);
            local_e34 = local_e34 + 1;
          }
        }
        else if (sVar20 < 0xaf) {
          local_e34 = (int)sVar20;
          /* This scale is converted at 0x005366a5. */
          local_e34 = TRUNC(SCALE(local_e34, 0x968f20));
        }
        else {
          local_e34 = (int)sVar20;
          /* This scale is converted at 0x005366bd. */
          local_e34 = TRUNC(SCALE(local_e34, 0x9689e0));
        }
      }
      else if (sVar20 < 0x65) {
        local_e34 = cm_fn_0090cfc0(3);
        local_e34 = local_e34 + 1;
        iVar7 = local_e20;
      }
      else {
        local_e34 = (int)sVar20;
        /* This scale is converted at 0x0053665a. */
        local_e34 = TRUNC(SCALE(local_e34, 0x9689e0));
        iVar7 = local_e20;
      }
      piVar21 = local_e3c;
      if (*(int *)((int)local_e3c + 0x39) == 0) {
        local_e34 = (int)(short)local_e34;
        /* The conversion at 0x00536753 truncates the original minus its scaled copy. */
        local_e34 = TRUNC(local_e34 - SCALE(local_e34,
                    *(volatile s8 *)((u32)local_e3c + 0x22) ? 0x9689e0 : 0x968e48));
      }
      if ((short)local_e34 < 1) {
        local_e34 = 1;
      }
      else if (200 < (short)local_e34) {
        local_e34 = 200;
      }
    }
    if ((*(int *)((int)piVar21 + 0x39) == 0) ||
       (*(int *)(*(int *)((int)piVar21 + 0x39) + 0x53) == *(int *)((int)piVar21 + 0x1a))) {
      local_e2c = iVar7;
    }
    if (piVar21 == (int *)0x0) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8),0,0,&local_cc0,local_b00);
      uVar6 = (u32)cm_fn_0090d130();
      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar6,&local_cc0,local_b00,0x312e);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
      DAT_00b67a34 = (int *)0x0;
LAB_00536859:
      piVar22 = local_e3c;
      uVar6 = (u16)local_e3c[6];
      if ((short)local_e3c[6] < 0x76d) {
        if (*(int *)((int)local_e3c + 0x69) == 0) {
          uVar6 = 0x7bc;
        }
        else {
          uVar6 = 0x7af;
        }
      }
      uVar26 = 0xffffffff;
      piVar21 = local_e3c + 4;
      uVar11 = cm_fn_0090cfc0(0xb);
      iVar7 = cm_fn_0090cfc0(0x1b);
      cm_fn_0054a130((short *)piVar21,(short)(iVar7 + 1),(char)uVar11,(u16)uVar6,uVar26);
      if (piVar22 == (int *)0x0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8),0,0,local_800,local_200);
        uVar6 = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar6,local_800,local_200,0x312e);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        local_e3d = -1;
        DAT_00b67a34 = piVar22;
      }
      else if ((int)(short)*piVar21 == (int)*param_1 || (int)(short)*piVar21 - (int)*param_1 < 0) {
        local_e3d = (char)param_1[1] - *(char *)((int)piVar22 + 0x12);
      }
      else {
        local_e3d = ((char)param_1[1] - *(char *)((int)piVar22 + 0x12)) + -1;
      }
    }
    else {
      piVar21 = piVar21 + 4;
      iVar7 = (int)(short)*piVar21 - (int)*param_1;
      if (iVar7 < 1) {
        local_e3d = (char)param_1[1] - *(char *)((int)local_e3c + 0x12);
      }
      else {
        local_e3d = ((char)param_1[1] - *(char *)((int)local_e3c + 0x12)) + -1;
      }
      uVar5 = (u16)((u32)iVar7 >> 0x10);
      if ((local_e3d < '\x0e') || (piVar22 = local_e3c, '2' < local_e3d)) goto LAB_00536859;
    }
    cVar18 = local_e3d;
    *(short *)(piVar22 + 6) = (short)local_e3d;
    /* The two opposite tests of the same EAX at 0x00536942 and 0x0053694a
       always skip the scaling block. The load itself still happens. */
    (void)CM_GLOBAL(volatile u32, (u32)piVar22 + 0x39);
    sVar20 = (short)local_e24;
    if (sVar20 == -2) {
      iVar7 = cm_fn_0090cfc0(10);
      if (iVar7 == 0) {
        iVar7 = cm_fn_0090cfc0(0x29);
        iVar7 = iVar7 + 0xa0;
      }
      else {
        iVar7 = cm_fn_0090cfc0(0x51);
        iVar7 = iVar7 + 0x78;
      }
      iVar10 = cm_fn_0090cfc0(0x14);
      if (iVar10 == 0) {
        uVar6 = 0x32;
LAB_00536a73:
        iVar10 = cm_fn_0090cfc0(uVar6);
        iVar7 = iVar7 - iVar10;
      }
      else if (0xa5 < (short)iVar7) {
        uVar6 = 0x1e;
        goto LAB_00536a73;
      }
      if ((short)iVar7 < sVar4) {
        iVar7 = iVar16;
      }
      if ((short)iVar7 < 10) {
        iVar7 = 10;
      }
      else if (200 < (short)iVar7) {
        local_e24 = 200;
        piVar22 = local_e3c;
        goto LAB_00536c61;
      }
LAB_00536c59:
      piVar22 = local_e3c;
      local_e24 = iVar7;
    }
    else {
      if ((sVar20 == -1) ||
         (((0x8c < sVar20 && (iVar7 = cm_fn_0090cfc0(0x1e), cVar18 < iVar7)) &&
          ((sVar4 < 0xaa && (iVar7 = cm_fn_0090cfc0(0x271a - local_e30), iVar7 == 0)))))) {
        iVar7 = cm_fn_0090cfc0(10);
        if (iVar7 == 0) {
          iVar7 = cm_fn_0090cfc0(0x51);
          iVar7 = iVar7 + 0x78;
        }
        else {
          iVar7 = cm_fn_0090cfc0(0x51);
          iVar7 = iVar7 + 0x50;
        }
        iVar10 = cm_fn_0090cfc0(0x14);
        if (iVar10 == 0) {
          uVar6 = 0x32;
LAB_00536c2c:
          iVar10 = cm_fn_0090cfc0(uVar6);
          iVar7 = iVar7 - iVar10;
        }
        else if (0x8c < (short)iVar7) {
          uVar6 = 0x1e;
          goto LAB_00536c2c;
        }
        if ((short)iVar7 < sVar4) {
          iVar7 = iVar16;
        }
        if ((short)iVar7 < 10) {
          iVar7 = 10;
        }
        else {
          local_e24 = 200;
          piVar22 = local_e3c;
          if (200 < (short)iVar7) goto LAB_00536c61;
        }
        goto LAB_00536c59;
      }
      if ((((short)local_e24 < 1) || (200 < (short)local_e24)) ||
         ((cVar18 < '\x19' && (iVar7 = cm_fn_0090cfc0(0x19), iVar7 == 0)))) {
        iVar7 = cm_fn_0090cfc0(100);
        if (iVar7 == 0) {
          cVar18 = cm_fn_0090cfc0(0x15);
        }
        else {
          iVar7 = cm_fn_0090cfc0(2);
          if (iVar7 == 0) {
            cVar18 = cm_fn_0090cfc0(6);
            cVar18 = cVar18 + '\x06';
          }
          else {
            iVar7 = cm_fn_0090cfc0(2000);
            if (iVar7 == 0) {
              cVar18 = cm_fn_0090cfc0(0x14);
              cVar18 = cVar18 + '\x01';
            }
            else {
              cVar18 = cm_fn_0090cfc0(7);
              cVar18 = cVar18 + '\x04';
            }
          }
        }
        if ((cVar18 < '\x01') || ('\x14' < cVar18)) {
          cVar18 = cm_fn_0090cfc0(10);
          cVar18 = cVar18 + '\x03';
        }
        local_e24 = cm_fn_0090cfc0(0x3c);
        local_e24 = (u16)((u32)local_e24 +
                    CM_GLOBAL(volatile u16, 0x9b5988u + (s32)cVar18 * 2u) - 0x1e);
        if ((short)local_e24 < sVar4) {
          local_e24 = iVar16;
        }
        if ((short)local_e24 < 10) {
          local_e24 = 10;
        }
        else if (200 < (short)local_e24) {
          local_e24 = 200;
        }
      }
    }
LAB_00536c61:
    if ((sVar4 < 1) || (200 < sVar4)) {
      cVar18 = cm_fn_0090cfc0(10);
      iVar7 = (int)(short)local_e24;
      sVar4 = cm_fn_0090cfc0(iVar7);
      if (sVar4 < 5) {
        iVar10 = 5;
      }
      else {
        iVar10 = (int)sVar4;
      }
      sVar4 = cm_fn_0090cfc0(((iVar7 >> 2) * iVar10) / 200);
      iVar16 = 10000 - local_e30;
      uVar12 = (int)(char)(cVar18 + '\x14') - (int)local_e3d;
      uVar17 = (int)uVar12 >> 0x1f;
      iVar10 = (uVar12 ^ uVar17) - uVar17;
      if (iVar10 < 3) {
        iVar10 = 3;
      }
      iVar10 = (short)(sVar4 + 3 + (iVar16 / 200) * 2) * iVar10;
      iVar16 = iVar7 - (short)(iVar10 / 5);
      if (iVar16 < 0xc9) {
        if (0 < (short)iVar16) goto LAB_00536d26;
        iVar16 = 1;
      }
      else {
        iVar16 = 200;
LAB_00536d26:
        piVar22 = local_e3c;
        if ((short)iVar16 != 1) goto LAB_00536d5c;
      }
      iVar10 = cm_fn_0090cfc0(10);
      piVar22 = local_e3c;
      if (iVar10 != 0) {
        iVar16 = cm_fn_0090cfc0(iVar7 / 5);
        iVar16 = iVar16 + 1;
        piVar22 = local_e3c;
      }
    }
LAB_00536d5c:
    sVar4 = (short)iVar16;
    if (*(int *)((int)piVar22 + 0x39) == 0) {
      if (*(char *)((int)piVar22 + 0x22) == '\0') {
LAB_00536e19:
        sVar20 = cm_fn_0090cfc0(6);
        local_e30 = (int)sVar4;
        /* This scale is converted at 0x00536e36. */
        sVar24 = TRUNC(SCALE(local_e30, 0x969518));
        sVar4 = sVar4 + sVar20 * sVar24;
        if (sVar4 < 1) {
          sVar4 = 1;
        }
        else if (200 < sVar4) {
          sVar4 = 200;
        }
      }
      else if (piVar22 == (int *)0x0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8),0,0,local_600,local_400);
        uVar6 = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar6,local_600,local_400,0x312e);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = (int *)0x0;
      }
      else {
        if ((int)(short)*piVar21 == (int)*param_1 || (int)(short)*piVar21 - (int)*param_1 < 0) {
          cVar18 = (char)param_1[1] - *(char *)((int)piVar22 + 0x12);
        }
        else {
          cVar18 = ((char)param_1[1] - *(char *)((int)piVar22 + 0x12)) + -1;
        }
        if (' ' < cVar18) goto LAB_00536e19;
      }
    }
    sVar20 = (short)local_e24;
    if (sVar20 < sVar4) {
      sVar4 = cm_fn_0090cfc0(0x28);
      sVar4 = sVar20 - sVar4;
      if (sVar4 < 1) {
        sVar4 = cm_fn_0090cfc0(5);
        sVar4 = sVar4 + 1;
      }
    }
    *(short *)(local_e18 + 5) = sVar4;
    *(short *)(local_e18 + 7) = sVar20;
    *(short *)(local_e18 + 0xb) = (short)local_e20 * 0x32;
    *(short *)(local_e18 + 9) = (short)local_e2c * 0x32;
    *(short *)(local_e18 + 0xd) = (short)local_e34 * 0x32;
    u32 entry = *(volatile u32 *)piVar22;
    CM_GLOBAL(volatile u8, DAT_00ae2d0c + entry * 0x4f + 9) = 0x9c;
    cm_fn_0053a610((const volatile s8 *)(local_e18),(const volatile s8 *)(piVar22),&local_dfc,(volatile u8 *)(&local_e19),&local_e05,(volatile u8 *)(&local_e11));
    if ((0xf < local_dfc) && (local_dfc < 0x14)) {
      local_dfc = 0x14;
      uStack_df9 = 1;
      local_df6 = 1;
      local_df3 = 1;
      local_df0 = 1;
      W(0x63) = 1;
      W(0x66) = 1;
      local_dde = 1;
      local_ddb = 1;
      local_de1 = 1;
    }
    cVar18 = -1;
    iVar10 = 0;
    psVar23 = &local_dfc;
    iVar7 = 0;
    do {
      sVar4 = *psVar23;
      if (sVar4 == 0x14) goto LAB_00536f95;
      if (((5 < sVar4) && (sVar4 < 0x14)) &&
         ((cVar18 == -1 || (*(short *)((int)&local_dfc + cVar18 * 3) < sVar4)))) {
        cVar18 = (char)iVar10;
      }
      iVar10 = iVar10 + 1;
      psVar23 = (short *)((int)psVar23 + 3);
    } while (iVar10 < 8);
    if (-1 < cVar18) {
      *(u16 *)((int)&local_dfc + cVar18 * 3) = 0x14;
      goto LAB_00536f95;
    }
    iVar10 = cm_fn_0090cfc0(0x14);
    if (iVar10 == 0) {
      local_dfc = 0x14;
      sVar4 = 1;
      uStack_df9 = 1;
      local_df6 = 1;
      local_df3 = 1;
      local_df0 = 1;
      W(0x63) = 1;
      W(0x66) = 1;
      local_dde = 1;
      local_ddb = 1;
      local_de1 = 1;
    }
    else {
      sVar4 = cm_fn_0090cfc0(0xb6);
      if (sVar4 < 1) {
        uStack_df9 = 20;
      }
      else if (sVar4 < 7) {
        cVar18 = cm_fn_0090cfc0(6);
        uStack_df9 = (s8)(cVar18 + 15);
        local_df6 = 0x14;
      }
      else if (sVar4 < 0xb) {
        uStack_df9 = (s8)(cm_fn_0090cfc0(6) + 15);
        cVar18 = cm_fn_0090cfc0(6);
LAB_0053706c:
        local_df6 = 0x14;
        local_df3 = (s8)(cVar18 + 15);
      }
      else if (sVar4 < 0xf) {
        uStack_df9 = (s8)(cm_fn_0090cfc0(6) + 15);
        cVar18 = cm_fn_0090cfc0(6);
        local_de7 = (short)(char)(cVar18 + '\x0f');
        local_df6 = 0x14;
      }
      else {
        if (sVar4 < 0x10) {
          uStack_df9 = (s8)(cm_fn_0090cfc0(6) + 15);
          cVar18 = cm_fn_0090cfc0(6);
          local_df3 = (short)(char)(cVar18 + '\x0f');
LAB_005370e2:
          cVar18 = cm_fn_0090cfc0(6);
          local_df0 = (short)(char)(cVar18 + '\x0f');
        }
        else {
          if (sVar4 < 0x11) {
            uStack_df9 = (s8)(cm_fn_0090cfc0(6) + 15);
            cVar18 = cm_fn_0090cfc0(6);
            local_de7 = (short)(char)(cVar18 + '\x0f');
            goto LAB_005370e2;
          }
          if (0x24 < sVar4) {
            if (sVar4 < 0x31) {
              cVar18 = cm_fn_0090cfc0(6);
              goto LAB_0053706c;
            }
            if (sVar4 < 0x3d) {
              cVar18 = cm_fn_0090cfc0(6);
              local_de7 = (short)(char)(cVar18 + '\x0f');
              local_df6 = 0x14;
            }
            else if (sVar4 < 0x49) {
              cVar18 = cm_fn_0090cfc0(6);
              local_de7 = (short)(char)(cVar18 + '\x0f');
              cVar18 = cm_fn_0090cfc0(6);
              local_df0 = (short)(char)(cVar18 + '\x0f');
              local_df6 = 0x14;
            }
            else if (sVar4 < 0x55) {
              cVar18 = cm_fn_0090cfc0(6);
              local_df3 = (short)(char)(cVar18 + '\x0f');
              cVar18 = cm_fn_0090cfc0(6);
              local_df0 = (short)(char)(cVar18 + '\x0f');
              local_df6 = 0x14;
            }
            else if (sVar4 < 0x56) {
              cVar18 = cm_fn_0090cfc0(6);
              W(0x66) = (s8)(cVar18 + 15);
              local_df6 = 0x14;
            }
            else if (sVar4 < 0x65) {
              cVar18 = cm_fn_0090cfc0(6);
              local_df3 = (short)(char)(cVar18 + '\x0f');
              local_df0 = 0x14;
            }
            else if (sVar4 < 0x67) {
              cVar18 = cm_fn_0090cfc0(6);
              local_df3 = (s8)(cVar18 + 15);
              cVar18 = cm_fn_0090cfc0(6);
LAB_00537247:
              local_df0 = 0x14;
              cStack_ded = cVar18 + '\x0f';
              cStack_dec = (char)(cVar18 + '\x0f') >> 7;
            }
            else if (sVar4 < 0x6a) {
              cVar18 = cm_fn_0090cfc0(6);
              local_de7 = (short)(char)(cVar18 + '\x0f');
              cVar18 = cm_fn_0090cfc0(6);
              cStack_ded = cVar18 + '\x0f';
              cStack_dec = (char)(cVar18 + '\x0f') >> 7;
              local_df0 = 0x14;
            }
            else if (sVar4 < 0x7e) {
              local_df0 = 0x14;
            }
            else {
              if (sVar4 < 0x8c) {
                cVar18 = cm_fn_0090cfc0(6);
                goto LAB_00537247;
              }
              if (sVar4 < 0x8e) {
                W(0x66) = (s8)(cm_fn_0090cfc0(6) + 15);
                cVar18 = cm_fn_0090cfc0(6);
                cStack_ded = cVar18 + '\x0f';
                cStack_dec = (char)(cVar18 + '\x0f') >> 7;
                local_df0 = 0x14;
              }
              else if (sVar4 < 0x8f) {
                cVar18 = cm_fn_0090cfc0(6);
                cStack_dea = cVar18 + '\x0f';
                cStack_de9 = (char)(cVar18 + '\x0f') >> 7;
                local_df0 = 0x14;
              }
              else if (sVar4 < 0x95) {
                local_df0 = 0x14;
                cStack_ded = '\x14';
                cStack_dec = '\0';
              }
              else if (sVar4 < 0x9b) {
                cStack_ded = '\x14';
                cStack_dec = '\0';
                cVar18 = cm_fn_0090cfc0(6);
                cStack_dea = cVar18 + '\x0f';
                cStack_de9 = (char)(cVar18 + '\x0f') >> 7;
              }
              else {
                cStack_dea = '\x14';
                cStack_de9 = '\0';
                if (sVar4 < 0xa1) {
                  cVar18 = cm_fn_0090cfc0(6);
                  cStack_ded = cVar18 + '\x0f';
                  cStack_dec = (char)(cVar18 + '\x0f') >> 7;
                }
              }
            }
            goto LAB_00536f95;
          }
        }
        local_df6 = 0x14;
      }
LAB_00536f95:
      if (local_dfc != 0x14) {
        if (uStack_df9 < 0xf) {
          if (((local_de7 < 0xf) || (0xe < local_de1)) || (0xe < local_dde))
          goto joined_r0x005373a6;
          iVar10 = cm_fn_0090cfc0(10);
          if (iVar10 < 3) {
            local_dde = 0x14;
            goto joined_r0x005373a6;
          }
        }
        else {
          local_ddb = 0x14;
joined_r0x005373a6:
          do {
            if (((0x13 < local_de1) || (0x13 < local_dde)) || (0x13 < local_ddb)) goto LAB_00537443;
            iVar10 = cm_fn_0090cfc0(0xb);
            if ((iVar10 < 4) || (iVar10 = cm_fn_0090cfc0((int)local_ddb), 5 < iVar10)) {
              local_ddb = 0x14;
            }
            iVar10 = cm_fn_0090cfc0(0xb);
            if ((8 < iVar10) || (iVar10 = cm_fn_0090cfc0((int)local_dde), 5 < iVar10)) {
              local_dde = 0x14;
            }
            iVar10 = cm_fn_0090cfc0(0xb);
          } while ((3 < iVar10) && (iVar10 = cm_fn_0090cfc0((int)local_de1), iVar10 < 6));
        }
        local_de1 = 0x14;
      }
LAB_00537443:
      sVar4 = W(0x63);
      if (((0xe < sVar4) && (local_df0 < 0xf)) && (local_ddb < 0xf)) {
        local_df0 = sVar4;
      }
    }
    iVar10 = (int)sVar4 / 2;
    if ((int)sVar4 / 2 < (int)local_df0) {
      iVar10 = (int)local_df0;
    }
    local_df0 = (short)(char)iVar10;
    iVar10 = (int)uStack_df9 / 2;
    if (iVar10 < local_df6) {
      iVar10 = (int)local_df6;
    }
    local_df6 = (short)(char)iVar10;
    if ((0xe < W(0x66)) && (local_ddb < 0xf)) {
      cVar2 = cm_fn_0090cfc0(0xb);
      cVar3 = cm_fn_0090cfc0(7);
      cVar18 = cVar3 + '\x0e';
      if ((short)(char)(cVar3 + '\x0e') <= W(0x63)) {
        cVar18 = cStack_ded;
      }
      cStack_ded = cVar18;
      cStack_dec = cVar18 >> 7;
      sVar4 = (short)(char)(cVar2 + '\n');
      if ((char)(cVar2 + '\n') <= local_df0) {
        sVar4 = local_df0;
      }
      local_df0 = (short)(char)sVar4;
    }
    sVar4 = CONCAT11(cStack_dd4,cStack_dd5);
    if ((local_dd8 == 0x14) || (sVar4 == 0x14)) {
LAB_005375b5:
      if ((sVar4 < 1) || (0x14 < sVar4)) {
        uVar6 = cm_fn_0090cfc0(0x14);
        cStack_dd5 = cm_fn_0090cfc0(uVar6);
        cStack_dd5 = cStack_dd5 + '\x01';
        sVar4 = (short)cStack_dd5;
        cStack_dd4 = cStack_dd5 >> 7;
      }
    }
    else {
      if ((local_dd8 < 1) || (0x14 < local_dd8)) {
LAB_00537548:
        if ((sVar4 < 1) || (0x14 < sVar4)) {
          if (local_de1 < local_dde) {
            local_dd8 = 0x14;
            uVar6 = cm_fn_0090cfc0(0x14);
            cStack_dd5 = cm_fn_0090cfc0(uVar6);
            cStack_dd5 = cStack_dd5 + '\x01';
            sVar4 = (short)cStack_dd5;
            cStack_dd4 = cStack_dd5 >> 7;
          }
          else {
            cStack_dd5 = '\x14';
            cStack_dd4 = '\0';
            uVar6 = cm_fn_0090cfc0(0x14);
            cVar18 = cm_fn_0090cfc0(uVar6);
            sVar4 = CONCAT11(cStack_dd4,cStack_dd5);
            local_dd8 = (short)(char)(cVar18 + '\x01');
          }
        }
        else {
LAB_00537552:
          local_dd8 = 0x14;
        }
        goto LAB_005375b5;
      }
      if ((sVar4 < 1) || (0x14 < sVar4)) {
        if (0x14 < local_dd8) goto LAB_00537548;
        sVar4 = 0x14;
        cStack_dd5 = '\x14';
        cStack_dd4 = '\0';
      }
      else {
        if (sVar4 <= local_dd8) goto LAB_00537552;
        cStack_dd5 = '\x14';
        cStack_dd4 = '\0';
        sVar4 = 0x14;
      }
    }
    if ((local_dd8 < 1) || (0x14 < local_dd8)) {
      uVar6 = cm_fn_0090cfc0(0x14);
      cVar18 = cm_fn_0090cfc0(uVar6);
      sVar4 = CONCAT11(cStack_dd4,cStack_dd5);
      local_dd8 = (short)(char)(cVar18 + '\x01');
    }
    if ((local_dd8 != 0x14) && (sVar4 != 0x14)) {
      iVar10 = cm_fn_0090cfc0(4);
      if (iVar10 == 0) {
        local_dd8 = 0x14;
      }
      else {
        cStack_dd5 = '\x14';
        cStack_dd4 = '\0';
      }
    }
    if (local_dd8 != -0x7f) {
      psVar23 = &local_dd8;
      sVar4 = local_dd8;
      do {
        if ((sVar4 < 1) || (0x14 < *psVar23)) {
          local_e2c = 0;
          local_e30 = 0xfa;
          goto LAB_00537675;
        }
        sVar4 = *(short *)((int)psVar23 + 3);
        psVar23 = (short *)((int)psVar23 + 3);
      } while (sVar4 != -0x7f);
    }
    goto LAB_00537ba4;
  }
  if (piVar21 == (int *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8),0,0,local_900,local_a00);
    uVar6 = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar6,local_900,local_a00,0x312e);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = (int *)0x0;
LAB_00537c79:
    sVar4 = (short)piVar21[6];
    iVar7 = (u16)sVar4;
    if ((sVar4 < 0x76d) || (0x7ae < sVar4)) {
      uVar6 = 0xffffffff;
      iVar7 = cm_fn_0090cfc0(0x1a);
      iVar7 = iVar7 + 0x794;
    }
    else {
      uVar6 = 0xffffffff;
    }
    uVar11 = cm_fn_0090cfc0(0xb);
    iVar10 = cm_fn_0090cfc0(0x1b);
    cm_fn_0054a130((short *)((u8 *)piVar21 + 0x10),(short)(iVar10 + 1),(char)uVar11,(u16)iVar7,uVar6);
  }
  else {
    if ((int)(short)piVar21[4] == (int)*param_1 || (int)(short)piVar21[4] - (int)*param_1 < 0) {
      cVar18 = (char)param_1[1] - *(char *)((int)piVar21 + 0x12);
    }
    else {
      cVar18 = ((char)param_1[1] - *(char *)((int)piVar21 + 0x12)) + -1;
    }
    uVar5 = 0;
    if ((cVar18 < '\x1d') || ('K' < cVar18)) goto LAB_00537c79;
  }
  if (piVar21 == (int *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8),0,0,local_500,local_700);
    uVar6 = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar6,local_500,local_700,0x312e);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = (int *)0x0;
    cVar18 = -1;
  }
  else if ((int)(short)piVar21[4] == (int)*param_1 || (int)(short)piVar21[4] - (int)*param_1 < 0) {
    cVar18 = (char)param_1[1] - *(char *)((int)piVar21 + 0x12);
  }
  else {
    cVar18 = ((char)param_1[1] - *(char *)((int)piVar21 + 0x12)) + -1;
  }
  *(short *)(piVar21 + 6) = (short)cVar18;
  goto LAB_00537d55;
LAB_00537675:
  do {
    iVar10 = cm_fn_0090cfc0(DAT_00ae2364);
    iVar14 = local_e18;
    iVar10 = (u32)DAT_00ae23bc + (u32)iVar10 * 0x6e;
    iVar16 = CM_GLOBAL(volatile u32, (u32)iVar10 + 0x61);
    if (iVar16 != 0 && (u16)(CM_GLOBAL(volatile s16, (u32)iVar16 + 5) - 1) < 200) {
      local_e35 = '\0';
      if (DAT_009b59b8 != '\0') {
        iVar7 = 0;
        do {
          *(u16 *)((int)&DAT_00ae2044 + iVar7) = 0xff81;
          *(u16 *)((int)&DAT_00ae2114 + iVar7) = 0xff81;
          (&DAT_00ae2046)[iVar7] = 0x81;
          (&DAT_00ae2116)[iVar7] = 0x81;
          iVar7 = iVar7 + 3;
        } while (iVar7 < 0xbd);
        DAT_009b59b8 = '\0';
      }
      cm_fn_0053a610((const volatile s8 *)(local_e18),(const volatile s8 *)(local_e3c),(volatile s16 *)(&DAT_00ae2044),(volatile u8 *)(&local_e1a),0,0);
      cm_fn_0053a610((const volatile s8 *)(iVar16),(const volatile s8 *)(iVar10),(volatile s16 *)(&DAT_00ae2114),0,0,0);
      s16 other = CM_GLOBAL(volatile s16, (u32)iVar16 + 5);
      uVar12 = (int)CM_GLOBAL(volatile s16, (u32)iVar14 + 5) - other;
      uVar17 = (int)uVar12 >> 0x1f;
      local_e20 = (uVar12 ^ uVar17) - uVar17;
      /* This distance is converted at 0x00537749. */
      iVar10 = TRUNC(SCALE(local_e20, 0x968e18));
      if (DAT_00ae2044 == 0x14) {
        if (DAT_00ae2114 == 0x14) {
          iVar10 = 0;
        }
        else {
LAB_00537777:
          iVar7 = 0;
          do {
            sVar4 = *(short *)((int)&DAT_00ae2114 + iVar7);
            iVar14 = CONCAT22((short)((u32)iVar14 >> 0x10),sVar4);
            if ((sVar4 < 1) || (0x14 < sVar4)) {
              iVar10 = iVar10 + 100;
            }
            else {
              sVar20 = *(short *)((int)&DAT_00ae2044 + iVar7);
              if ((0 < sVar20) && (sVar20 < 0x15)) {
                if (local_e35 == '\0') {
                  uVar12 = ((int)DAT_00ae2044 - (int)DAT_00ae2114) >> 0x1f;
                  iVar10 = iVar10 + ((((int)DAT_00ae2044 - (int)DAT_00ae2114) ^ uVar12) - uVar12) *
                                    1000;
                }
                else if (local_e35 < local_e1a) {
                  uVar12 = (int)sVar20 - (int)sVar4;
                  uVar17 = (int)uVar12 >> 0x1f;
                  iVar10 = iVar10 + ((uVar12 ^ uVar17) - uVar17) * 0x19;
                }
                else {
                  uVar12 = (int)sVar20 - (int)sVar4;
                  uVar17 = (int)uVar12 >> 0x1f;
                  iVar10 = iVar10 + ((uVar12 ^ uVar17) - uVar17) * 0x10;
                }
              }
            }
            local_e35 = local_e35 + '\x01';
            iVar7 = local_e35 * 3;
          } while (*(short *)((int)&DAT_00ae2044 + iVar7) != -0x7f);
        }
      }
      else if ((s16)DAT_00ae2044 != -0x7f) goto LAB_00537777;
      iVar7 = iVar14;
      if ((iVar10 < local_e10) || (local_e2c == 0)) {
        local_e2c = iVar16;
        local_e10 = iVar10;
      }
    }
    iVar10 = local_e2c;
    local_e30 = local_e30 + -1;
  } while (local_e30 != 0);
  if (local_e2c == 0) {
    iVar7 = (int)local_e19;
    psVar23 = (short *)((int)&local_dfc + iVar7 * 2 + iVar7 + -0xdfc + 0xdfc);
    sVar4 = *(short *)((int)&local_dfc + iVar7 * 2 + iVar7 + -0xdfc + 0xdfc);
    while (sVar4 != -0x7f) {
      if ((*psVar23 < 1) || (0x14 < *psVar23)) {
        cVar18 = cm_fn_0090cfc0(7);
        sVar4 = *(short *)(local_e18 + 5);
        cVar18 = cVar18 + (((char)((int)sVar4 / 10) + (char)(sVar4 >> 7)) -
                          (char)((long long)(int)sVar4 * 0x66666667 >> 0x3f)) + -3;
        if (cVar18 < '\x01') {
          cVar18 = cm_fn_0090cfc0(8);
          *psVar23 = (short)(char)(cVar18 + '\x01');
        }
        else if (cVar18 < '\x15') {
          *psVar23 = (short)cVar18;
        }
        else {
          *psVar23 = 0x14;
        }
        if (local_dfc < 0xf) {
          if ((char)psVar23[1] == '\x01') goto LAB_00537b7a;
        }
        else if ((char)psVar23[1] == '\x02') {
LAB_00537b7a:
          sVar4 = cm_fn_0090cfc0(5);
          *psVar23 = sVar4 + 1;
        }
      }
      psVar23 = (short *)((int)psVar23 + 3);
      sVar4 = *psVar23;
    }
  }
  else {
    cm_fn_0053a610((const volatile s8 *)(local_e2c),(const volatile s8 *)(local_e3c),&local_bc0,0,0,0);
    sVar4 = *(short *)(local_e18 + 5);
    iVar7 = CONCAT22((short)((u32)iVar7 >> 0x10),sVar4);
    if ((sVar4 < 1) || (200 < sVar4)) {
      iVar7 = cm_fn_0090cfc0(100);
      iVar7 = iVar7 + 1;
    }
    sVar4 = *(short *)(iVar10 + 5);
    local_e30 = CONCAT22((short)((u32)iVar10 >> 0x10),sVar4);
    if ((sVar4 < 1) || (200 < sVar4)) {
      local_e30 = iVar7;
    }
    iVar16 = (int)local_e19;
    iVar10 = iVar16 * 3;
    psVar23 = (short *)((int)&local_dfc + iVar10);
    sVar4 = *(short *)((int)&local_dfc + iVar10);
    while (sVar4 != -0x7f) {
      if ((*psVar23 < 1) || (sVar4 = *(short *)((int)&local_dfc + iVar10), 0x14 < sVar4)) {
        if ((*(short *)((int)&local_bc0 + iVar10) < 1) ||
           (0x14 < *(short *)((int)&local_bc0 + iVar10))) {
          cVar18 = cm_fn_0090cfc0(0xb);
          sVar4 = *(short *)(local_e18 + 5);
            cVar18 = (s8)(cVar18 + sVar4 / 10 - 5);
          if (cVar18 < '\x01') {
            cVar18 = cm_fn_0090cfc0(8);
            *(short *)((int)&local_dfc + iVar10) = (short)(char)(cVar18 + '\x01');
          }
          else {
            if (cVar18 < '\x15') goto LAB_00537a2a;
            *(u16 *)((int)&local_dfc + iVar10) = 0x14;
          }
        }
        else {
          if (iVar16 < local_e11) {
            cVar18 = (char)(((int)(short)iVar7 - (int)(short)local_e30) / 10) +
                     *(char *)((int)&local_bc0 + iVar10);
          }
          else {
            cVar18 = *(char *)((int)&local_bc0 + iVar10);
            if (cVar18 < '\x06') {
              cVar2 = cm_fn_0090cfc0(5);
              cVar18 = cVar18 + cVar2;
            }
            else if ('\x0e' < cVar18) {
              cVar2 = cm_fn_0090cfc0(4);
              cVar18 = cVar18 - cVar2;
            }
          }
          cVar2 = cm_fn_0090cfc0(6);
          cVar18 = cVar18 + cVar2 + -3;
          if (cVar18 < '\x01') {
            cVar18 = cm_fn_0090cfc0(8);
            cVar18 = cVar18 + '\x01';
LAB_00537a2a:
            *(short *)((int)&local_dfc + iVar10) = (short)cVar18;
          }
          else if (cVar18 < '\x15') {
            *(short *)((int)&local_dfc + iVar10) = (short)cVar18;
          }
          else {
            *(u16 *)((int)&local_dfc + iVar10) = 0x14;
          }
        }
        if ((iVar10 == 0x9c) || (iVar10 == 0x9f)) {
          if (*(short *)((int)&local_dfc + iVar10) < 0xc) {
            cVar18 = cm_fn_0090cfc0(0xd - *(short *)((int)&local_dfc + iVar10));
            *(short *)((int)&local_dfc + iVar10) =
                 *(short *)((int)&local_dfc + iVar10) + (short)cVar18;
          }
        }
        else if ((((iVar10 == 0x6c) || (iVar10 == 0x6f)) || (iVar10 == 0x78)) &&
                ((local_e3d < '\x16' && (0xf < *(short *)((int)&local_dfc + iVar10))))) {
          cVar18 = cm_fn_0090cfc0(5);
          *(short *)((int)&local_dfc + iVar10) =
               *(short *)((int)&local_dfc + iVar10) - (short)cVar18;
        }
        if (local_dfc < 0xf) {
          if ((&cStack_dfa)[iVar10] == '\x01') goto LAB_00537aaf;
        }
        else if ((&cStack_dfa)[iVar10] == '\x02') {
LAB_00537aaf:
          sVar4 = cm_fn_0090cfc0(10);
          sVar4 = sVar4 + 1;
          goto LAB_00537aba;
        }
      }
      else if (local_dfc < 0xf) {
        if ((&cStack_dfa)[iVar10] == '\x01') {
          iVar14 = sVar4 + -10;
          if (iVar14 < 1) {
            iVar14 = 1;
          }
          *(short *)((int)&local_dfc + iVar10) = (short)(char)iVar14;
        }
      }
      else if ((&cStack_dfa)[iVar10] == '\x02') {
        iVar14 = sVar4 + -10;
        if (iVar14 < 1) {
          iVar14 = 1;
        }
        sVar4 = (short)(char)iVar14;
LAB_00537aba:
        *(short *)((int)&local_dfc + iVar10) = sVar4;
      }
      iVar16 = iVar16 + 1;
      psVar23 = (short *)((int)&uStack_df9 + iVar10);
      sVar4 = *(short *)((int)&uStack_df9 + iVar10);
      iVar10 = iVar10 + 3;
    }
  }
LAB_00537ba4:
  cm_fn_0053aa10((volatile u8 *)(local_e18),(volatile u8 *)(local_e3c),(volatile u8 *)(&local_dfc));
  iVar7 = local_e18;
  if ((*(char *)(local_e18 + 0xf) == '\x14') && (*(char *)(local_e18 + 0x2e) < '\b')) {
    cVar18 = cm_fn_0090cfc0(6);
    *(char *)(iVar7 + 0x2e) = cVar18 + '\x05';
  }
LAB_00537d55:
  iVar7 = *(int *)((int)local_e3c + 0x69);
  if (iVar7 == 0) goto LAB_005388cf;
  sVar4 = *(short *)(iVar7 + 0xc) * 0x32;
  sVar24 = *(short *)(iVar7 + 10) * 0x32;
  sVar20 = *(short *)(iVar7 + 8) * 0x32;
  *(short *)(iVar7 + 10) = sVar24;
  *(short *)(iVar7 + 0xc) = sVar4;
  *(short *)(iVar7 + 8) = sVar20;
  if ((sVar4 < 1) || (10000 < sVar4)) {
    if ((*(int *)((int)local_e3c + 0x39) == 0) ||
       (sVar4 = *(short *)(*(int *)((int)local_e3c + 0x39) + 0x80), sVar4 < 0x1677)) {
      if (local_e3c[9] == 0) {
        *(u16 *)(iVar7 + 0xc) = 1;
      }
      else {
        local_e30 = (int)*(short *)(local_e3c[9] + 0x80);
        /* The alternative-club scale is converted at 0x00537de3. */
        uVar5 = TRUNC(SCALE(local_e30, 0x968968));
        *(u16 *)(iVar7 + 0xc) = uVar5;
      }
    }
    else {
      local_e30 = (int)sVar4;
      /* The primary-club scale is converted at 0x00537dbc. */
      uVar5 = TRUNC(SCALE(local_e30, 0x969510));
      *(u16 *)(iVar7 + 0xc) = uVar5;
    }
  }
  sVar4 = *(short *)(iVar7 + 0xc);
  if (sVar4 < 1) {
    sVar19 = 1;
  }
  else {
    sVar19 = 10000;
    if (sVar4 < 0x2711) {
      sVar19 = sVar4;
    }
  }
  *(short *)(iVar7 + 0xc) = sVar19;
  if ((sVar24 < 1) || (10000 < sVar24)) {
    if ((sVar20 < 1) || (10000 < sVar20)) {
      if ((sVar19 < 1) || (10000 < sVar19)) {
        if (*(int *)((int)local_e3c + 0x39) == 0) {
          if (local_e3c[9] == 0) {
            *(u16 *)(iVar7 + 10) = 1;
          }
          else {
            local_e30 = (int)*(short *)(local_e3c[9] + 0x80);
            /* This scale is converted at 0x00537e7b. */
            uVar5 = TRUNC(SCALE(local_e30, 0x968978));
            *(u16 *)(iVar7 + 10) = uVar5;
          }
        }
        else {
          *(u16 *)(iVar7 + 10) = *(u16 *)(*(int *)((int)local_e3c + 0x39) + 0x80);
        }
      }
      else {
        *(short *)(iVar7 + 10) = sVar19;
      }
    }
    else {
      *(short *)(iVar7 + 10) = sVar20;
    }
  }
  sVar4 = *(short *)(iVar7 + 10);
  if (sVar4 < 1) {
    sVar24 = 1;
  }
  else {
    sVar24 = 10000;
    if (sVar4 < 0x2711) {
      sVar24 = sVar4;
    }
  }
  *(short *)(iVar7 + 10) = sVar24;
  if ((sVar20 < 1) || (10000 < sVar20)) {
    if ((sVar24 < 1) || (10000 < sVar24)) {
      if ((sVar19 < 1) || (10000 < sVar19)) {
        if (*(int *)((int)local_e3c + 0x39) == 0) {
          if (local_e3c[9] == 0) {
            *(u16 *)(iVar7 + 8) = 1;
          }
          else {
            local_e30 = (int)*(short *)(local_e3c[9] + 0x80);
            /* This scale is converted at 0x00537f26. */
            uVar5 = TRUNC(SCALE(local_e30, 0x968978));
            *(u16 *)(iVar7 + 8) = uVar5;
          }
        }
        else {
          local_e30 = (int)*(short *)(*(int *)((int)local_e3c + 0x39) + 0x80);
          /* This scale is converted at 0x00537eff. */
          uVar5 = TRUNC(SCALE(local_e30, 0x9689d8));
          *(u16 *)(iVar7 + 8) = uVar5;
        }
      }
      else {
        *(short *)(iVar7 + 8) = sVar19;
      }
    }
    else {
      *(short *)(iVar7 + 8) = sVar24;
    }
  }
  piVar21 = local_e3c;
  sVar4 = *(short *)(iVar7 + 8);
  if (sVar4 < 1) {
    sVar4 = 1;
  }
  else if (10000 < sVar4) {
    sVar4 = 10000;
  }
  *(short *)(iVar7 + 8) = sVar4;
  if ((*(int *)((int)local_e3c + 0x39) == 0) ||
     (*(int *)(*(int *)((int)local_e3c + 0x39) + 0x53) == *(int *)((int)local_e3c + 0x1a))) {
    *(short *)(iVar7 + 8) = sVar24;
  }
  if ((*(short *)(iVar7 + 4) < 1) || (200 < *(short *)(iVar7 + 4))) {
    if (*(int *)((int)local_e3c + 0x39) == 0) {
      if (local_e3c[9] == 0) {
        sVar4 = cm_fn_0090cfc0(100);
        *(short *)(iVar7 + 4) = sVar4 + 1;
      }
      else {
        sVar4 = *(short *)(local_e3c[9] + 0x80);
        *(short *)(iVar7 + 4) =
             (sVar4 / 0x32 + (sVar4 >> 0xf)) - (short)((long long)(int)sVar4 * 0x51eb851f >> 0x3f);
      }
    }
    else {
      sVar4 = *(short *)(*(int *)((int)local_e3c + 0x39) + 0x80);
      *(short *)(iVar7 + 4) =
           (sVar4 / 0x32 + (sVar4 >> 0xf)) - (short)((long long)(int)sVar4 * 0x51eb851f >> 0x3f);
    }
  }
  if ((*(short *)(iVar7 + 6) < 1) || (200 < *(short *)(iVar7 + 6))) {
    sVar20 = cm_fn_0090cfc0(200);
    sVar4 = sVar20 + 1;
    if ((short)(sVar20 + 1) < *(short *)(iVar7 + 4)) {
      sVar4 = *(short *)(iVar7 + 4);
    }
    *(short *)(iVar7 + 6) = sVar4;
  }
  if ((*(int **)((int)piVar21 + 0x1a) != (int *)0x0) && (*(char *)(iVar7 + 0x13) == '\0')) {
    iVar10 = **(int **)((int)piVar21 + 0x1a);
    if (((iVar10 == DAT_009cf2dc) ||
        (((iVar10 == DAT_009cf2e4 || (iVar10 == DAT_009cf45c)) || (iVar10 == DAT_009cf3e4)))) ||
       ((iVar10 == DAT_009cf510 || (iVar10 == DAT_009cf408)))) {
      cVar18 = cm_fn_0090cfc0(0xe);
      uVar6 = 8;
      cVar18 = '\r' - cVar18;
    }
    else {
      cVar18 = cm_fn_0090cfc0(5);
      uVar6 = 7;
      cVar18 = '\x05' - cVar18;
    }
    cVar2 = cm_fn_0090cfc0(uVar6);
    *(char *)(iVar7 + 0x13) = cVar18 + cVar2;
  }
  cm_fn_0053a8b0((u8 *)(iVar7),(u32)(piVar21),(u8 *)(&local_dfc),0);
  if (local_dfc != -0x7f) {
    psVar23 = &local_dfc;
    sVar4 = local_dfc;
LAB_00538099:
    if ((0 < sVar4) && (*psVar23 < 0x15)) goto code_r0x005380a5;
    local_e2c = 0;
    if (((*(char *)((int)piVar21 + 0x3d) == '\x05') && (*(int *)((int)piVar21 + 0x39) != 0)) &&
       (0x186a < *(short *)(*(int *)((int)piVar21 + 0x39) + 0x80))) {
      if ((*(char *)(iVar7 + 0x13) < '\x01') || ('\x14' < *(char *)(iVar7 + 0x13))) {
        if ((*(int **)((int)piVar21 + 0x1a) == (int *)0x0) ||
           (**(int **)((int)piVar21 + 0x1a) != DAT_009cf360)) {
          cVar18 = cm_fn_0090cfc0(0xe);
          cVar18 = cVar18 + '\a';
        }
        else {
          cVar18 = cm_fn_0090cfc0(0x10);
          cVar18 = cVar18 + '\x01';
        }
        *(char *)(iVar7 + 0x13) = cVar18;
      }
      if ((*(char *)(iVar7 + 0xe) < '\x01') || ('\x14' < *(char *)(iVar7 + 0xe))) {
        if (*(short *)(*(int *)((int)piVar21 + 0x39) + 0x80) < 0x1e47) {
          cVar18 = cm_fn_0090cfc0(9);
          cVar18 = cVar18 + '\f';
        }
        else if ((*(int **)((int)piVar21 + 0x1a) == (int *)0x0) ||
                (**(int **)((int)piVar21 + 0x1a) != DAT_009cf360)) {
          cVar18 = cm_fn_0090cfc0(8);
          cVar18 = cVar18 + '\r';
        }
        else {
          cVar18 = cm_fn_0090cfc0(4);
          cVar18 = cVar18 + '\r';
        }
        *(char *)(iVar7 + 0xe) = cVar18;
      }
      if ((*(char *)(iVar7 + 0x1b) < '\x01') || ('\x14' < *(char *)(iVar7 + 0x1b))) {
        cVar18 = cm_fn_0090cfc0(0xd);
        *(char *)(iVar7 + 0x1b) = cVar18 + '\b';
      }
      if ((*(char *)(iVar7 + 0x1f) < '\x01') || ('\x14' < *(char *)(iVar7 + 0x1f))) {
        cVar18 = cm_fn_0090cfc0(0xd);
        *(char *)(iVar7 + 0x1f) = cVar18 + '\b';
      }
      if ((*(char *)(iVar7 + 0x21) < '\x01') || ('\x14' < *(char *)(iVar7 + 0x21))) {
        if (*(short *)(*(int *)((int)piVar21 + 0x39) + 0x80) < 0x1e47) {
          cVar18 = cm_fn_0090cfc0(0xb);
          cVar18 = cVar18 + '\n';
        }
        else if ((*(int **)((int)piVar21 + 0x1a) == (int *)0x0) ||
                (**(int **)((int)piVar21 + 0x1a) != DAT_009cf360)) {
          cVar18 = cm_fn_0090cfc0(9);
          cVar18 = cVar18 + '\f';
        }
        else {
          cVar18 = cm_fn_0090cfc0(7);
          cVar18 = cVar18 + '\x0e';
        }
        *(char *)(iVar7 + 0x21) = cVar18;
      }
    }
    local_e30 = 0xfa;
    iVar10 = local_e10;
    do {
      iVar16 = cm_fn_0090cfc0(DAT_00ae2364);
      iVar16 = (u32)DAT_00ae23bc + (u32)iVar16 * 0x6e;
      iVar14 = CM_GLOBAL(volatile u32, (u32)iVar16 + 0x69);
      if (iVar14 != 0 && (u16)(CM_GLOBAL(volatile s16, (u32)iVar14 + 4) - 1) < 200) {
        local_e35 = '\0';
        if (DAT_009b59b9 != '\0') {
          iVar13 = 0;
          do {
            *(u16 *)((int)&DAT_00ae18bc + iVar13) = 0xff81;
            *(u16 *)((int)&DAT_00ae2238 + iVar13) = 0xff81;
            (&DAT_00ae18be)[iVar13] = 0x81;
            (&DAT_00ae223a)[iVar13] = 0x81;
            iVar13 = iVar13 + 3;
          } while (iVar13 < 0xbd);
          DAT_009b59b9 = '\0';
        }
        cm_fn_0053a8b0((u8 *)(iVar7),(u32)(local_e3c),(u8 *)(&DAT_00ae18bc),0);
        cm_fn_0053a8b0((u8 *)(iVar14),iVar16,(u8 *)(&DAT_00ae2238),0);
        s16 other = CM_GLOBAL(volatile s16, (u32)iVar14 + 4);
        uVar12 = (int)CM_GLOBAL(volatile s16, (u32)iVar7 + 4) - other;
        uVar17 = (int)uVar12 >> 0x1f;
        local_e10 = (uVar12 ^ uVar17) - uVar17;
        /* This distance is converted at 0x005382d2. */
        iVar16 = TRUNC(SCALE(local_e10, 0x968e18));
        if ((s16)DAT_00ae18bc != -0x7f) {
          iVar13 = 0;
          do {
            sVar4 = *(short *)((int)&DAT_00ae2238 + iVar13);
            if ((sVar4 < 1) || (0x14 < sVar4)) {
              iVar16 = iVar16 + 100;
            }
            else {
              sVar20 = *(short *)((int)&DAT_00ae18bc + iVar13);
              if ((0 < sVar20) && (sVar20 < 0x15)) {
                uVar12 = ((int)sVar20 - (int)sVar4) >> 0x1f;
                iVar16 = iVar16 + ((((int)sVar20 - (int)sVar4) ^ uVar12) - uVar12) * 0x10;
              }
            }
            local_e35 = local_e35 + '\x01';
            iVar13 = local_e35 * 3;
          } while (*(short *)((int)&DAT_00ae18bc + iVar13) != -0x7f);
        }
        if ((iVar16 < iVar10) || (local_e2c == 0)) {
          local_e2c = iVar14;
          iVar10 = iVar16;
        }
      }
      iVar16 = local_e2c;
      local_e30 = local_e30 + -1;
    } while (local_e30 != 0);
    local_e10 = iVar10;
    if (local_e2c != 0) {
      cm_fn_0053a8b0((u8 *)(local_e2c),(u32)(local_e3c),(u8 *)(&local_bc0),0);
      sVar4 = *(short *)(iVar7 + 4);
      iVar10 = CONCAT22((short)((u32)iVar10 >> 0x10),sVar4);
      if ((sVar4 < 1) || (200 < sVar4)) {
        iVar14 = cm_fn_0090cfc0(100);
        iVar10 = iVar14 + 1;
      }
      sVar4 = *(short *)(iVar16 + 4);
      local_e30 = CONCAT22((short)((u32)iVar14 >> 0x10),sVar4);
      if ((sVar4 < 1) || (200 < sVar4)) {
        local_e30 = iVar10;
      }
      piVar21 = local_e3c;
      if (local_dfc != -0x7f) {
        psVar23 = &local_dfc;
        iVar16 = 0;
        do {
          if ((*psVar23 < 1) || (0x14 < *(short *)((int)&local_dfc + iVar16))) {
            if ((*(short *)((int)&local_bc0 + iVar16) < 1) ||
               (0x14 < *(short *)((int)&local_bc0 + iVar16))) {
              cVar18 = cm_fn_0090cfc0(6);
              sVar4 = *(short *)(iVar7 + 4);
              cVar18 = (s8)(cVar18 + sVar4 / 10 - 3);
              if (cVar18 < '\x01') goto LAB_00538430;
              if (cVar18 < '\x15') goto LAB_00538498;
              *(u16 *)((int)&local_dfc + iVar16) = 0x14;
            }
            else {
              iVar14 = (int)(short)local_e30;
              cVar18 = *(volatile s8 *)(frame + 0x290 + iVar16);
              cVar2 = cm_fn_0090cfc0(6);
              cVar18 = (char)(((short)iVar10 - iVar14) / 10) + cVar18 + cVar2 + -3;
              if (cVar18 < '\x01') {
LAB_00538430:
                cVar18 = cm_fn_0090cfc0(8);
                *(short *)((int)&local_dfc + iVar16) = (short)(char)(cVar18 + '\x01');
              }
              else if (cVar18 < '\x15') {
LAB_00538498:
                *(short *)((int)&local_dfc + iVar16) = (short)cVar18;
              }
              else {
                *(u16 *)((int)&local_dfc + iVar16) = 0x14;
              }
            }
          }
          psVar1 = (short *)((int)&uStack_df9 + iVar16);
          psVar23 = (short *)((int)&uStack_df9 + iVar16);
          iVar16 = iVar16 + 3;
          piVar21 = local_e3c;
        } while (*psVar1 != -0x7f);
      }
      goto LAB_00538554;
    }
    if (local_dfc != -0x7f) {
      psVar23 = &local_dfc;
      do {
        if ((*psVar23 < 1) || (0x14 < *psVar23)) {
          cVar18 = cm_fn_0090cfc0(7);
          sVar4 = *(short *)(iVar7 + 4);
          cVar18 = (s8)(cVar18 + sVar4 / 10 - 3);
          if (cVar18 < '\x01') {
            cVar18 = cm_fn_0090cfc0(8);
            *psVar23 = (short)(char)(cVar18 + '\x01');
          }
          else if (cVar18 < '\x15') {
            *psVar23 = (short)cVar18;
          }
          else {
            *psVar23 = 0x14;
          }
        }
        psVar23 = (short *)((int)psVar23 + 3);
      } while (*psVar23 != -0x7f);
    }
    piVar21 = local_e3c;
    cm_fn_0053a980((void *)(iVar7),(u32)(local_e3c),&local_dfc);
    goto LAB_00538561;
  }
LAB_00538554:
  cm_fn_0053a980((void *)(iVar7),(u32)(piVar21),&local_dfc);
  piVar21 = local_e3c;
LAB_00538561:
  if ((*(char *)((int)piVar21 + 0x3d) == '\t') && (iVar10 = cm_fn_0090cfc0(100), iVar10 != 0)) {
    *(u8 *)(iVar7 + 0xf) = 1;
    *(u8 *)(iVar7 + 0x1e) = 1;
    if (*(char *)(iVar7 + 0x17) < '\x05') {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x17) = cVar18 + '\x04';
    }
    if (*(char *)(iVar7 + 0x18) < '\x04') {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x18) = cVar18 + '\x03';
    }
    if ('\b' < *(char *)(iVar7 + 0x10)) {
      cVar18 = cm_fn_0090cfc0(8);
      *(char *)(iVar7 + 0x10) = cVar18 + '\x01';
    }
    if ('\b' < *(char *)(iVar7 + 0x11)) {
      cVar18 = cm_fn_0090cfc0(8);
      *(char *)(iVar7 + 0x11) = cVar18 + '\x01';
    }
    if ('\x05' < *(char *)(iVar7 + 0x12)) {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x12) = cVar18 + '\x01';
    }
    if ('\x05' < *(char *)(iVar7 + 0x13)) {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x13) = cVar18 + '\x01';
    }
    cVar18 = *(char *)(iVar7 + 0x1a);
joined_r0x005386ec:
    if ('\x05' < cVar18) {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x1a) = cVar18 + '\x01';
    }
  }
  else if ((*(char *)((int)piVar21 + 0x3d) == '\b') && (iVar10 = cm_fn_0090cfc0(100), iVar10 != 0)) {
    *(u8 *)(iVar7 + 0xf) = 1;
    *(u8 *)(iVar7 + 0x1e) = 1;
  }
  else if ((*(char *)((int)piVar21 + 0x3d) == '\n') && (iVar10 = cm_fn_0090cfc0(100), iVar10 != 0)) {
    *(u8 *)(iVar7 + 0xf) = 1;
    if (*(char *)(iVar7 + 0x1e) < '\x05') {
      cVar18 = cm_fn_0090cfc0(10);
      *(char *)(iVar7 + 0x1e) = cVar18 + '\x04';
    }
    if ('\x05' < *(char *)(iVar7 + 0x10)) {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x10) = cVar18 + '\x01';
    }
    if ('\x05' < *(char *)(iVar7 + 0x11)) {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x11) = cVar18 + '\x01';
    }
    if ('\x05' < *(char *)(iVar7 + 0x12)) {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x12) = cVar18 + '\x01';
    }
    if ('\x05' < *(char *)(iVar7 + 0x13)) {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x13) = cVar18 + '\x01';
    }
    if ('\x05' < *(char *)(iVar7 + 0x17)) {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x17) = cVar18 + '\x01';
    }
    if ('\x05' < *(char *)(iVar7 + 0x18)) {
      cVar18 = cm_fn_0090cfc0(5);
      *(char *)(iVar7 + 0x18) = cVar18 + '\x01';
    }
    cVar18 = *(char *)(iVar7 + 0x1a);
    goto joined_r0x005386ec;
  }
  iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_Alex_Ferguson_009b63e0));
  if (iVar10 == 0) {
    iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_George_Graham_009b63d0));
    if ((((iVar10 == 0) && (iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_Joe_Kinnear_009b63c4)), iVar10 == 0)) &&
        (iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_Arsene_Wenger_009b63b4)), iVar10 == 0)) &&
       (iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_Ruud_Gullit_009b63a8)), iVar10 == 0)) {
      iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_John_Gregory_009b6398));
      if (((iVar10 == 0) && (iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_Harry_Redknapp_009b6388)), iVar10 == 0))
         && ((iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_Bryan_Robson_009b6378)), iVar10 == 0 &&
             ((iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_Walter_Smith_009b6368)), iVar10 == 0 &&
              (iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_Jim_Smith_009b635c)), iVar10 == 0)))))) {
        iVar10 = cm_fn_0084b8b0((u32)(piVar21),(const u8 *)(s_Glenn_Hoddle_009b634c));
        if (iVar10 == 0) {
          s8 role = *(volatile s8 *)((u32)iVar7 + 0x43);
          if (role == 0 || role >= 10) {
            uVar6 = cm_fn_0090cfc0(0x1a);
            if (uVar6 <= 0x19) {
              u8 index = CM_GLOBAL(volatile u8, 0x538ba0 + uVar6);
              switch (CM_GLOBAL(volatile u32, 0x538b7c + 4u * index)) {
              case 0x53881f: role = 0; break;
              case 0x538825: role = 1; break;
              case 0x538843: role = 2; break;
              case 0x538849: role = 3; break;
              case 0x53882b: role = 4; break;
              case 0x538831: role = 5; break;
              case 0x5387f0: role = 6; break;
              case 0x538837: role = 7; break;
              case 0x53883d: role = 8; break;
              default: goto role_done;
              }
              *(volatile s8 *)((u32)iVar7 + 0x43) = role;
            }
          }
        }
        else {
          *(u8 *)(iVar7 + 0x43) = 6;
        }
      }
      else {
        *(u8 *)(iVar7 + 0x43) = 2;
      }
    }
    else {
      *(u8 *)(iVar7 + 0x43) = 3;
    }
  }
  else {
    *(u8 *)(iVar7 + 0x43) = 3;
    *(u8 *)(iVar7 + 0x13) = 7;
    *(u8 *)(iVar7 + 0xe) = 0x11;
  }
role_done:
  for (u32 offset = 0x23; offset != 0x43; offset += 4)
    CM_GLOBAL(volatile u32, (u32)iVar7 + offset) = 0;
  if ((*(char *)((int)piVar21 + 0x3d) == '\0') && ((char)piVar21[10] == '\0')) {
    if (*(int *)((int)piVar21 + 0x61) == 0) {
      if ((*(char *)(iVar7 + 0x21) < '\v') || (*(char *)(iVar7 + 0x1b) < '\v')) {
        if (((*(char *)(iVar7 + 0x10) < '\a') && (*(char *)(iVar7 + 0x11) < '\a')) ||
           ((*(char *)(iVar7 + 0x1b) < '\v' || (*(char *)(iVar7 + 0x21) < '\v')))) {
          if ((*(char *)(iVar7 + 0x10) < '\a') && (*(char *)(iVar7 + 0x11) < '\a')) {
            *(char *)((int)piVar21 + 0x3d) = ('\n' < *(char *)(iVar7 + 0x1e)) + '\t';
          }
          else {
            *(u8 *)((int)piVar21 + 0x3d) = 8;
          }
        }
        else {
          *(u8 *)((int)piVar21 + 0x3d) = 6;
        }
      }
      else {
        *(u8 *)((int)piVar21 + 0x3d) = 5;
      }
    }
    else {
      *(u8 *)((int)piVar21 + 0x3d) = 0xb;
    }
  }
LAB_005388cf:
  piVar21 = local_e3c;
  if (local_e3c == (int *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8),0,0,local_100,local_300);
    uVar6 = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar6,local_100,local_300,0x312e);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = piVar21;
    cVar18 = -1;
  }
  else if ((int)(short)local_e3c[4] == (int)*param_1 || (int)(short)local_e3c[4] - (int)*param_1 < 0
          ) {
    cVar18 = (char)param_1[1] - *(char *)((int)local_e3c + 0x12);
  }
  else {
    cVar18 = ((char)param_1[1] - *(char *)((int)local_e3c + 0x12)) + -1;
  }
  *(short *)(piVar21 + 6) = (short)cVar18;
  local_e04 = local_e04 + 1;
  local_e3c = (int *)((int)piVar21 + 0x6e);
  count = DAT_00ae2364;
  if (count <= local_e04) goto LAB_0053898b;
  goto LAB_00535ba7;
code_r0x005380a5:
  sVar4 = *(short *)((int)psVar23 + 3);
  psVar23 = (short *)((int)psVar23 + 3);
  if (sVar4 == -0x7f) goto LAB_00538554;
  goto LAB_00538099;
}
