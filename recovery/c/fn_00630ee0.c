/* CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   All instruction addresses below are preferred-image VAs. */
#include "cmre.h"

#define ExceptionList CM_FS(void *, 0)
#define DAT_00ad9c6c CM_GLOBAL(volatile u32, 0x00ad9c6c)
#define DAT_00ae2d0c CM_GLOBAL(volatile u32, 0x00ae2d0c)
#define GLOBAL_ae1050 CM_GLOBAL(volatile u32, 0x00ae1050)
#define GLOBAL_b7431c CM_GLOBAL(volatile u32, 0x00b7431c)

extern void CM_THISCALL cm_fn_00419840(u32 self, u32 person_arg, u32 other_arg, u32 mode_arg);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_CDECL cm_fn_00547810(u32 target, u32 object);
extern u32 CM_CDECL cm_fn_00547840(u32 target, u32 object);
extern void CM_CDECL cm_fn_00547a10(u32 object, u32 value, u32 selector);
extern void CM_CDECL cm_fn_00547af0(u32 object, u32 value, u32 selector);
extern u32 CM_CDECL cm_fn_00547c10(u32 object, u32 target);
extern u32 CM_CDECL cm_fn_00547c50(u32 object, u32 target);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *self, u32 arg1, u32 arg2);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *self, u32 index, u32 value);
extern unsigned long long CM_THISCALL cm_fn_00786090(void *self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6);
/* The call at 0x00630f2d loads ECX from the global at 0x00630f26
   and pushes one stack argument at 0x00630f2c, with no caller cleanup. */
extern u32 CM_THISCALL cm_fn_007875e0(u32 self, u32 club);
extern void CM_THISCALL cm_fn_008674e0(void *self, u32 param_2);
/* The calls at preferred-image VAs 0x0063101e and 0x0063107c
   take one stack argument each; the caller removes those words. */
extern s32 CM_CDECL cm_fn_0090cfc0(s32 bound);

#define LD8(addr) (*(volatile u8 *)(addr))
#define LD16(addr) (*(volatile u16 *)(addr))
#define LD32(addr) (*(volatile u32 *)(addr))
#define S8(addr) ((s32)(s8)LD8(addr))
#define S16(addr) ((s32)(s16)LD16(addr))

typedef s16 stack_s16 __attribute__((__may_alias__));

/* ECX supplies the receiver at 0x00630f08; 0x00631542 pops five stack words. */
void CM_THISCALL
cm_fn_00630ee0(u32 param_1, u32 param_2, volatile u32 param_3,
               volatile u32 param_4, volatile u32 param_5, volatile u32 param_6)
{
  volatile struct { void *prev; void *handler; u32 state; } frame;
  volatile u8 scratch[0xe8];
  u32 esi, ebp, edi;
  s16 sVar4;
  s8 cVar11;
  u8 alreg, mode;
  s32 rng, first;

#define BACKUP_U32() (*(volatile u32 *)(scratch + 4))
#define FLAG_BYTE()  (scratch[3])
#define THISBUF      ((void *)(scratch + 8))

  void *prev = ExceptionList;
  frame.state = 0xffffffffu;
  frame.handler = (void *)0x95b1cb;
  frame.prev = prev;
  ExceptionList = (void *)&frame;

  esi = param_2;
  ebp = param_1;
  if (esi == 0) goto L_63152a;

  if (LD8(&param_5) == 0) {
    u32 club39 = LD32(esi + 0x39);
    if (club39 == 0) goto L_63152a;
    if (cm_fn_007875e0(GLOBAL_b7431c, club39) == 0) goto L_63152a;
  }

  cm_fn_0077bbe0(THISBUF, 0x7d1, 0);
  u32 field0 = (u32)S8(&param_3);
  frame.state = 0;
  cm_fn_00785790(THISBUF, 0, field0);
  edi = (u32)S8(&param_4);
  cm_fn_00785790(THISBUF, 1, edi);
  cm_fn_00785790(THISBUF, 2, LD32(esi + 0x0));
  cm_fn_00785790(THISBUF, 3, LD32(LD32(esi + 0x4) + 0x33));
  cm_fn_00785790(THISBUF, 4, LD32(LD32(esi + 0x8) + 0x33));
  cm_fn_00785790(THISBUF, 5, LD32(LD32(esi + 0xc) + 0x33));
  cm_fn_00785790(THISBUF, 6, (u32)S16(esi + 0x10));
  cm_fn_00785790(THISBUF, 7, (u32)(u16)LD16(esi + 0x12));
  cm_fn_00785790(THISBUF, 8, (u32)(s32)*(volatile stack_s16 *)&param_6);

  BACKUP_U32() = LD32(esi + 0x39);
  cVar11 = -1;
  {
    u32 mapidx = edi * 13u;
    u8 mapval = CM_GLOBAL(volatile u8, 0x009e7ad9u + mapidx);
    FLAG_BYTE() = 0;
    if (mapval != 0xc) goto L_631407;
  }

  rng = cm_fn_0090cfc0(0x7d00);
  sVar4 = (s16)(u16)(u32)rng;
  if (LD8(&param_4) != 'Q') goto L_6312a4;

  cVar11 = 0;
  edi = cm_fn_004cf5a0(GLOBAL_ae1050, esi);
  if (edi == 0) goto L_631294;
  if (LD32(esi + 0x61) == 0) goto L_631294;
  ebp = BACKUP_U32();
  if (ebp == 0) goto L_631298;

  if ((LD32(edi + 0x45) & 0x20000u) != 0) {
    first = cm_fn_0090cfc0(S8(esi + 0x5b));
    rng = cm_fn_0090cfc0(0x19);
    if (first > rng) { cm_fn_008674e0((void *)edi, 0x20000); cVar11 = 1; }
    ebp = BACKUP_U32();
  }
  if ((LD8(edi + 0x45) & 0x20u) != 0) {
    first = cm_fn_0090cfc0(S8(esi + 0x5b));
    rng = cm_fn_0090cfc0(0x19);
    if (first > rng) { cm_fn_008674e0((void *)edi, 0x20); cVar11 = 1; }
    ebp = BACKUP_U32();
  }
  if ((LD8(edi + 0x45) & 0x40u) != 0) {
    first = cm_fn_0090cfc0(S8(esi + 0x5b));
    rng = cm_fn_0090cfc0(0x19);
    if (first > rng) { cm_fn_008674e0((void *)edi, 0x40); ebp = BACKUP_U32(); cVar11 = 1; goto L_631117; }
    ebp = BACKUP_U32();
  }
  if (cVar11 == 0 && cm_fn_0090cfc0(S8(esi + 0x5b)) == 0) goto L_631199;
  goto L_631117;

L_631294:
  ebp = BACKUP_U32();
  FLAG_BYTE() = 1;
  cVar11 = 0;
  goto L_63140b;
L_631298:
  FLAG_BYTE() = 1;
  cVar11 = 0;
  goto L_63140b;

L_631199:
  if (DAT_00ad9c6c != 0) {
    s32 score = S8(esi + 0x59);
    if (score < 12) {
      first = cm_fn_0090cfc0(score);
      rng = cm_fn_0090cfc0(5);
      if (first < rng) {
        cm_fn_00419840(DAT_00ad9c6c, esi, ebp, 4);
        goto L_63152a;
      }
    }
  }
  cVar11 = 0;
  goto q_tail;

L_631117:
  {
    u8 al = LD8(edi + 0x44);
    s32 ecx = (s32)(s8)al + 0xf;
    if (ecx > 0x64) LD8(edi + 0x44) = 0x64;
    else if (ecx < -100) LD8(edi + 0x44) = 0x9c;
    else LD8(edi + 0x44) = (u8)(al + 0xf);
  }
  if (cVar11 == 0) goto L_631199;
  cVar11 = 2;
  {
    u32 target = LD32(ebp + 0xcf);
    if (target != 0 && cm_fn_00547840(esi, target) != 0)
      cm_fn_00547c50(esi, LD32(ebp + 0xcf));
  }
  if (LD32(ebp + 0xcf) != 0) {
    rng = cm_fn_0090cfc0(S8(esi + 0x59));
    if (rng > 5) cm_fn_00547a10(esi, LD32(ebp + 0xcf), 1);
  }

q_tail:
  {
    s32 ax = S8(esi + 0x5b);
    ax += S8(esi + 0x59);
    u32 club = LD32(esi + 0x61);
    FLAG_BYTE() = 1;
    if ((s16)LD16(club + 0xb) > 0x1c52) ax -= 5;
    first = cm_fn_0090cfc0((s16)ax);
    rng = cm_fn_0090cfc0(0x14);
    if (first < rng) {
      rng = cm_fn_0090cfc0(4);
      if (rng == 0 || rng == 1) {
        s32 value = S8(esi + 0x57);
        if (value < 20) LD8(esi + 0x57) = (u8)(value + 1);
      }
      if (rng != 1) {
        s32 value = S8(esi + 0x5d);
        if (value > 1) LD8(esi + 0x5d) = (u8)(value - 1);
        u32 cl = LD32(esi + 0x61);
        value = S8(cl + 0x44);
        if (value > 1) LD8(cl + 0x44) = (u8)(value - 1);
      }
      if (rng == 0 || rng == 1) {
        s32 value = S8(esi + 0x59);
        if (value > 1) LD8(esi + 0x59) = (u8)(value - 1);
      }
    }
  }
  goto L_63140b;
L_6312a4:
  alreg = LD8(&param_3);
  mode = LD8(&param_4);
  if (alreg != 0) goto L_63143b;
  if (mode != 'M') goto L_631404;
  if (sVar4 != 0) goto L_63136f;
  {
    u32 off = LD32(esi) * 31u;
    u32 base = LD32(ebp);
    LD8(base + off + 0x12) = 0xff;
    off = LD32(esi) * 31u;
    base = LD32(ebp);
    LD8(base + off + 0x13) = 0;
  }
  cVar11 = 2;
  alreg = LD8(esi + 0x59);
  goto L_6312f3;

L_63136f:
  if (sVar4 >= 5) goto L_631397;
  {
    u32 off = LD32(esi) * 31u;
    u32 base = LD32(ebp);
    LD8(base + off + 0x13) = 0;
  }
  cVar11 = 1;
  if ((s8)LD8(esi + 0x59) <= 15) goto L_631407;
  alreg = LD8(esi + 0x57);
  goto L_6312f3;

L_631397:
  cVar11 = 0;
  if ((s8)LD8(esi + 0x5d) >= 5) goto L_631407;
  ebp = BACKUP_U32();
  FLAG_BYTE() = 0xff;
  if (ebp != 0) {
    u32 target = LD32(ebp + 0xcf);
    if (target != 0 && cm_fn_00547810(esi, target) != 0)
      cm_fn_00547c10(esi, LD32(ebp + 0xcf));
    if (LD32(ebp + 0xcf) != 0) {
      rng = cm_fn_0090cfc0(S8(esi + 0x5d));
      if (rng == 0) cm_fn_00547af0(esi, LD32(ebp + 0xcf), 1);
    }
  }
  goto L_63140b;

L_6312f3:
  if ((s8)alreg <= 10) goto L_631407;
  ebp = BACKUP_U32();
  FLAG_BYTE() = 1;
  if (ebp != 0) {
    u32 target = LD32(ebp + 0xcf);
    if (target != 0 && cm_fn_00547840(esi, target) != 0)
      cm_fn_00547c50(esi, LD32(ebp + 0xcf));
    if (LD32(ebp + 0xcf) != 0) {
      rng = cm_fn_0090cfc0(S8(esi + 0x59));
      if (rng > 5) cm_fn_00547a10(esi, LD32(ebp + 0xcf), 1);
    }
  }
  goto L_63140b;

L_63143b:
  if (mode == 'O') {
    if (sVar4 < 30000) {
      u32 off = LD32(esi) * 31u;
      u32 base = LD32(ebp);
      cVar11 = 2;
      LD8(base + off + 0x12) = 0xff;
      off = LD32(esi) * 31u;
      base = LD32(ebp);
      LD8(base + off + 0x13) = 0;
    } else {
      rng = cm_fn_0090cfc0(5);
      if (rng == 0) {
        u32 off = LD32(esi) * 31u;
        u32 base = LD32(ebp);
        u32 addr = base + off + 0x13;
        cVar11 = 3;
        rng = cm_fn_0090cfc0(4);
        LD8(addr) = (u8)(LD8(addr) + (u8)rng + 1);
      } else {
        u32 off = LD32(esi) * 31u;
        u32 base = LD32(ebp);
        cVar11 = 1;
        LD8(base + off + 0x13) = 0;
      }
    }
    goto L_6314dd;
  }
  if (mode == 'N') {
    if (sVar4 < 0x733c) {
      u32 off = LD32(esi) * 31u;
      u32 base = LD32(ebp);
      cVar11 = 2;
      LD8(base + off + 0x12) = 0xff;
      goto L_63147c;
    }
    if (sVar4 < 30000) goto L_63147a;
    cVar11 = 0;
    goto L_6314dd;
  }
  cVar11 = -1;
  goto L_6314dd;

L_63147a:
  cVar11 = 1;
L_63147c:
  { u32 off = LD32(esi) * 31u; u32 base = LD32(ebp); LD8(base + off + 0x13) = 0; }
  goto L_6314dd;

L_6314dd:
  {
    u32 off = LD32(esi) * 79u;
    u32 addr = (u32)DAT_00ae2d0c + off + 0xc;
    LD8(addr) = (u8)(LD8(addr) & 0xfe);
  }
  goto L_631407;

L_631404:
  cVar11 = -1;
L_631407:
  ebp = BACKUP_U32();

L_63140b:
  cm_fn_00785790(THISBUF, 9, (u32)(s32)cVar11);
  cm_fn_00785790(THISBUF, 10, (u32)(s32)(s8)FLAG_BYTE());
  if (ebp != 0) esi = LD32(ebp + 0x53);
  else esi = LD32(esi + 0x1a);
  {
    u32 uVar9 = (esi != 0) ? LD32(esi + 0x71) : 0;
    u32 arg = param_5;
    cm_fn_00786090((void *)GLOBAL_b7431c, (u32)THISBUF, ebp, 0, esi, uVar9, arg);
  }

L_63152a:
  ExceptionList = (void *)frame.prev;
  return;
}
