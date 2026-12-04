/* Draft for preferred-image VA 0x006a1d60, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 246: cast argument 1 of cm_fn_005409b0 to (u32 *); line 244: cast argument 1 of cm_fn_0053b900 to (u32 *); line 242: cast argument 4 of cm_fn_0053e140 to (u32); line 236: cast argument 2 of cm_fn_006181d0 to (u32); line 233: cast argument 2 of cm_fn_00944c9f to (u32); line 233: cast argument 1 of cm_fn_00944c9f to (u32); line 230: cast argument 2 of cm_fn_00944c9f to (u32); line 230: cast argument 1 of cm_fn_00944c9f to (u32); line 227: cast argument 4 of cm_fn_0053e2e0 to (u32); line 227: cast argument 2 of cm_fn_0053e2e0 to (u32); line 227: cast argument 1 of cm_fn_0053e2e0 to (u32); line 225: cast argument 1 of cm_fn_00785830 to (void *); line 219: cast argument 4 of cm_fn_0053e140 to (u32); line 217: cast argument 1 of cm_fn_00785830 to (void *); line 216: cast argument 1 of cm_fn_00785830 to (void *); line 215: cast argument 1 of cm_fn_00785830 to (void *); line 214: cast argument 1 of cm_fn_00785830 to (void *); line 213: cast argument 1 of cm_fn_00785830 to (void *); line 212: cast argument 1 of cm_fn_00785830 to (void *); line 211: cast argument 1 of cm_fn_00785830 to (void *); line 210: cast argument 1 of cm_fn_00785830 to (void *); line 209: cast argument 1 of cm_fn_00785830 to (void *); line 208: cast argument 1 of cm_fn_00785830 to (void *); line 204: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 204: cast argument 1 of cm_fn_004ae8a0 to (u32); line 202: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 202: cast argument 1 of cm_fn_004ae8 */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define DAT_00991944 CM_GLOBAL(u8, 0x00991944)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define _00a072b0 ((char *)0x00a072b0)
#define _00a0736c ((char *)0x00a0736c)
#define _00a07848 ((char *)0x00a07848)
#define _00a08208 ((char *)0x00a08208)
#define _00a08934 ((char *)0x00a08934)
#define _00a08b04 ((char *)0x00a08b04)
#define _00a08c48 ((char *)0x00a08c48)
#define _00a09394 ((char *)0x00a09394)
#define _00a09494 ((char *)0x00a09494)
#define ___00a09c68 ((char *)0x00a09c68)
#define ___00a09dc4 ((char *)0x00a09dc4)
#define _h_00a070b0 ((char *)0x00a070b0)
#define _h_00a071a4 ((char *)0x00a071a4)
#define _h_00a07440 ((char *)0x00a07440)
#define _h_00a07a08 ((char *)0x00a07a08)
#define _h_00a07ac4 ((char *)0x00a07ac4)
#define _h_00a07fdc ((char *)0x00a07fdc)
#define _h_00a080f0 ((char *)0x00a080f0)
#define _h_00a08624 ((char *)0x00a08624)
#define _h_00a086f8 ((char *)0x00a086f8)
#define _h_00a08dfc ((char *)0x00a08dfc)
#define _h_00a09534 ((char *)0x00a09534)
#define _h_00a09608 ((char *)0x00a09608)
#define _h_00a09848 ((char *)0x00a09848)
#define _h_00a09950 ((char *)0x00a09950)
#define _h_00a099e8 ((char *)0x00a099e8)
#define _h_00a09ac8 ((char *)0x00a09ac8)
#define _r_00a08f40 ((char *)0x00a08f40)
#define _r_00a09030 ((char *)0x00a09030)
#define _r_00a090f0 ((char *)0x00a090f0)
#define _r_00a091a8 ((char *)0x00a091a8)
#define _r_00a09d6c ((char *)0x00a09d6c)
#define _s_00a09bb0 ((char *)0x00a09bb0)
#define _s_00a09c08 ((char *)0x00a09c08)
#define _s_00a09cb8 ((char *)0x00a09cb8)
#define _s_00a09d10 ((char *)0x00a09d10)
#define eg_Evert_00a07540 ((char *)0x00a07540)
#define eg_Evert_00a07ccc ((char *)0x00a07ccc)
#define eg_Evert_00a07e7c ((char *)0x00a07e7c)
#define s_Due_to_continual_under_performan_00a0772c ((char *)0x00a0772c)
#define s_Due_to_overwhelming_supporter_pr_00a0764c ((char *)0x00a0764c)
#define s_Due_to_overwhelming_supporter_pr_00a08338 ((char *)0x00a08338)
#define s_Due_to_overwhelming_supporter_pr_00a092d0 ((char *)0x00a092d0)
#define s_Due_to_overwhelming_supporter_pr_00a09788 ((char *)0x00a09788)
#define s_Due_to_reports_that_the_players_h_00a07bbc ((char *)0x00a07bbc)
#define s_Due_to_reports_that_the_players_h_00a087f8 ((char *)0x00a087f8)
#define s_Due_to_the_club_s_poor_league_po_00a07924 ((char *)0x00a07924)
#define s_Due_to_the_club_s_poor_league_po_00a08528 ((char *)0x00a08528)
#define s_Following_a_run_of_poor_results__00a09210 ((char *)0x00a09210)
#define s_Following_a_run_of_poor_results__00a096d0 ((char *)0x00a096d0)
#define s_Following_a_string_of_bad_result_00a08434 ((char *)0x00a08434)
#define s_Sedgefordian_00a09ba0 ((char *)0x00a09ba0)
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_004ae660; ECX before call at 0x006a2022: 0x006a2020 mov ecx, ebx; ECX before call at 0x006a2cac: 0x006a2caa mov ecx, ebp */
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self,u32 arg1);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_004ae8a0; ECX before call at 0x006a2070: 0x006a206e mov ecx, ebx; ECX before call at 0x006a208a: 0x006a2081 mov ecx, ebx; ECX before call at 0x006a2cfe: 0x006a2cf5 mov ecx, ebp; ECX before call at 0x006a2d2f: 0x006a2d2d mov ecx, ebp; ECX before call at 0x006a2d64: 0x006a2d62 mov ecx, ebp */
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e2e0(u32 first_name, u32 second_name, u32 preferred, u32 output, s16 size, u8 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32 CM_CDECL cm_fn_005409b0(u32 *input);
extern unsigned long long CM_CDECL cm_fn_006181d0(u32 arg1,u32 arg2, u32 arg3,u32 arg4);
extern char * CM_CDECL cm_fn_0066f4e0(void *param_1, char *param_2, ...);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00785830; ECX before call at 0x006a1d81: 0x006a1d79 mov ecx, esi; ECX before call at 0x006a1d8c: 0x006a1d88 mov ecx, esi; ECX before call at 0x006a1d99: 0x006a1d93 mov ecx, esi; ECX before call at 0x006a1da6: 0x006a1da0 mov ecx, esi; ECX before call at 0x006a1db3: 0x006a1dad mov ecx, esi; ECX before call at 0x006a1dc0: 0x006a1dba mov ecx, esi; ECX before call at 0x006a1dcb: 0x006a1dc7 mov ecx, esi; ECX before call at 0x006a1dd8: 0x006a1dd2 mov ecx, esi; ECX before call at 0x006a1de3: 0x006a1ddf mov ecx, esi; ECX before call at 0x006a1df0: 0x006a1dea mov ecx, esi; ECX before call at 0x006a1e26: 0x006a1e24 mov ecx, esi; ECX before call at 0x006a209c: not written after the call at 0x006a208a; ECX before call at 0x006a20a9: 0x006a20a3 mov ecx, esi; ECX before call at 0x006a20b6: 0x006a20b0 mov ecx, esi; ECX before call at 0x006a20c3: 0x006a20bd mov ecx, esi; ECX before call at 0x006a20d0: 0x006a20ca mov ecx, esi; ECX before call at 0x006a20dd: 0x006a20d7 mov ecx, esi; ECX before call at 0x006a20e8: 0x006a20e4 mov ecx, esi; ECX before call at 0x006a20f5: 0x006a20ef mov ecx, esi; ECX before call at 0x006a2100: 0x006a20fc mov ecx, esi; ECX before call at 0x006a210b: 0x006a2107 mov ecx, esi; ECX before call at 0x006a2118: 0x006a2112 mov ecx, esi; ECX before call at 0x006a2153: 0x006a2151 mov ecx, esi */
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
/* NEEDS-REVIEW: receiver missing for CM_THISCALL cm_fn_00785a20; ECX before call at 0x006a1e13: 0x006a1e11 mov ecx, esi; ECX before call at 0x006a1e2e: 0x006a1e2c mov ecx, esi; ECX before call at 0x006a2140: 0x006a213e mov ecx, esi; ECX before call at 0x006a215b: 0x006a2159 mov ecx, esi */
extern u32 CM_THISCALL cm_fn_00785a20(u32 self, s8 index, u32 destination, u32 count);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 * cm_fn_00945a60(u32 *param_1,char *param_2);

void CM_STDCALL cm_fn_006a1d60(u32 param_1,int param_2,u32 param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  u32 uVar8;
  u32 iVar9;
  int iVar10;
  u32 uVar11;
  u32 uVar12;
  u32 uVar13;
  char *pcVar14;
  char *pcVar15 __attribute__((unused));
  char *pcVar16;
  char *pcVar17 __attribute__((unused));
  char *pcVar18 __attribute__((unused));
  u8 *puVar19;
  char *pcVar20;
  u32 uVar21;
  char *pcVar22;
  char local_6a8 [400];
  char local_518 [400];
  u8 local_388 [52];
  u8 local_354 [52];
  char local_320 [400];
  char local_190 [400];
  
  if (param_2 == 0) {
    iVar5 = cm_fn_00785830((void *)param_1, 0);
    uVar6 = cm_fn_00785830((void *)param_1, (1));
    uVar7 = cm_fn_00785830((void *)param_1, (2));
    uVar8 = cm_fn_00785830((void *)param_1, (3));
    cVar2 = cm_fn_00785830((void *)param_1, (4));
    iVar9 = cm_fn_00785830((void *)param_1, (5));
    cVar3 = cm_fn_00785830((void *)param_1, (7));
    iVar10 = cm_fn_00785830((void *)param_1, (8));
    uVar11 = cm_fn_00785830((void *)param_1, (9));
    uVar12 = cm_fn_00785830((void *)param_1, (10));
    if (iVar5 < (s32)((u32)DAT_00ae2364 - 0x10u)) {
      cm_fn_0053e140(uVar6,uVar7,uVar8,(u32)(local_518),400,5,iVar5);
    }
    else {
      cm_fn_00785a20(param_1, 0xd, (u32)local_388, 0x33);
      puVar19 = local_354;
      uVar21 = 0x33;
      uVar13 = cm_fn_00785830((void *)param_1, (0xc));
      cm_fn_00785a20(param_1, (s8)uVar13, (u32)puVar19, uVar21);
      cm_fn_0053e2e0((u32)(local_388),(u32)(local_354),0,(u32)(local_518),400,1,0xffffffff);
    }
    if (iVar10 == -1) {
      local_320[0] = '\0';
    }
    else {
      cm_fn_0053e140(iVar10,uVar11,uVar12,(u32)(local_320),400,5,0xffffffff);
    }
    iVar9 = iVar9 * 0x245u;
    cm_fn_00944c9f((u32)(local_6a8),(u32)(&DAT_00991944),(u32)DAT_00ae23b4 + 0x38u + iVar9);
    if (cVar2 == '\x01') {
      if (cVar3 == '\x01') {
        pcVar22 = local_518;
        pcVar20 = local_6a8;
        iVar10 = (int)*(char *)((u32)DAT_00ae23b4 + 0x52u + iVar9);
        pcVar16 = _s_00a09bb0;
      }
      else if (cVar3 == '\x02') {
        pcVar22 = local_518;
        pcVar20 = local_6a8;
        iVar10 = (int)*(char *)((u32)DAT_00ae23b4 + 0x52u + iVar9);
        pcVar16 = _s_00a09c08;
      }
      else {
        if (cVar3 != '\x03') goto LAB_006a2014;
        pcVar22 = local_518;
        pcVar20 = local_6a8;
        iVar10 = (int)*(char *)((u32)DAT_00ae23b4 + 0x52u + iVar9);
        pcVar16 = ___00a09c68;
      }
    }
    else if (cVar2 == '\x02') {
      if (cVar3 == '\x01') {
        pcVar22 = local_518;
        pcVar20 = local_6a8;
        iVar10 = (int)*(char *)((u32)DAT_00ae23b4 + 0x52u + iVar9);
        pcVar16 = _s_00a09cb8;
      }
      else {
        if (cVar3 != '\x02') {
          if (cVar3 != '\x03') goto LAB_006a2014;
          cVar2 = *(char *)((u32)DAT_00ae23b4 + 0x52u + iVar9);
          goto LAB_006a1f3f;
        }
        pcVar22 = local_518;
        pcVar20 = local_6a8;
        iVar10 = (int)*(char *)((u32)DAT_00ae23b4 + 0x52u + iVar9);
        pcVar16 = _s_00a09d10;
      }
    }
    else if (cVar2 == '\x03') {
      pcVar22 = local_518;
      pcVar20 = local_6a8;
      iVar10 = (int)*(char *)((u32)DAT_00ae23b4 + 0x52u + iVar9);
      pcVar16 = ___00a09dc4;
    }
    else {
      cVar2 = *(char *)((u32)DAT_00ae23b4 + 0x52u + iVar9);
LAB_006a1f3f:
      iVar10 = (int)cVar2;
      pcVar22 = local_6a8;
      pcVar20 = local_518;
      pcVar16 = _r_00a09d6c;
    }
    cm_fn_0066f4e0(&DAT_00de1f64,pcVar16,iVar10,iVar10,pcVar20,pcVar22);
LAB_006a2014:
    cm_fn_004ae660((void *)param_3, (u32)&DAT_00de1f64);
    iVar10 = cm_fn_0053e990((u32)iVar5 * 0x6eu + (u32)DAT_00ae23bc,uVar6,uVar7,uVar8,0);
    if (iVar10 != 0) {
      cm_fn_004ae8a0(param_3, (const char *)(u32)(local_518), 0x7d7, (u32)iVar5 * 0x6eu + (u32)DAT_00ae23bc);
    }
    cm_fn_004ae8a0(param_3, (const char *)(u32)(local_6a8), 0x7d5, iVar9 + DAT_00ae23b4);
    return;
  }
  iVar5 = cm_fn_00785830((void *)param_1, 0);
  uVar6 = cm_fn_00785830((void *)param_1, (1));
  uVar7 = cm_fn_00785830((void *)param_1, (2));
  uVar8 = cm_fn_00785830((void *)param_1, (3));
  cVar2 = cm_fn_00785830((void *)param_1, (4));
  iVar9 = cm_fn_00785830((void *)param_1, (5));
  cVar3 = cm_fn_00785830((void *)param_1, (7));
  iVar10 = cm_fn_00785830((void *)param_1, (8));
  uVar11 = cm_fn_00785830((void *)param_1, (9));
  uVar12 = cm_fn_00785830((void *)param_1, (10));
  cVar4 = cm_fn_00785830((void *)param_1, (0xb));
  if (iVar5 < (s32)((u32)DAT_00ae2364 - 0x10u)) {
    cm_fn_0053e140(uVar6,uVar7,uVar8,(u32)(local_518),400,1,iVar5);
  }
  else {
    cm_fn_00785a20(param_1, 0xd, (u32)local_354, 0x33);
    puVar19 = local_388;
    uVar21 = 0x33;
    uVar13 = cm_fn_00785830((void *)param_1, (0xc));
    cm_fn_00785a20(param_1, (s8)uVar13, (u32)puVar19, uVar21);
    cm_fn_0053e2e0((u32)(local_354),(u32)(local_388),0,(u32)(local_518),400,1,0xffffffff);
  }
  iVar9 = iVar9 * 0x245u;
  cm_fn_00944c9f((u32)(local_6a8),(u32)(&DAT_00991944),iVar9 + 4 + DAT_00ae23b4);
  iVar1 = *(int *)(iVar9 + 0x53 + DAT_00ae23b4);
  if (iVar1 == 0) {
    cm_fn_00944c9f((u32)(local_190),(u32)(&DAT_00991944),s_Sedgefordian_00a09ba0);
  }
  else {
    cm_fn_006181d0(iVar1,(u32)(local_190),400,9);
  }
  if (iVar10 == -1) {
    local_320[0] = '\0';
  }
  else {
    cm_fn_0053e140(iVar10,uVar11,uVar12,(u32)(local_320),400,1,0xffffffff);
  }
  iVar10 = cm_fn_0053b900((u32 *)(iVar9 + DAT_00ae23b4));
  if (iVar10 != 0) {
    iVar10 = cm_fn_005409b0((u32 *)(iVar9 + DAT_00ae23b4));
    if (iVar10 == 0) {
      if (cVar2 == '\x01') {
        if (cVar4 == '\x02') {
          cm_fn_0066f4e0(&DAT_00de1f64,s_Following_a_run_of_poor_results__00a09210,100,100,local_518,
                       local_190);
          goto switchD_006a2953_caseD_d;
        }
        if (cVar4 == '\x04') {
          cm_fn_0066f4e0(&DAT_00de1f64,s_Due_to_overwhelming_supporter_pr_00a092d0,100,100,local_518,
                       local_190);
          goto switchD_006a2953_caseD_d;
        }
        if (cVar4 != '\x06') {
          cm_fn_0066f4e0(&DAT_00de1f64,_00a09494,100,100,local_518,
                       local_190);
          goto switchD_006a2953_caseD_d;
        }
        pcVar22 = local_190;
        pcVar16 = local_518;
        pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
        pcVar20 = local_6a8;
        pcVar15 = _00a09394;
        pcVar17 = (char *)0x64;
        pcVar18 = (char *)0x64;
      }
      else if (cVar2 == '\x03') {
        pcVar22 = local_190;
        pcVar20 = local_6a8;
        pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
        pcVar16 = local_518;
        pcVar15 = _h_00a09534;
        pcVar17 = (char *)0x64;
        pcVar18 = (char *)0x64;
      }
      else {
        pcVar22 = local_190;
        pcVar16 = local_518;
        pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
        pcVar20 = local_6a8;
        pcVar15 = _h_00a09608;
        pcVar17 = (char *)0x64;
        pcVar18 = (char *)0x64;
      }
    }
    else if (cVar2 == '\x01') {
      if (cVar4 == '\x02') {
        cm_fn_0066f4e0(&DAT_00de1f64,s_Following_a_run_of_poor_results__00a096d0,100,100,local_518,
                     local_190);
        goto switchD_006a2953_caseD_d;
      }
      if (cVar4 == '\x04') {
        cm_fn_0066f4e0(&DAT_00de1f64,s_Due_to_overwhelming_supporter_pr_00a09788,100,100,local_518,
                     local_190);
        goto switchD_006a2953_caseD_d;
      }
      if (cVar4 != '\x06') {
        cm_fn_0066f4e0(&DAT_00de1f64,_h_00a09950,100,100,local_518,
                     local_190);
        goto switchD_006a2953_caseD_d;
      }
      pcVar22 = local_190;
      pcVar16 = local_518;
      pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      pcVar20 = local_6a8;
      pcVar15 = _h_00a09848;
      pcVar17 = (char *)0x64;
      pcVar18 = (char *)0x64;
    }
    else if (cVar2 == '\x03') {
      pcVar22 = local_190;
      pcVar20 = local_6a8;
      pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      pcVar16 = local_518;
      pcVar15 = _h_00a099e8;
      pcVar17 = (char *)0x64;
      pcVar18 = (char *)0x64;
    }
    else {
      pcVar22 = local_190;
      pcVar16 = local_518;
      pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      pcVar20 = local_6a8;
      pcVar15 = _h_00a09ac8;
      pcVar17 = (char *)0x64;
      pcVar18 = (char *)0x64;
    }
    goto LAB_006a2c91;
  }
  if (cVar2 != '\x01') {
    if (cVar2 != '\x02') {
      if (cVar2 == '\x03') {
        iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
        cm_fn_0066f4e0(&DAT_00de1f64,_r_00a091a8,iVar10,iVar10,
                     local_518,local_6a8);
      }
      else {
        iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
        cm_fn_0066f4e0(&DAT_00de1f64,_r_00a091a8,iVar10,iVar10,
                     local_518,local_6a8);
      }
      goto switchD_006a2953_caseD_d;
    }
    if (cVar3 == '\x01') {
      pcVar22 = local_6a8;
      pcVar16 = local_518;
      pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      pcVar20 = local_6a8;
      pcVar15 = _r_00a08f40;
      pcVar17 = pcVar14;
      pcVar18 = pcVar14;
    }
    else if (cVar3 == '\x02') {
      pcVar22 = local_6a8;
      pcVar16 = local_518;
      pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      pcVar20 = local_6a8;
      pcVar15 = _r_00a09030;
      pcVar17 = pcVar14;
      pcVar18 = pcVar14;
    }
    else {
      pcVar22 = local_6a8;
      pcVar20 = local_6a8;
      pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      pcVar16 = local_518;
      pcVar15 = _r_00a090f0;
      pcVar17 = pcVar14;
      pcVar18 = pcVar14;
    }
    goto LAB_006a2c91;
  }
  if (cVar3 == '\x01') {
    if (local_320[0] != '\0') {
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_h_00a071a4,iVar10,iVar10,iVar10,
                   iVar10,local_518,local_6a8,local_320,local_6a8);
      goto switchD_006a2953_caseD_d;
    }
    pcVar22 = local_6a8;
    pcVar20 = local_6a8;
    pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    pcVar16 = local_518;
    pcVar15 = _h_00a070b0;
    pcVar17 = pcVar14;
    pcVar18 = pcVar14;
    goto LAB_006a2c91;
  }
  if (cVar3 == '\x02') {
    if (local_320[0] != '\0') {
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_00a0736c,iVar10,iVar10,iVar10,
                   iVar10,local_518,local_6a8,local_320,local_6a8);
      goto switchD_006a2953_caseD_d;
    }
    pcVar22 = local_6a8;
    pcVar20 = local_6a8;
    pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    pcVar16 = local_518;
    pcVar15 = _00a072b0;
    pcVar17 = pcVar14;
    pcVar18 = pcVar14;
    goto LAB_006a2c91;
  }
  if (cVar3 != '\x03') goto switchD_006a2953_caseD_d;
  if (local_320[0] != '\0') {
    switch(cVar4) {
    case '\0':
    case '\x01':
    case '\x03':
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_h_00a08624,iVar10,iVar10,iVar10,
                   iVar10,local_518,local_6a8,local_320,local_6a8);
      break;
    case '\x02':
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,s_Following_a_string_of_bad_result_00a08434,iVar10,iVar10,iVar10,
                   iVar10,local_518,local_6a8,local_320,local_6a8);
      break;
    case '\x04':
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,s_Due_to_overwhelming_supporter_pr_00a08338,iVar10,iVar10,iVar10,
                   iVar10,local_518,local_6a8,local_320,local_6a8);
      break;
    case '\x05':
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_h_00a08624,iVar10,iVar10,iVar10,
                   iVar10,local_518,local_6a8,local_320,local_6a8);
      break;
    default:
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_h_00a080f0,iVar10,iVar10,iVar10,
                   iVar10,local_518,local_6a8,local_320,local_6a8);
      break;
    case '\a':
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,s_Due_to_the_club_s_poor_league_po_00a08528,iVar10,iVar10,iVar10,
                   iVar10,local_518,local_6a8,local_320,local_6a8);
      break;
    case '\b':
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_00a08208,iVar10,iVar10,iVar10,
                   iVar10,local_6a8,local_320,local_518,local_6a8);
      break;
    case '\t':
      pcVar22 = local_518;
      pcVar20 = local_320;
      pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      pcVar16 = local_6a8;
      pcVar15 = s_Due_to_reports_that_the_players_h_00a087f8;
      pcVar17 = (char *)0x64;
      pcVar18 = local_518;
      goto LAB_006a2c91;
    case '\n':
      cVar2 = *(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      goto LAB_006a2aed;
    case '\v':
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_h_00a086f8,iVar10,iVar10,iVar10,
                   iVar10,local_518,local_6a8,local_320,local_6a8);
      break;
    case '\f':
      pcVar22 = local_518;
      pcVar20 = local_518;
      pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      pcVar16 = local_320;
      pcVar15 = _00a08c48;
      pcVar17 = (char *)0x64;
      pcVar18 = local_6a8;
      goto LAB_006a2c91;
    case '\r':
      pcVar22 = local_518;
      pcVar20 = local_518;
      pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      pcVar16 = local_320;
      pcVar15 = _00a08b04;
      pcVar17 = (char *)0x64;
      pcVar18 = local_6a8;
      goto LAB_006a2c91;
    case '\x0e':
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_00a08934,iVar10,iVar10,local_6a8
                   ,local_320,local_518,local_518);
      break;
    case '\x0f':
      iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_h_00a08dfc,iVar10,iVar10,
                   local_518,local_6a8,local_320,local_518);
    }
    goto switchD_006a2953_caseD_d;
  }
  switch(cVar4) {
  case '\0':
  case '\x01':
  case '\x05':
    cVar2 = *(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    goto LAB_006a2a6c;
  case '\x02':
    pcVar22 = local_6a8;
    pcVar16 = local_518;
    pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    pcVar20 = local_6a8;
    pcVar15 = _00a07848;
    pcVar17 = pcVar14;
    pcVar18 = pcVar14;
    break;
  case '\x03':
    cVar2 = *(char *)(iVar9 + 0x37 + DAT_00ae23b4);
LAB_006a2a6c:
    pcVar14 = (char *)(int)cVar2;
    pcVar22 = local_6a8;
    pcVar20 = local_6a8;
    pcVar16 = local_518;
    pcVar15 = _h_00a07a08;
    pcVar17 = pcVar14;
    pcVar18 = pcVar14;
    break;
  case '\x04':
    pcVar22 = local_6a8;
    pcVar16 = local_518;
    pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    pcVar20 = local_6a8;
    pcVar15 = s_Due_to_overwhelming_supporter_pr_00a0764c;
    pcVar17 = pcVar14;
    pcVar18 = pcVar14;
    break;
  default:
    pcVar22 = local_6a8;
    pcVar16 = local_518;
    pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    pcVar20 = local_6a8;
    pcVar15 = _h_00a07440;
    pcVar17 = pcVar14;
    pcVar18 = pcVar14;
    break;
  case '\a':
    pcVar22 = local_6a8;
    pcVar16 = local_518;
    pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    pcVar20 = local_6a8;
    pcVar15 = s_Due_to_the_club_s_poor_league_po_00a07924;
    pcVar17 = pcVar14;
    pcVar18 = pcVar14;
    break;
  case '\b':
    pcVar22 = local_6a8;
    pcVar16 = local_6a8;
    pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    pcVar20 = local_518;
    pcVar15 = eg_Evert_00a07540;
    pcVar17 = pcVar14;
    pcVar18 = pcVar14;
    break;
  case '\t':
    iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    cm_fn_0066f4e0(&DAT_00de1f64,s_Due_to_reports_that_the_players_h_00a07bbc,iVar10,iVar10,100,
                 local_518,local_6a8,local_518);
    goto switchD_006a2953_caseD_d;
  case '\n':
    cVar2 = *(char *)(iVar9 + 0x37 + DAT_00ae23b4);
LAB_006a2aed:
    iVar10 = (int)cVar2;
    cm_fn_0066f4e0(&DAT_00de1f64,s_Due_to_continual_under_performan_00a0772c,iVar10,iVar10,iVar10,
                 iVar10,local_518,local_6a8,local_320,local_6a8);
    goto switchD_006a2953_caseD_d;
  case '\v':
    pcVar22 = local_6a8;
    pcVar16 = local_518;
    pcVar14 = (char *)(int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    pcVar20 = local_6a8;
    pcVar15 = _h_00a07ac4;
    pcVar17 = pcVar14;
    pcVar18 = pcVar14;
    break;
  case '\f':
    iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    cm_fn_0066f4e0(&DAT_00de1f64,eg_Evert_00a07e7c,iVar10,iVar10,local_6a8,
                 local_518);
  case '\r':
    goto switchD_006a2953_caseD_d;
  case '\x0e':
    iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    cm_fn_0066f4e0(&DAT_00de1f64,eg_Evert_00a07ccc,iVar10,iVar10,local_6a8,
                 local_518,local_518);
    goto switchD_006a2953_caseD_d;
  case '\x0f':
    iVar10 = (int)*(char *)(iVar9 + 0x37 + DAT_00ae23b4);
    cm_fn_0066f4e0(&DAT_00de1f64,_h_00a07fdc,iVar10,iVar10,local_518,
                 local_6a8,local_518);
    goto switchD_006a2953_caseD_d;
  }
LAB_006a2c91:
  cm_fn_0066f4e0(&DAT_00de1f64,pcVar15,pcVar14,pcVar14,pcVar17,pcVar18,pcVar16,pcVar20,pcVar22);
switchD_006a2953_caseD_d:
  cm_fn_004ae660((void *)param_3, (u32)&DAT_00de1f64);
  iVar10 = cm_fn_0053e990((u32)iVar5 * 0x6eu + (u32)DAT_00ae23bc,uVar6,uVar7,uVar8,0);
  if (iVar10 != 0) {
    cm_fn_004ae8a0(param_3, (const char *)(u32)local_518, 0x7d7, (u32)iVar5 * 0x6eu + (u32)DAT_00ae23bc);
  }
  iVar5 = (int)(u32)cm_fn_00945a60(&DAT_00de1f64,local_6a8);
  if (iVar5 != 0) {
    cm_fn_004ae8a0(param_3, (const char *)(u32)local_6a8, 0x7d5, iVar9 + DAT_00ae23b4);
  }
  iVar5 = (int)(u32)cm_fn_00945a60(&DAT_00de1f64,local_190);
  if (iVar5 != 0) {
    cm_fn_004ae8a0(param_3, (const char *)(u32)local_190, 0x7d5, iVar9 + DAT_00ae23b4);
  }
  return;
}
