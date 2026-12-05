/* Preferred-image VA 0x00859fe0, image base 0x00400000, binary
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Translated from original instructions; UNVALIDATED until gate passes. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define SEL_00ae1050 CM_GLOBAL(u32, 0x00ae1050)
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
extern s32 CM_CDECL cm_fn_00540130(u32 p, u32 q);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u32 cm_fn_006e2000(int *param_1,char param_2,u8 *param_3,char param_4,u32 param_5,int *param_6, u32 param_7,int param_8,int param_9,u32 param_10,u32 param_11, u32 *param_12,u8 *param_13,u32 param_14,int param_15);
/* 0x0085a470 is thiscall (ECX = this object) with RET 8. */
extern void CM_THISCALL cm_fn_0085a470(u32 self, u32 param_1, int *param_2);
extern u8 CM_STDCALL cm_fn_0085a760(int *param_1, int *param_2);
extern u32 CM_STDCALL cm_fn_0085a850(u32 person, u32 club, volatile u32 value);
extern unsigned long long CM_CDECL cm_fn_00945333(volatile u32 base_arg, volatile u32 count_arg, volatile u32 width_arg, volatile u32 compare_arg);

void CM_THISCALL cm_fn_00859fe0(u32 self, u32 param_1, u32 param_2)
{
  (void)self; /* entry ECX -> ebp, used as receiver at original call sites; bound by harness */
  int *piVar1;
  u8 bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  u8 uVar8;
  u32 uVar9;
  u32 uVar11;
  u32 uVar10;
  char local_28e;
  char local_28d;
  int local_288;
  int local_284;
  /* u16 configuration block at [L+0x10], passed by address to 0x6e2000.
     Indices follow the original ascending stack offsets:
     0=0x10 local_280, 1=0x12 local_27e, 2=0x14 local_27c,
     3=0x16 local_27a, 4=0x18 local_278, 5=0x1a local_276,
     6=0x1c local_274, 7=0x1e local_272, 8=0x20 local_270,
     9=0x22 local_26e, 10=0x24 local_26c, 11=0x26 local_26a,
     12=0x28 local_268, 13=0x2a local_266, 14=0x2c local_264,
     15=0x2e local_262, 16=0x30 local_260, 17=0x32 local_25e,
     18=0x34 local_25c, 19=0x36 local_25a. */
  u16 cfg_block[20];
  /* The original keeps three tables in one stack frame (base = esp after the
     four saved-register pushes): the candidate list at base+0x48 (50 dwords,
     0085a00d), the magnitude region at base+0x10c (51 dwords, 0085a002 zeroes
     base+0x110..base+0x1d7) and the person list at base+0x1d8 (50 dwords,
     0085a042). 0085a293 reads and 0085a328 writes base+0x10c+4*BL with no
     range check, so a magnitude of 0x33 reaches the person list and the
     regions alias; one allocation keeps that aliasing. */
  int frame[150];
  int *local_258 = frame;         /* base+0x48 */
  int *aiStack_194 = frame + 49;  /* base+0x10c */
  int *local_c8 = frame + 100;    /* base+0x1d8 */

  uVar9 = 0;
  /* 0085a002: rep stosd at esp+0x110 with ecx=0x32 zeroes exactly
     base+0x110..base+0x1d4 (frame[50]..frame[99]); base+0x10c (frame[49])
     and base+0x1d8 (frame[100]) are not cleared by the original.  The loop
     condition pre-increments piVar6 before each store, so the pointer starts
     one below the first cleared slot (frame[49]) and the last store lands on
     frame[99]. */
  piVar6 = aiStack_194;
  for (iVar5 = 0x32; piVar6 = piVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = 0;
  }
  piVar6 = local_258;  /* 0085a00d: rep stosd at esp+0x48, 50 dwords */
  for (iVar5 = 0x32; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  local_28d = '\0';
  local_28e = -1;
  piVar6 = (int *)(param_1 + 0xd7);
  iVar5 = 0x32;
  do {
    piVar1 = (int *)*piVar6;
    if ((piVar1 != (int *)0x0) && (*piVar1 < DAT_00ae2364)) {
      cVar7 = (char)uVar9;
      uVar9 = CONCAT31((u32)(uVar9 >> 8),cVar7 + '\x01');
      local_c8[(u32)cVar7] = (int)piVar1;
    }
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar8 = (u8)uVar9;
  iVar5 = cm_fn_00540a50(param_1,0,1);
  if (iVar5 != 0) {
    cVar7 = '\0';
    do {
      cVar4 = (char)uVar9;
      if ('1' < cVar4) break;
      piVar6 = *(int **)(iVar5 + 0xd7 + cVar7 * 4);
      if ((piVar6 != (int *)0x0) && (*piVar6 < DAT_00ae2364)) {
        uVar9 = CONCAT31((u32)(uVar9 >> 8),cVar4 + '\x01');
        local_c8[(u32)cVar4] = (int)piVar6;
      }
      cVar7 = cVar7 + '\x01';
    } while (cVar7 < '2');
    uVar8 = (u8)uVar9;
  }
  cfg_block[4] = 0x204;  /* 0085a0ad */
  cfg_block[5] = 0x204;  /* 0085a0b2 */
  cfg_block[0] = 1;      /* 0085a0cc */
  cfg_block[8] = 0x240;  /* 0085a0d1 */
  cfg_block[9] = 0x240;  /* 0085a0d6 */
  cfg_block[12] = 1;     /* 0085a0db */
  cfg_block[3] = 0x210;  /* 0085a0e2 */
  cfg_block[7] = 0x210;  /* 0085a0e7 */
  cfg_block[14] = 0x40;  /* 0085a100 */
  cfg_block[15] = 0x40;  /* 0085a105 */
  cfg_block[18] = 0x40;  /* 0085a10a */
  cfg_block[11] = 0x10;  /* 0085a110 */
  cfg_block[16] = 0x10;  /* 0085a115 */
  cfg_block[1] = 0x804;  /* 0085a135 */
  cfg_block[2] = 0x84;   /* 0085a13c */
  cfg_block[6] = 0x810;  /* 0085a143 */
  cfg_block[10] = 0x90;  /* 0085a14a */
  cfg_block[13] = 4;     /* 0085a151 */
  cfg_block[17] = 4;     /* 0085a156 */
  cfg_block[19] = 4;     /* 0085a15b */
  cm_fn_006e2000(local_c8,uVar8,(u8 *)(cfg_block),0xb,9,local_258,0x5840,param_1,0,0,0,0,0,0,0);
  if ('\0' < (char)uVar9) {
    piVar6 = local_c8;
    iVar5 = (int)(char)uVar9;
    do {
      cVar7 = '\0';
      do {
        uVar9 = (u32)cVar7;
        if (local_258[uVar9] == *piVar6) goto LAB_0085a1b5;
        cVar7 = cVar7 + '\x01';
      } while (cVar7 < '\x14');
      for (; local_28d < '2'; local_28d = local_28d + '\x01') {
        uVar9 = (u32)local_28d;
        if (local_258[uVar9] == 0) {
          local_258[(u32)local_28d] = *piVar6;
          break;
        }
      }
LAB_0085a1b5:
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  cm_fn_00945333((u32)(local_258 + 20),0x1e,4,(u32)0x00540130);
  cVar7 = '\0';
  cVar4 = '\0';
  piVar6 = local_258;
  do {
    if (*piVar6 != 0) {
      for (; cVar7 < cVar4; cVar7 = cVar7 + '\x01') {
        uVar9 = (u32)cVar7;
        if (local_258[uVar9] == 0) {
          if (cVar7 < cVar4) {
            uVar9 = (u32)cVar7;
            cVar7 = cVar7 + '\x01';
            local_258[uVar9] = *piVar6;
            *piVar6 = 0;
          }
          break;
        }
      }
    }
    cVar4 = cVar4 + '\x01';
    piVar6 = piVar6 + 1;
  } while (cVar4 < '2');
  cVar7 = -1;
  local_284 = 1;
  local_288 = 0;
  do {
    cVar4 = local_28e;
    if (*(int *)((int)local_258 + local_288) != 0) {
      if ((cVar7 < -0x15) &&
         (((iVar5 = cm_fn_004cf5f0(SEL_00ae1050,*(int *)((int)local_258 + local_288),param_1), iVar5 == 0 ||
           (bVar2 = *(u8 *)(iVar5 + 0x4f) & 0xf0, bVar2 == 0x60)) || (bVar2 == 0x70)))) {
        cm_fn_0085a850(*(u32 *)((int)local_258 + local_288),param_1,0);
      }
      else {
        cVar3 = cm_fn_0085a760((int *)(*(u32 *)((int)local_258 + local_288)),(int *)(param_1));
        uVar9 = (int)cVar3 >> 0x1f;
        uVar9 = ((int)cVar3 ^ uVar9) - uVar9;
        cVar3 = (char)uVar9;
        if (cVar3 == '\0') {
          if (*(int *)((int)aiStack_194 + local_288 + 4) == 0) {
            uVar10 = *(u32 *)((int)local_258 + local_288);
            *(u32 *)((int)aiStack_194 + local_288 + 4) = uVar10;
            cm_fn_0085a850(uVar10,param_1,cVar7);
            cVar4 = (char)local_284;
            if (local_284 <= local_28e) {
              cVar4 = local_28e;
            }
          }
        }
        else if (aiStack_194[(u32)cVar3] == 0) {
          if (param_2 == 0) {
            if (cVar3 < '\f') {
              if (-0xc < cVar7) goto LAB_0085a31c;
              cm_fn_0085a850(*(u32 *)((int)local_258 + local_288),param_1,0);
            }
            else {
              if (cVar7 < -0xb) goto LAB_0085a31c;
              cm_fn_0085a850(*(u32 *)((int)local_258 + local_288),param_1,0);
            }
          }
          else {
            cm_fn_0085a850(*(u32 *)((int)local_258 + local_288),param_1,-cVar3);
LAB_0085a31c:
            if (('\0' < cVar3) &&
               (aiStack_194[(u32)cVar3] = *(int *)((int)local_258 + local_288), local_28e < cVar3)) {
              cVar4 = cVar3;
            }
          }
        }
        else {
          cm_fn_0085a850(*(u32 *)((int)local_258 + local_288),param_1,0);
        }
      }
    }
    local_28e = cVar4;
    cVar7 = cVar7 + -1;
    local_288 = local_288 + 4;
    local_284 = local_284 + 1;
    if (cVar7 < -0x32) {
      uVar9 = uVar9 & 0xffffff00;
      piVar6 = local_258;
      do {
        if (((*piVar6 != 0) && ((char)uVar9 < '(')) &&
           ((iVar5 = cm_fn_004cf5f0(SEL_00ae1050,*piVar6,param_1), iVar5 != 0 &&
            (((bVar2 = *(u8 *)(iVar5 + 0x4f) & 0xf0, bVar2 != 0x60 && (bVar2 != 0x70)) &&
             (cVar7 = cm_fn_0085a760((int *)(*piVar6),(int *)(param_1)), cVar7 == '\0')))))) {
          cm_fn_0085a470(self,param_1,(int *)(*piVar6));
        }
        uVar11 = (u32)(uVar9 >> 8);
        cVar7 = (char)uVar9 + '\x01';
        uVar9 = CONCAT31(uVar11,cVar7);
        piVar6 = piVar6 + 1;
      } while (cVar7 < '2');
      iVar5 = cm_fn_00600a50(param_1,0,1,0,0);
      if (iVar5 == 0) {
        uVar10 = CONCAT31(uVar11,0xff);
        piVar6 = aiStack_194;
        do {
          piVar6 = piVar6 + 1;
          if (*piVar6 != 0) {
            cm_fn_0085a850(*piVar6,param_1,uVar10);
          }
          cVar7 = (char)uVar10 + -1;
          uVar10 = CONCAT31((u32)((u32)uVar10 >> 8),cVar7);
        } while (-0x33 < cVar7);
        return;
      }
      cVar7 = '\0';
      piVar6 = aiStack_194;
      do {
        piVar6 = piVar6 + 1;
        if (*piVar6 != 0) {
          cm_fn_0085a850(*piVar6,param_1,cVar7 + '\x01');
        }
        cVar7 = cVar7 + '\x01';
      } while (cVar7 < '2');
      return;
    }
  } while( true );
}
