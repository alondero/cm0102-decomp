/* Draft for preferred-image VA 0x00723350, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 395: cast argument 1 of cm_fn_00417c10 to (u32 *); line 257: cast argument 2 of cm_fn_007ff270 to (u32); line 246: cast assigned value to (u32 *)(u32); line 215: cast argument 2 of cm_fn_00801c70 to (u32); line 212: cast argument 2 of cm_fn_00801c70 to (u32); line 205: cast argument 2 of cm_fn_00944c9f to (u32); line 205: cast argument 1 of cm_fn_00944c9f to (u32); line 195: cast argument 2 of cm_fn_00801c70 to (u32); line 185: cast argument 2 of cm_fn_00801c70 to (u32); line 181: cast argument 1 of cm_fn_0066f4e0 to (u32); line 176: cast argument 1 of cm_fn_0066f4e0 to (u32); line 171: cast argument 1 of cm_fn_0066f4e0 to (u32); line 167: cast argument 1 of cm_fn_0066f4e0 to (u32); line 164: cast argument 2 of cm_fn_00801c70 to (u32); line 116: cast argument 2 of cm_fn_00801c70 to (u32); line 115: cast argument 2 of cm_fn_00801c70 to (u32); line 114: cast argument 2 of cm_fn_00801c70 to (u32); line 77: marked write-only local_4 unused; line 76: marked write-only puStack_8 unused */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_0098806c CM_GLOBAL(u8, 0x0098806c)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae3154 CM_GLOBAL(u16, 0x00ae3154)
#define DAT_00ae317e CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae31a8 CM_GLOBAL(u16, 0x00ae31a8)
#define DAT_00aebdd4 CM_GLOBAL(u16, 0x00aebdd4)
#define DAT_00aebde8 CM_GLOBAL(u16, 0x00aebde8)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_00453c10 CM_GLOBAL(u8, 0x00453c10)
#define LAB_0095d5bb CM_GLOBAL(u8, 0x0095d5bb)
#define _00a16a2c ((char *)0x00a16a2c)
#define _00a16a40 ((char *)0x00a16a40)
#define _00a16a54 ((char *)0x00a16a54)
#define _00a16a68 ((char *)0x00a16a68)
/* ECX before 0x00723ba4: 0x00723b9e lea ecx, [esi + 0x10] (this receiver). */
extern void CM_THISCALL cm_fn_00417c10(u32 self, u32 *param_1, u32 *param_2);
extern u32 CM_THISCALL cm_fn_00453c30(u32 self);
/* 0x0072355a, add esp,0xc => cdecl, three stack args. */
extern char * CM_CDECL cm_fn_0066f4e0(u32 dest, char *str, int value);
/* ECX = 0xb74450 before each call; one stack arg; u32 result in EAX. */
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, int param);
/* ECX = 0xb74450 before the call; three stack args. */
extern void CM_THISCALL cm_fn_007ff270(u32 self, int param_1, int param_2, int param_3);
extern void CM_THISCALL cm_fn_00800d30(u32 self, u16 field, u32 value);
/* 0x00801040 takes EAX, EDX and ECX in registers (regparm(3), as its accepted definition). */
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_00801040( u32 eax_in,u32 edx_in,u32 self,volatile u16 identifier_arg, volatile u16 value_arg);
/* 0x00801960 takes EAX, EDX and ECX in registers (regparm(3), as its accepted definition). */
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_00801960( u32 eax_in,u32 edx_in,u32 self,volatile u16 identifier_arg, volatile u16 value_arg);
/* 0x00801c70 takes EAX, EDX and ECX in registers (regparm(3), as its accepted definition). */
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_00801c70( u32 eax_in,u32 edx_in,u32 self,volatile u16 identifier_arg, volatile u32 string_arg);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, u32 value);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
/* 0x007238b7 followed by no caller add esp, five pushes => stdcall five args. */
extern void CM_STDCALL cm_fn_009463af(u32 param_1,u32 param_2,u32 param_3,void *param_4,void *param_5);

void cm_fn_00723350(void)

{
  u8 *puVar1;
  char cVar2;
  char cVar3;
  u16 uVar4;
  u32 iVar5;
  u32 iVar6;
  u32 *puVar7;
  u16 uVar8;
  u32 *puVar9;
  u16 *puVar10;
  u16 uVar11;
  u8 *puVar12;
  u32 *puVar13;
  u32 iVar14;
  u8 *puVar15;
  int local_2c [2];
  u32 *local_24;
  u8 *local_20;
  u32 local_1c;
  u32 local_18;
  u32 *local_14;
  u32 *local_10;
  volatile struct { void *prev; u32 handler; u32 state; } frame;

  frame.state = 0xffffffff;
  frame.handler = 0x0095d5bb;
  frame.prev = ExceptionList;
  ExceptionList = (void *)&frame;
  iVar5 = (u32)cm_fn_007ff010(0xb74450, 0);
  iVar6 = (u32)cm_fn_007ff010(0xb74450, 0xd);
  local_18 = iVar6;
  puVar7 = (u32 *)cm_fn_007ff010(0xb74450, 0x1d);
  local_24 = puVar7;
  if (iVar5 == 0) {
    puVar13 = (u32 *)cm_fn_007ff010(0xb74450, 0x20);
  }
  else {
    puVar13 = *(u32 **)(iVar5 + 0x5f);
  }
  local_14 = (u32 *)0x0;
  local_10 = puVar13;
  do {
    iVar5 = iVar6 + 1;
    local_20 = (u8 *)0x0;
    puVar9 = local_14;
    do {
      if ((short)iVar6 + 6 < 0x4b0) {
        iVar6 = (u32)puVar9 + (u32)local_20;
        if (puVar7 == (u32 *)0x0) {
          iVar14 = 0;
        }
        else {
          iVar14 = iVar6 + 400 + (u32)local_24;
        }
        local_2c[0] = iVar14;
        if (*(char *)(iVar6 + 0x1ad + (u32)puVar13) == -5) {
          if (iVar14 == 0) {
            cm_fn_00800d30(0xb74450, iVar5, 1);
            cm_fn_00800d30(0xb74450, iVar5 + 1, 1);
            cm_fn_00801c70(0,0,0xb74450, iVar5 + 3,(u32)(&DAT_00ad9c64));
            cm_fn_00801c70(0,0,0xb74450, iVar5 + 4,(u32)(&DAT_00ad9c64));
            cm_fn_00801c70(0,0,0xb74450, iVar5 + 5,(u32)(&DAT_00ad9c64));
          }
        }
        else {
          if (((iVar14 == 0) ||
              (*(char *)(iVar6 + 0x1bc + (u32)puVar13) != *(char *)(iVar14 + 0x2c))) ||
             (*(char *)(iVar6 + 0x1bd + (u32)puVar13) != *(char *)(iVar14 + 0x2d))) {
            cVar2 = *(char *)(iVar6 + 0x1bc + (u32)puVar13);
            cVar3 = *(char *)(iVar6 + 0x1bd + (u32)puVar13);
            if (cVar2 == '\0') {
              if (cVar3 == '\0') goto LAB_007234b4;
              cm_fn_00800d30(0xb74450, iVar5, 0x20030);
              cm_fn_00801040(DAT_00ae31a8,DAT_00ae31a8,0xb74450, iVar5, DAT_00ae31a8);
            }
            else {
              if (cVar3 != '\0') {
                cm_fn_00800d30(0xb74450, iVar5, 0x20030);
                cm_fn_00801040(DAT_00aebdec,DAT_00aebdec,0xb74450, iVar5, DAT_00aebdec);
                cm_fn_00800d30(0xb74450, iVar5 + 1, 0x40030);
                cm_fn_00801040(DAT_00ae31a8,DAT_00ae31a8,0xb74450, iVar5 + 1, DAT_00ae31a8);
                iVar14 = local_2c[0];
                goto LAB_00723500;
              }
LAB_007234b4:
              if (cVar2 == '\0') {
                cm_fn_00800d30(0xb74450, iVar5, 1);
              }
              else {
                cm_fn_00800d30(0xb74450, iVar5, 0x20030);
                cm_fn_00801040(DAT_00aebdec,DAT_00aebdec,0xb74450, iVar5, DAT_00aebdec);
              }
            }
            cm_fn_00800d30(0xb74450, iVar5 + 1, 1);
          }
LAB_00723500:
          if (((iVar14 == 0) ||
              (*(char *)(iVar6 + 0x1c3 + (u32)puVar13) != *(char *)(iVar14 + 0x33))) ||
             ((*(char *)(iVar6 + 0x1c4 + (u32)puVar13) != *(char *)(iVar14 + 0x34) ||
              ((*(char *)(iVar6 + 0x1c0 + (u32)puVar13) != *(char *)(iVar14 + 0x30) ||
               (*(char *)(iVar6 + 0x1c2 + (u32)puVar13) != *(char *)(iVar14 + 0x32))))))) {
            cVar2 = *(char *)(iVar6 + 0x1c3 + (u32)puVar13);
            if (cVar2 < '\0') {
              cVar2 = *(char *)(iVar6 + 0x1c4 + (u32)puVar13);
              if (cVar2 < '\0') {
                cVar2 = *(char *)(iVar6 + 0x1c0 + (u32)puVar13);
                if (cVar2 < '\0') {
                  cVar2 = *(char *)(iVar6 + 0x1c2 + (u32)puVar13);
                  if (cVar2 < '\0') {
                    cm_fn_00801c70(0,0,0xb74450, iVar5 + 3,(u32)(&DAT_00ad9c64));
                    goto LAB_00723634;
                  }
                  cm_fn_0066f4e0((u32)&DAT_00de1f64,_00a16a2c,cVar2 + 1);
                  uVar8 = DAT_00aebdd4;
                }
                else {
                  cm_fn_0066f4e0((u32)&DAT_00de1f64,_00a16a40,cVar2 + 1);
                  uVar8 = DAT_00ae3154;
                }
              }
              else {
                cm_fn_0066f4e0((u32)&DAT_00de1f64,_00a16a54,cVar2 + 1);
                uVar8 = DAT_00ae3154;
              }
            }
            else {
              cm_fn_0066f4e0((u32)&DAT_00de1f64,_00a16a68,cVar2 + 1);
              uVar8 = DAT_00ae3154;
            }
            cm_fn_00801960(uVar8,uVar8,0xb74450, iVar5 + 3, uVar8);
            cm_fn_00801c70(0,0,0xb74450, iVar5 + 3,(u32)(&DAT_00de1f64));
            iVar14 = local_2c[0];
          }
LAB_00723634:
          /* Listing 0x723634-0x723646: fall through at counter >= 0x323 and
             byte[0x1c2] >= 0x80; the jl/jg targets at 0x723671 are the else. */
          if (((u32)local_20 >= 0x323) && (*(u8 *)(iVar6 + 0x1c2 + (u32)puVar13) >= 0x80)) {
            if (iVar14 == 0) {
              cm_fn_00801c70(0,0,0xb74450, iVar5 + 4,(u32)(&DAT_00ad9c64));
              cm_fn_00801c70(0,0,0xb74450, iVar5 + 5,(u32)(&DAT_00ad9c64));
            }
          }
          else {
            if ((iVar14 == 0) ||
               ((*(char *)(iVar6 + 0x1c5 + (u32)puVar13) != *(char *)(iVar14 + 0x35) ||
                (*(char *)(iVar6 + 0x1c2 + (u32)puVar13) != *(char *)(iVar14 + 0x32))))) {
              cm_fn_00944c9f((u32)&DAT_00de1f64,(u32)&DAT_0098806c,*(u8 *)(iVar6 + 0x1c5 + (u32)puVar13));
              cm_fn_00801c70(0,0,0xb74450, iVar5 + 4,(u32)(&DAT_00de1f64));
            }
            if (((iVar14 == 0) ||
                (*(char *)(iVar6 + 0x1b1 + (u32)puVar13) != *(char *)(iVar14 + 0x21))) ||
               (*(char *)(iVar6 + 0x1c2 + (u32)puVar13) != *(char *)(iVar14 + 0x32))) {
              cVar2 = *(char *)(iVar6 + 0x1b1 + (u32)puVar13);
              if (cVar2 == '\0') {
                puVar7 = (u32 *)&DAT_00ad9c64;
              }
              else {
                cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),(u8)cVar2);
                puVar7 = &DAT_00de1f64;
              }
              cm_fn_00801c70(0,0,0xb74450, iVar5 + 5,(u32)(puVar7));
            }
          }
          uVar11 = DAT_00aebde8;
          if ((((*(u32 *)(iVar6 + 0x194 + (u32)puVar13) == (u32)puVar13[0xf]) ||
               (uVar11 = DAT_00ae317e, *(u8 *)(iVar6 + 0x1c3 + (u32)puVar13) < 0x80)) ||
              ((*(u8 *)(iVar6 + 0x1c4 + (u32)puVar13) < 0x80 ||
               (*(u8 *)(iVar6 + 0x1c0 + (u32)puVar13) < 0x80)))) ||
             ((uVar4 = DAT_00ae3184, 0x2da < (u32)local_20 &&
              (*(char *)(iVar6 + 0x1c2 + (u32)puVar13) == -1)))) {
            uVar4 = uVar11;
          }
          local_1c = (u32)uVar4;
          if ((iVar14 == 0) ||
              (puVar13[0xf] != local_24[0xf]) ||
              (*(char *)(iVar6 + 0x1c3 + (u32)puVar13) != *(char *)(iVar14 + 0x33)) ||
              (*(char *)(iVar6 + 0x1c4 + (u32)puVar13) != *(char *)(iVar14 + 0x34)) ||
              (*(char *)(iVar6 + 0x1c0 + (u32)puVar13) != *(char *)(iVar14 + 0x30)) ||
              (*(char *)(iVar6 + 0x1c2 + (u32)puVar13) != *(char *)(iVar14 + 0x32))) {
             cm_fn_00801960((u16)local_1c,(u16)local_1c,0xb74450, iVar5 + 2, (u16)local_1c);
          }
        }
        iVar6 = local_18 + 7;
        iVar5 = iVar5 + 7;
        puVar9 = local_14;
        puVar7 = local_24;
        local_18 = iVar6;
      }
      local_20 = (u8 *)((u32)local_20 + 0x49);
    } while ((u32)local_20 < 0x5b4);
    local_14 = (u32 *)((u32)puVar9 + 0x625);
    if (0xc49 < (u32)local_14) {
      if (puVar7 == (u32 *)0x0) {
        puVar7 = (u32 *)(u32)(cm_fn_00944cf1(0xd7a));
        frame.state = 0;
        local_14 = puVar7;
        if (puVar7 == (u32 *)0x0) {
          puVar7 = (u32 *)0x0;
        }
        else {
          /* 0x72389f-0x7238b7: push 0x453c10, 0x453c30, 2, dest, 0x625.
             0x453c30/0x453c10 are immediate pointer values, not callees. */
          cm_fn_009463af((u32)((u8 *)puVar7 + 0x11f),0x625,2,(void *)cm_fn_00453c30,(void *)0x00453c10);
        }
        frame.state = 0xffffffff;
        local_24 = puVar7;
        cm_fn_007ff270(0xb74450, 0x1d,(u32)(puVar7),0);
      }
      *puVar7 = *puVar13;
      puVar7[1] = puVar13[1];
      *(u16 *)(puVar7 + 2) = *(u16 *)(puVar13 + 2);
      local_1c = (u32)puVar13 - (u32)puVar7;
      *(u16 *)((u32)puVar7 + 10) = *(u16 *)((u32)puVar13 + 10);
      puVar9 = puVar7 + 3;
      iVar5 = 5;
      do {
        *(u16 *)puVar9 = *(u16 *)(local_1c + (u32)puVar9);
        puVar9 = (u32 *)((u32)puVar9 + 2);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar10 = (u16 *)((u32)puVar7 + 0x16);
      iVar5 = 5;
      do {
        *puVar10 = *(u16 *)(local_1c + (u32)puVar10);
        puVar10 = puVar10 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar9 = puVar7 + 8;
      iVar5 = 5;
      do {
        *(u16 *)puVar9 = *(u16 *)(local_1c + (u32)puVar9);
        puVar9 = (u32 *)((u32)puVar9 + 2);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar10 = (u16 *)((u32)puVar7 + 0x2a);
      iVar5 = 5;
      do {
        *puVar10 = *(u16 *)(local_1c + (u32)puVar10);
        puVar10 = puVar10 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar7[0xd] = puVar13[0xd];
      puVar7[0xe] = puVar13[0xe];
      puVar7[0xf] = puVar13[0xf];
      puVar9 = puVar7 + 0x10;
      iVar5 = 3;
      do {
        *puVar9 = *(u32 *)(local_1c + (u32)puVar9);
        puVar9 = puVar9 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      *(u8 *)(puVar7 + 0x13) = *(u8 *)(puVar13 + 0x13);
      *(u16 *)((u32)puVar7 + 0x4d) = *(u16 *)((u32)puVar13 + 0x4d);
      *(u16 *)((u32)puVar7 + 0x4f) = *(u16 *)((u32)puVar13 + 0x4f);
      *(u16 *)((u32)puVar7 + 0x51) = *(u16 *)((u32)puVar13 + 0x51);
      *(u32 *)((u32)puVar7 + 0x53) = *(u32 *)((u32)puVar13 + 0x53);
      puVar7 = (u32 *)((u32)puVar7 + 0x57);
      iVar5 = 0x32;
      do {
        *puVar7 = *(u32 *)(local_1c + (u32)puVar7);
        puVar7 = puVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar15 = (u8 *)((u32)puVar13 + 0x122);
      local_18 = 2;
      puVar7 = local_24 + 0x48;
      do {
        puVar1 = (u8 *)((u32)puVar7 + -1);
        *puVar1 = puVar15[-3];
        *(u8 *)puVar7 = *(u8 *)(local_1c + (u32)puVar7);
        *(u8 *)((u32)puVar7 + 1) = puVar15[-1];
        *(u8 *)((u32)puVar7 + 2) = *puVar15;
        *(u8 *)((u32)puVar7 + 3) = puVar15[1];
        *(u8 *)(puVar7 + 1) = puVar15[2];
        *(u8 *)((u32)puVar7 + 5) = puVar15[3];
        *(u8 *)((u32)puVar7 + 6) = puVar15[4];
        *(u8 *)((u32)puVar7 + 7) = puVar15[5];
        *(u8 *)(puVar7 + 2) = puVar15[6];
        *(u8 *)((u32)puVar7 + 9) = puVar15[7];
        *(u8 *)((u32)puVar7 + 10) = puVar15[8];
        *(u8 *)((u32)puVar7 + 0xb) = puVar15[9];
        *(u8 *)(puVar7 + 3) = puVar15[10];
        *(u8 *)((u32)puVar7 + 0xd) = puVar15[0xb];
        *(u8 *)((u32)puVar7 + 0xe) = puVar15[0xc];
        *(u8 *)((u32)puVar7 + 0xf) = puVar15[0xd];
        *(u16 *)(puVar7 + 4) = *(u16 *)(puVar15 + 0xe);
        *(u16 *)((u32)puVar7 + 0x12) = *(u16 *)(puVar15 + 0x10);
        *(u16 *)(puVar7 + 5) = *(u16 *)(puVar15 + 0x12);
        *(u16 *)((u32)puVar7 + 0x16) = *(u16 *)(puVar15 + 0x14);
        *(u16 *)(puVar7 + 6) = *(u16 *)(puVar15 + 0x16);
        *(u16 *)((u32)puVar7 + 0x1a) = *(u16 *)(puVar15 + 0x18);
        *(u16 *)(puVar7 + 7) = *(u16 *)(puVar15 + 0x1a);
        local_20 = puVar15 + (-3 - (u32)puVar1);
        puVar12 = (u8 *)((u32)puVar7 + 0x1e);
        do {
          *puVar12 = puVar12[(u32)local_20];
          puVar12 = puVar12 + 1;
        } while (puVar12 + (-0x1e - (u32)puVar7) < (u8 *)0x5);
        puVar12 = (u8 *)((u32)puVar7 + 0x23);
        do {
          *puVar12 = puVar12[(u32)local_20];
          puVar12 = puVar12 + 1;
        } while (puVar12 + (-0x24 - (u32)puVar1) < (u8 *)0x5);
        puVar13 = puVar7 + 10;
        do {
          *(u8 *)puVar13 = *(u8 *)((u32)puVar13 + (u32)local_20);
          puVar13 = (u32 *)((u32)puVar13 + 1);
        } while ((u8 *)((-0x29 - (u32)puVar1) + (u32)puVar13) < (u8 *)0x5);
        puVar12 = (u8 *)((u32)puVar7 + 0x2d);
        do {
          *puVar12 = puVar12[(u32)local_20];
          puVar12 = puVar12 + 1;
        } while (puVar12 + (-0x2e - (u32)puVar1) < (u8 *)0x5);
        local_14 = (u32 *)0xb;
        *(u8 *)((u32)puVar7 + 0x32) = puVar15[0x30];
        *(u8 *)((u32)puVar7 + 0x33) = puVar15[0x31];
        puVar13 = puVar7 + 0xd;
        do {
          *(u16 *)puVar13 = *(u16 *)((u32)puVar13 + (u32)local_20);
          puVar13 = (u32 *)((u32)puVar13 + 2);
          local_14 = (u32 *)((u32)local_14 + -1);
        } while (local_14 != (u32 *)0x0);
        puVar10 = (u16 *)((u32)puVar7 + 0x4a);
        local_14 = (u32 *)0xb;
        do {
          *puVar10 = *(u16 *)((u32)puVar10 + (u32)local_20);
          puVar10 = puVar10 + 1;
          local_14 = (u32 *)((u32)local_14 + -1);
        } while (local_14 != (u32 *)0x0);
        puVar7[0x18] = *(u32 *)(puVar15 + 0x5e);
        puVar7[0x19] = *(u32 *)(puVar15 + 0x62);
        *(u16 *)(puVar7 + 0x1a) = *(u16 *)(puVar15 + 0x66);
        *(u16 *)((u32)puVar7 + 0x6a) = *(u16 *)(puVar15 + 0x68);
        *(u16 *)(puVar7 + 0x1b) = *(u16 *)(puVar15 + 0x6a);
        *(u16 *)((u32)puVar7 + 0x6e) = *(u16 *)(puVar15 + 0x6c);
        puVar13 = puVar7 + 0x1d;
        local_14 = (u32 *)0x14;
        puVar9 = (u32 *)(puVar15 + 0x7a);
        do {
          puVar13[-1] = puVar9[-3];
          *puVar13 = *(u32 *)(local_20 + (u32)puVar13);
          puVar13[1] = puVar9[-1];
          puVar13[2] = *puVar9;
          puVar13[3] = puVar9[1];
          cm_fn_00417c10((u32)((u8 *)puVar13 + 0x10),(u32 *)(local_2c),puVar9 + 2);
          *(u8 *)(puVar13 + 6) = *(u8 *)(puVar9 + 4);
          *(u8 *)((u32)puVar13 + 0x19) = *(u8 *)((u32)puVar9 + 0x11);
          *(u8 *)((u32)puVar13 + 0x1a) = *(u8 *)((u32)puVar9 + 0x12);
          *(u8 *)((u32)puVar13 + 0x1b) = *(u8 *)((u32)puVar9 + 0x13);
          *(u8 *)(puVar13 + 7) = *(u8 *)(puVar9 + 5);
          *(u8 *)((u32)puVar13 + 0x1d) = *(u8 *)((u32)puVar9 + 0x15);
          *(u8 *)((u32)puVar13 + 0x1e) = *(u8 *)((u32)puVar9 + 0x16);
          *(u8 *)((u32)puVar13 + 0x1f) = *(u8 *)((u32)puVar9 + 0x17);
          *(u8 *)(puVar13 + 8) = *(u8 *)(puVar9 + 6);
          *(u8 *)((u32)puVar13 + 0x21) = *(u8 *)((u32)puVar9 + 0x19);
          *(u8 *)((u32)puVar13 + 0x22) = *(u8 *)((u32)puVar9 + 0x1a);
          *(u8 *)((u32)puVar13 + 0x23) = *(u8 *)((u32)puVar9 + 0x1b);
          *(u8 *)(puVar13 + 9) = *(u8 *)(puVar9 + 7);
          *(u8 *)((u32)puVar13 + 0x25) = *(u8 *)((u32)puVar9 + 0x1d);
          *(u8 *)((u32)puVar13 + 0x26) = *(u8 *)((u32)puVar9 + 0x1e);
          *(u8 *)((u32)puVar13 + 0x27) = *(u8 *)((u32)puVar9 + 0x1f);
          *(u8 *)(puVar13 + 10) = *(u8 *)(puVar9 + 8);
          *(u8 *)((u32)puVar13 + 0x29) = *(u8 *)((u32)puVar9 + 0x21);
          *(u8 *)((u32)puVar13 + 0x2a) = *(u8 *)((u32)puVar9 + 0x22);
          *(u8 *)((u32)puVar13 + 0x2b) = *(u8 *)((u32)puVar9 + 0x23);
          *(u8 *)(puVar13 + 0xb) = *(u8 *)(puVar9 + 9);
          *(u8 *)((u32)puVar13 + 0x2d) = *(u8 *)((u32)puVar9 + 0x25);
          *(u8 *)((u32)puVar13 + 0x2e) = *(u8 *)((u32)puVar9 + 0x26);
          *(u8 *)((u32)puVar13 + 0x2f) = *(u8 *)((u32)puVar9 + 0x27);
          *(u8 *)(puVar13 + 0xc) = *(u8 *)(puVar9 + 10);
          *(u8 *)((u32)puVar13 + 0x31) = *(u8 *)((u32)puVar9 + 0x29);
          *(u16 *)((u32)puVar13 + 0x32) = *(u16 *)((u32)puVar9 + 0x2a);
          *(u16 *)(puVar13 + 0xd) = *(u16 *)(puVar9 + 0xb);
          *(u16 *)((u32)puVar13 + 0x36) = *(u16 *)((u32)puVar9 + 0x2e);
          *(u16 *)(puVar13 + 0xe) = *(u16 *)(puVar9 + 0xc);
          *(u8 *)((u32)puVar13 + 0x3a) = *(u8 *)((u32)puVar9 + 0x32);
          *(u8 *)((u32)puVar13 + 0x3b) = *(u8 *)((u32)puVar9 + 0x33);
          *(u8 *)(puVar13 + 0xf) = *(u8 *)(puVar9 + 0xd);
          *(u8 *)((u32)puVar13 + 0x3d) = *(u8 *)((u32)puVar9 + 0x35);
          *(u8 *)((u32)puVar13 + 0x3e) = *(u8 *)((u32)puVar9 + 0x36);
          *(u8 *)((u32)puVar13 + 0x3f) = *(u8 *)((u32)puVar9 + 0x37);
          *(u8 *)(puVar13 + 0x10) = *(u8 *)(puVar9 + 0xe);
          *(u8 *)((u32)puVar13 + 0x41) = *(u8 *)((u32)puVar9 + 0x39);
          *(u8 *)((u32)puVar13 + 0x42) = *(u8 *)((u32)puVar9 + 0x3a);
          *(u8 *)((u32)puVar13 + 0x43) = *(u8 *)((u32)puVar9 + 0x3b);
          *(u8 *)(puVar13 + 0x11) = *(u8 *)(puVar9 + 0xf);
          puVar13 = (u32 *)((u32)puVar13 + 0x49);
          local_14 = (u32 *)((u32)local_14 + -1);
          puVar9 = (u32 *)((u32)puVar9 + 0x49);
        } while (local_14 != (u32 *)0x0);
        puVar15 = puVar15 + 0x625;
        puVar7 = (u32 *)((u32)puVar7 + 0x625);
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      *(u32 *)((u32)local_24 + 0xd69) = *(u32 *)((u32)local_10 + 0xd69);
      *(u32 *)((u32)local_24 + 0xd6d) = *(u32 *)((u32)local_10 + 0xd6d);
      *(u32 *)((u32)local_24 + 0xd71) = *(u32 *)((u32)local_10 + 0xd71);
      *(u8 *)((u32)local_24 + 0xd75) = *(u8 *)((u32)local_10 + 0xd75);
      *(u32 *)((u32)local_24 + 0xd76) = *(u32 *)((u32)local_10 + 0xd76);
      ExceptionList = frame.prev;
      return;
    }
  } while( true );
}
