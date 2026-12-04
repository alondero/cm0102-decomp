/* Draft for preferred-image VA 0x004156a0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 319: cast argument 2 of cm_fn_00944c9f to (u32); line 319: cast argument 1 of cm_fn_00944c9f to (u32); line 297: cast argument 11 of cm_fn_008040a0 to (u32); line 297: cast argument 9 of cm_fn_008040a0 to (u32); line 279: cast argument 2 of cm_fn_00944c9f to (u32); line 279: cast argument 1 of cm_fn_00944c9f to (u32); line 263: cast argument 9 of cm_fn_00804100 to (u32); line 262: cast argument 9 of cm_fn_00804100 to (u32); line 248: cast argument 2 of cm_fn_00944c9f to (u32); line 248: cast argument 1 of cm_fn_00944c9f to (u32); line 242: cast argument 6 of cm_fn_0055fba0 to (u32); line 229: cast argument 2 of cm_fn_00944c9f to (u32); line 229: cast argument 1 of cm_fn_00944c9f to (u32); line 214: cast argument 11 of cm_fn_008040a0 to (u32); line 214: cast argument 9 of cm_fn_008040a0 to (u32); line 204: cast argument 9 of cm_fn_00804100 to (u32); line 202: cast argument 2 of cm_fn_00944c9f to (u32); line 202: cast argument 1 of cm_fn_00944c9f to (u32); line 158: cast assigned value to (u32); line 141: cast argument 2 of cm_fn_00944c9f to (u32); line 141: cast argument 1 of cm_fn_00944c9f to (u32); line 136: cast argument 1 of cm_fn_00944c94 to (void *); line 131: cast argument 9 of cm_fn_00804100 to (u32); line 130: cast argument 9 of cm_fn_00804100 to (u32); line 129: cast argument 9 of cm_fn_00804100 to (u32); line 116: cast argument 1 of cm_fn_0066f4e0 to (int); line 96: marked write-only local_d5 unused; line 95: marked write-only local_d6 unused; line 94: marked w */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define DAT_00987ff0 CM_GLOBAL(u8, 0x00987ff0)
#define DAT_0098806c CM_GLOBAL(u8, 0x0098806c)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae3192 CM_GLOBAL(u16, 0x00ae3192)
#define DAT_00aebde8 CM_GLOBAL(u16, 0x00aebde8)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00aebe04 CM_GLOBAL(u16, 0x00aebe04)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define DAT_00b77c7a CM_GLOBAL(u16, 0x00b77c7a)
#define DAT_00b74c4c CM_GLOBAL(u32, 0x00b74c4c)
/* Receiver of cm_fn_0055fba0: listing sign-extends the word at 0x00b77c7a,
   multiplies by three, shifts left by eight and indexes the DWORD table
   based at 0x00b74c4c (unsigned 32-bit address arithmetic). */
#define CM_0055FBA0_SELF CM_GLOBAL(u32, (u32)0x00b74c4c + (((u32)((s32)(s16)DAT_00b77c7a * 3)) << 8))
#define s_No_awards_have_been_made__00987fd4 ((char *)0x00987fd4)
#define s__d__02d_00988070 ((char *)0x00988070)
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
/* Receivers (listing ECX): both cm_fn_0055fba0 calls load ECX from the
   byte-map entry at 0x00b74c4c indexed by the signed word at 0x00b77c7a. */
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 cm_fn_005ed070(u32 p1,u32 p2,u32 p3,u32 p4,u32 p5, volatile u32 p6,u32 p7,u32 p8,u32 p9,u32 p10,...);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char * cm_fn_0066f4e0(int param_1,char *param_2);
/* Receivers: every 00803fd0 / 008040a0 / 00804100 call sets ECX to the
   constant 0x00b74450; 009304d0 takes the EAX of 007ff010 as its receiver;
   0068d1d0 / 0068d040 take the ebx chain pointer as theirs. */
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1d0(u32 self);
extern u32 CM_THISCALL cm_fn_007ff010(u32 param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_00803fd0(void *self_obj, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 * cm_fn_0090c310(u32 param_1,char param_2);
extern u32 CM_THISCALL cm_fn_009304d0(u32 self);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
/* Partial-register residues (Ghidra extraout_*) are unknown call residues:
   e.g. the listing's `mov cx, word [0x00ae3184]` keeps the upper half of ECX
   left by the preceding call. No listing consumer reads those upper bits
   beyond forwarding them as the high half of a CONCAT22 argument, so they
   are explicit unknown boundaries and modelled as zero here.  Where the
   listing derives such an upper half without a call in between, the derived
   value is used instead of zero. */
#define extraout_var   0
#define extraout_var_00 0
#define extraout_var_01 0
#define extraout_var_02 0
#define extraout_var_03 0
#define extraout_var_04 0
#define extraout_var_05 0
#define extraout_var_06 0
#define extraout_var_07 0
#define extraout_var_08 0
#define extraout_var_09 0
#define extraout_var_10 0
#define extraout_var_11 0
#define extraout_var_12 0
#define extraout_var_13 0
#define extraout_var_14 0
#define extraout_var_15 0
#define extraout_var_16 0
#define extraout_var_17 0
#define extraout_var_18 0
#define extraout_var_19 0
#define extraout_var_20 0
#define extraout_var_21 0
#define extraout_var_22 0
#define extraout_var_23 0
#define extraout_var_24 0

void cm_fn_004156a0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  u16 *puVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  u16 uVar8;
  u32 uVar9;
  u16 uVar11;
  int *piVar12;
  u32 uVar13;
  int local_e4 = 0;
  u32 local_dc = 0;
  int local_d4;
  int local_d0;
  int local_cc;
  /* The original keeps both four-byte format tables and its 200-byte output
     buffer in one stack frame: the first table at frame+0x10, the second at
     frame+0x08 and the buffer at frame+0x20.  One scratch allocation keeps
     the tables contiguous and in the order the original writes them, so the
     callee that receives a table pointer reads the same four bytes. */
  u8 frame [0xe8];
  u8 *f = frame;

  frame[0x10] = 2;
  frame[0x11] = 0xc;
  frame[0x12] = 10;
  frame[0x13] = 3;
  frame[0x08] = 3;
  frame[0x09] = 0xb;
  frame[0x0a] = 10;
  frame[0x0b] = 3;
  iVar1 = cm_fn_007ff010(0x00b74450, 0);
  iVar2 = cm_fn_009304d0(iVar1);
  local_d4 = iVar2;
  if (iVar2 == 0) {
    s32 dividend;
    s32 quotient;
    s32 remainder;
    iVar2 = cm_fn_005e5cd0(3);
    dividend = (s32)((u32)(*param_2) - (u32)(*param_1) - 0x10u);
    quotient = dividend / (s32)iVar2;
    remainder = dividend % (s32)iVar2;
    local_dc = CONCAT31((local_dc >> 8),(char)quotient);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_No_awards_have_been_made__00987fd4);
    cm_fn_005ed070(0x6e,*param_1,0x30c,*param_2,2,0,local_dc & 0xff,3,
                 ((u32)remainder & 0xffff0000u) | (u32)DAT_00ae3184,(u32)(&DAT_00de1f64),0);
    return;
  }
  local_d0 = 0;
  *(u32 *)(iVar2 + 10) = *(u32 *)(iVar2 + 6);
  puVar3 = (u16 *)cm_fn_0068d1d0(iVar2);
  iVar4 = local_e4;
  do {
    if (puVar3 == (u16 *)0x0) {
      uVar13 = local_dc & 0xff;
      for (; iVar4 < (int)uVar13; iVar4 = iVar4 + 1) {
        cm_fn_00804100(0x00b74450,local_e4,0,iVar4,2,0,0xc,1,DAT_00ae3184,(u32)(&DAT_00ad9c64));
        cm_fn_00804100(0x00b74450,local_e4,1,iVar4,2,0,1,2,CONCAT22(extraout_var_13,DAT_00ae3184),(u32)(&DAT_00ad9c64));
        cm_fn_00804100(0x00b74450,local_e4,2,iVar4,2,0,1,2,CONCAT22(extraout_var_23,DAT_00aebdec),(u32)(&DAT_00ad9c64));
        cm_fn_00804100(0x00b74450,local_e4,3,iVar4,2,0,0xc,1,CONCAT22(extraout_var_05,DAT_00ae3184),(u32)(&DAT_00ad9c64)
                    );
      }
      cm_fn_0068d040(iVar2);
      cm_fn_00944c94((void *)(iVar2));
      return;
    }
    if (local_d0 == 0) {
      if (*(char *)(iVar1 + 0x1d) == '\0') {
        cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),*puVar3);
        uVar8 = extraout_var_07;
      }
      else {
        cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)s__d__02d_00988070,(u32)*puVar3 - (int)*(char *)(iVar1 + 0x1d),
                     (u32)*puVar3 % 100);
        uVar8 = extraout_var_06;
      }
      cm_fn_00803fd0((void *)0x00b74450,0x6e,*param_1,0x30c,*param_1 + 0x23,2,0,0xc,3,CONCAT22(uVar8,DAT_00aebde8),
                   (u32)(&DAT_00de1f64),1);
      *param_1 = *param_1 + 0x28;
      iVar4 = cm_fn_005e5cd0(3);
      uVar5 = cm_fn_0055fba0(CM_0055FBA0_SELF,0x6e,*param_1,0x30c,iVar4 * 3 + 0x10 + *param_1,4,(u32)(void *)(f + 0x10),3,0,2,0,
                           0xffffffff);
      iVar2 = 0;
      do {
        local_cc = iVar2 + 1;
        uVar6 = (u32)(cm_fn_0090c310(local_cc,(char)-1));
        cm_fn_00804100(0x00b74450,uVar5,0,iVar2,0x30,CONCAT22(extraout_var_14,DAT_00aebe04),0xc,1,
                     CONCAT22(extraout_var_08,DAT_00ae3184),uVar6);
        if (iVar2 == 1) {
          *(u32 *)(puVar3 + 7) = *(u32 *)(puVar3 + 0x13);
          uVar6 = *(u32 *)(puVar3 + 0x11);
          *(u32 *)(puVar3 + 1) = *(u32 *)(puVar3 + 0xd);
          *(u32 *)(puVar3 + 3) = *(u32 *)(puVar3 + 0xf);
          uVar9 = *(u32 *)(puVar3 + 0x15);
          *(u32 *)(puVar3 + 5) = uVar6;
          *(u32 *)(puVar3 + 0xb) = *(u32 *)(puVar3 + 0x17);
LAB_00415885:
          /* EAX keeps an unknown call residue in its upper half here */
          uVar8 = 0;
          *(u32 *)(puVar3 + 9) = uVar9;
        }
        else {
          uVar8 = extraout_var;
          if (iVar2 == 2) {
            *(u32 *)(puVar3 + 7) = *(u32 *)(puVar3 + 0x1f);
            uVar6 = *(u32 *)(puVar3 + 0x1d);
            *(u32 *)(puVar3 + 1) = *(u32 *)(puVar3 + 0x19);
            *(u32 *)(puVar3 + 3) = *(u32 *)(puVar3 + 0x1b);
            uVar9 = *(u32 *)(puVar3 + 0x21);
            *(u32 *)(puVar3 + 5) = uVar6;
            *(u32 *)(puVar3 + 0xb) = *(u32 *)(puVar3 + 0x23);
            goto LAB_00415885;
          }
        }
        if (*(int *)(puVar3 + 1) < 0) {
          cm_fn_00804100(0x00b74450,uVar5,3,iVar2,0x30,CONCAT22(uVar8,DAT_00ae3192),0xc,1,DAT_00ae3184,
                       (u32)(&DAT_00ad9c64));
        }
        else {
          if ((*(int *)(puVar3 + 7) < 0) ||
             (iVar7 = cm_fn_0053e990((u32)DAT_00ae23bc + (u32)(*(int *)(puVar3 + 7)) * 0x6eu,
                                   *(int *)(puVar3 + 1),
                                   *(u32 *)(puVar3 + 3),*(u32 *)(puVar3 + 5),0),
             iVar7 == 0)) {
            piVar12 = (int *)0x0;
          }
          else {
            /* the listing reads the base global again after the lookup */
            piVar12 = (int *)((u32)DAT_00ae23bc + (u32)(*(int *)(puVar3 + 7)) * 0x6eu);
          }
          cm_fn_0053e140(*(u32 *)(puVar3 + 1),*(u32 *)(puVar3 + 3),
                       *(u32 *)(puVar3 + 5),(u32)(void *)(f + 0x20),200,1,*(u32 *)(puVar3 + 7));
          cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),(void *)(f + 0x20));
          if (piVar12 == (int *)0x0) {
            cm_fn_00804100(0x00b74450,uVar5,1,iVar2,1,0,1,3,CONCAT22(extraout_var_15,DAT_00ae3184),(u32)(&DAT_00de1f64))
            ;
          }
          else {
            if ((((*(int *)((int)piVar12 + 0x39) != 0) &&
                 (iVar7 = cm_fn_00600a50(*(int *)((int)piVar12 + 0x39),0,1,0,0), iVar7 != 0)) ||
                ((piVar12[9] != 0 && (iVar7 = cm_fn_00600a50(piVar12[9],0,1,0,0), iVar7 != 0)))) ||
               (uVar8 = DAT_00ae3184, DAT_00ae2364 + -0x10 <= *piVar12)) {
              uVar8 = DAT_00aebdec;
            }
            cm_fn_008040a0(0x00b74450,uVar5,1,iVar2,1,0,1,3,uVar8,(u32)(&DAT_00de1f64),0x7d7,(u32)(piVar12));
          }
          iVar7 = *(int *)(puVar3 + 0xb);
          if (-1 < iVar7) {
            /* the listing's lea chain: base + index*581 */
            u32 base2 = (u32)DAT_00ae23b4 + (u32)iVar7 * 0x245u;
            iVar7 = cm_fn_008040a0(0x00b74450,uVar5,2,iVar2,1,0,1,2,
                                 (base2 & 0xffff0000u) | (u32)DAT_00aebdec,base2 + 0x38u,0x7d5,
                                 base2);
            /* EAX keeps an unknown call residue in its upper half here */
            uVar8 = 0;
          }
          else {
            /* EAX still holds the entry word the comparison used */
            uVar8 = (u16)((u32)(*(u32 *)(puVar3 + 0xb)) >> 0x10);
          }
          if (*(char *)(iVar1 + 0x1e) == '\0') {
            *(u8 *)0x00de1f64 = 0;
          }
          else {
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),*(u32 *)(puVar3 + 9));
            uVar8 = extraout_var_00;
          }
          cm_fn_00804100(0x00b74450,uVar5,3,iVar2,0x30,DAT_00ae3192,0xc,1,CONCAT22(uVar8,DAT_00ae3184),
                       (u32)(&DAT_00de1f64));
        }
        iVar2 = local_cc;
      } while (local_cc < 3);
      *param_1 = *param_1 + iVar4 * 3 + 0x15;
      iVar2 = *param_1;
      iVar4 = *param_2;
      iVar7 = cm_fn_005e5cd0(2);
      local_dc = CONCAT31((local_dc >> 8),(char)((iVar4 - iVar2) / iVar7));
      local_e4 = cm_fn_0055fba0(CM_0055FBA0_SELF,0x6e,iVar2,0x30c,iVar4,4,(u32)(void *)(f + 0x08),local_dc,0,1,0,0xffffffff);
      iVar4 = 0;
      iVar2 = local_d4;
    }
    else {
      if (*(char *)(iVar1 + 0x1d) == '\0') {
        cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),*puVar3);
        uVar8 = extraout_var_10;
        uVar11 = extraout_var_17;
      }
      else {
        cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)s__d__02d_00988070,(u32)*puVar3 - (int)*(char *)(iVar1 + 0x1d),
                     (u32)*puVar3 % 100);
        iVar2 = local_d4;
        uVar8 = extraout_var_09;
        uVar11 = extraout_var_16;
      }
      cm_fn_00804100(0x00b74450,local_e4,0,iVar4,0x30,CONCAT22(uVar11,DAT_00aebe04),0xc,1,
                   CONCAT22(uVar8,DAT_00ae3184),(u32)(&DAT_00de1f64));
      if (*(int *)(puVar3 + 1) < 0) {
        cm_fn_00804100(0x00b74450,local_e4,1,iVar4,2,0,1,2,CONCAT22(extraout_var_18,DAT_00ae3184),(u32)(&DAT_00ad9c64));
        cm_fn_00804100(0x00b74450,local_e4,2,iVar4,2,0,1,2,CONCAT22(extraout_var_04,DAT_00aebdec),(u32)(&DAT_00ad9c64));
        cm_fn_00804100(0x00b74450,local_e4,3,iVar4,0x30,CONCAT22(extraout_var_22,DAT_00ae3192),0xc,1,
                     CONCAT22(extraout_var_12,DAT_00ae3184),(u32)(&DAT_00ad9c64));
      }
      else {
        if ((*(int *)(puVar3 + 7) < 0) ||
           (iVar2 = cm_fn_0053e990((u32)DAT_00ae23bc + (u32)(*(int *)(puVar3 + 7)) * 0x6eu,
                                 *(int *)(puVar3 + 1),
                                 *(u32 *)(puVar3 + 3),*(u32 *)(puVar3 + 5),0),
           iVar2 == 0)) {
          piVar12 = (int *)0x0;
        }
        else {
          /* the listing reads the base global again after the lookup */
          piVar12 = (int *)((u32)DAT_00ae23bc + (u32)(*(int *)(puVar3 + 7)) * 0x6eu);
        }
        cm_fn_0053e140(*(u32 *)(puVar3 + 1),*(u32 *)(puVar3 + 3),
                     *(u32 *)(puVar3 + 5),(u32)(void *)(f + 0x20),200,1,*(u32 *)(puVar3 + 7));
        cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),(void *)(f + 0x20));
        if (piVar12 == (int *)0x0) {
          cm_fn_00804100(0x00b74450,local_e4,1,iVar4,2,0,1,2,CONCAT22(extraout_var_11,DAT_00ae3184),(u32)(&DAT_00de1f64)
                      );
        }
        else {
          u32 a6;
          int notfound;
          notfound = (((*(int *)((int)piVar12 + 0x39) == 0) ||
                       (iVar2 = cm_fn_00600a50(*(int *)((int)piVar12 + 0x39),0,1,0,0), iVar2 == 0)) &&
                      ((piVar12[9] == 0 ||
                       (iVar2 = cm_fn_00600a50(piVar12[9],0,1,0,0), iVar2 == 0))) &&
                     (*piVar12 < DAT_00ae2364 + -0x10));
          a6 = notfound ? (u32)DAT_00ae3184 : (u32)DAT_00aebdec;
          /* This call site of the second path pushes ten arguments while the
             callee pops eleven, so the callee's last argument is the word the
             frame keeps at frame+0x00. */
          cm_fn_008040a0(0x00b74450,local_e4,iVar4,2,0,1,2,a6,
                         (u32)(&DAT_00de1f64),0x7d7,(u32)(piVar12),(u32)iVar1);
        }
        iVar2 = *(int *)(puVar3 + 0xb);
        if (iVar2 < 0) {
LAB_00415d17:
          cm_fn_00804100(0x00b74450,local_e4,2,iVar4,2,0,1,2,CONCAT22((short)((u32)iVar2 >> 0x10),DAT_00aebdec),
                       (u32)(&DAT_00ad9c64));
          uVar8 = extraout_var_02;
        }
        else {
          u32 base2 = (u32)DAT_00ae23b4 + (u32)iVar2 * 0x245u;
          iVar2 = 0;
          if (base2 == 0) goto LAB_00415d17;
          cm_fn_008040a0(0x00b74450,local_e4,2,iVar4,2,0,1,2,(u32)DAT_00aebdec,
                         base2 + 0x38u,0x7d5,base2);
          uVar8 = extraout_var_01;
        }
        if (*(char *)(iVar1 + 0x1e) == '\0') {
          *(u8 *)0x00de1f64 = 0;
        }
        else {
          cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),*(u32 *)(puVar3 + 9));
          uVar8 = extraout_var_03;
        }
        cm_fn_00804100(0x00b74450,local_e4,3,iVar4,0x30,DAT_00ae3192,0xc,1,CONCAT22(uVar8,DAT_00ae3184),
                     (u32)(&DAT_00de1f64));
        iVar2 = local_d4;
      }
      iVar4 = iVar4 + 1;
    }
    local_d0 = local_d0 + 1;
    puVar3 = (u16 *)cm_fn_0068d1d0(iVar2);
  } while( true );
}
