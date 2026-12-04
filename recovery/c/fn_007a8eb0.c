/* fn_007a8eb0 -- recovery of FUN_007a8eb0.
 *
 * Original instructions: preferred-image VA 0x007a8eb0 .. 0x007a92d6
 * (image base 0x00400000), CM0102 3.9.68 executable
 * SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 *
 * Interface, from the original instructions only:
 *   - `ret 0xc` at 0x007a903a / 0x007a92d6: the callee pops three stack
 *     arguments, so the entry is CM_STDCALL with three stack arguments.
 *   - argument 1 is read at 0x007a8eb9 (`mov esi, dword ptr [esp+0x358]`,
 *     i.e. L+0x34c) and is the ECX receiver of every cm_fn_00785830 call;
 *   - argument 2 is read at 0x007a8f6b (`mov eax, dword ptr [esp+0x360]`,
 *     i.e. L+0x350) and selects the two main paths;
 *   - argument 3 is read at 0x007a8fcb (`mov ebp, dword ptr [esp+0x370]`,
 *     i.e. L+0x354) and is the ECX receiver of cm_fn_004ae660,
 *     cm_fn_004ae770 and cm_fn_004ae8a0.
 *   - ECX is not read at entry ("registers read before written: none"), so the
 *     entry is not thiscall/fastcall.
 *
 */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* Original globals (preferred-image VAs). */
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)

/* Original string constants (preferred-image VAs). */
#define CMSTR(va) ((const char *)(unsigned long)(va))

/* Callee boundaries (original code, explicit declarations). */
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae770(u32 self, u32 addition);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
/* 0x0066f4e0 reads its first two arguments at [esp+4] and [esp+8] of its own
 * entry frame and is called with three arguments at 0x007a8fc6 and with six
 * at 0x007a9113 / 0x007a91eb; it is a variadic format helper. */
extern char *CM_CDECL cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);

/* Frame slots, as offsets from L (ESP right after `sub esp, 0x348`).
 * The listing keeps the fourteen cm_fn_00785830 results in these slots; the
 * slot offsets are fixed by the `mov dword ptr [esp+disp], eax` stores at
 * 0x007a8ed9, 0x007a8ee6, 0x007a8ef3, 0x007a8f00, 0x007a8f21, 0x007a8f39,
 * 0x007a8f46, 0x007a8f53 and 0x007a8f60 (each executed with ESP = L-0x14). */
#define SLOT_R2  0x00
#define SLOT_R7  0x04
#define SLOT_R3  0x08
#define SLOT_R4  0x0c
#define SLOT_R1  0x10
#define SLOT_R11 0x14
#define SLOT_R10 0x18
#define SLOT_R9  0x1c
#define SLOT_DIR 0x20 /* scratch passed to cm_fn_00540a50 at 0x007a9070/0x007a90d3 */
#define SLOT_R12 0x24 /* result of cm_fn_00785830(12); overlaps the slot above */
#define SLOT_BUF_B 0x28
#define SLOT_BUF_A 0x1b8

/* The slots are read back after calls that may write through the scratch
 * pointer handed to cm_fn_00540a50, so they are accessed with the original
 * widths through volatile lvalues. */
#define FRAME_U32(off) (*(volatile u32 *)(frame + (off)))
#define FRAME_PTR(off) ((u32)(unsigned long)(frame + (off)))

void CM_STDCALL cm_fn_007a8eb0(u32 arg1, u32 arg2, u32 arg3)
{
  u8 frame[0x348];
  u32 r0;    /* cm_fn_00785830(0)  -> EDI  */
  u32 r6;    /* cm_fn_00785830(6)  -> EBP  */
  u32 r8;    /* cm_fn_00785830(8)  -> EBX  */
  u32 r13;   /* cm_fn_00785830(13) -> ESI  */
  u32 base;  /* DAT_00ae23b4 */
  u32 base2; /* DAT_00ae23bc */
  u32 idx;   /* cm_fn_00785830(4) */
  u32 rec;   /* idx * 581 */
  u32 r12;
  u32 r1v;    /* index-1 result, kept in EBX from 0x007a8f83 on */
  u32 r2v;    /* index-2 result */
  u32 r3v;    /* index-3 result */
  u32 esi110;
  u32 direction_result;
  s8 flag;   /* byte at base + rec + 0x52 */
  const char *fmt;

  /* 0x007a8ec1 .. 0x007a8f69: fourteen cm_fn_00785830 calls, ECX = arg1.
   * The result of each call is stored before the next call, as in the
   * listing; only the low 32 bits (EAX) of the 64-bit result are kept. */
  r0 = (u32)cm_fn_00785830((void *)arg1, 0);
  FRAME_U32(SLOT_R1) = (u32)cm_fn_00785830((void *)arg1, 1);
  FRAME_U32(SLOT_R2) = (u32)cm_fn_00785830((void *)arg1, 2);
  FRAME_U32(SLOT_R3) = (u32)cm_fn_00785830((void *)arg1, 3);
  FRAME_U32(SLOT_R4) = (u32)cm_fn_00785830((void *)arg1, 4);
  (void)cm_fn_00785830((void *)arg1, 5);
  r6 = (u32)cm_fn_00785830((void *)arg1, 6);
  FRAME_U32(SLOT_R7) = (u32)cm_fn_00785830((void *)arg1, 7);
  r8 = (u32)cm_fn_00785830((void *)arg1, 8);
  FRAME_U32(SLOT_R9) = (u32)cm_fn_00785830((void *)arg1, 9);
  FRAME_U32(SLOT_R10) = (u32)cm_fn_00785830((void *)arg1, 10);
  FRAME_U32(SLOT_R11) = (u32)cm_fn_00785830((void *)arg1, 11);
  FRAME_U32(SLOT_R12) = (u32)cm_fn_00785830((void *)arg1, 12);
  r13 = (u32)cm_fn_00785830((void *)arg1, 13);

  if (arg2 == 0) {
    /* 0x007a8f7b, 0x007a8f7f, 0x007a8f83: the three result slots, in the
       listing's read order. EBX keeps the index-1 result from here on. */
    r3v = FRAME_U32(SLOT_R3);
    r2v = FRAME_U32(SLOT_R2);
    r1v = FRAME_U32(SLOT_R1);

    /* 0x007a8f99: cm_fn_0053e140(r1, r2, r3, bufA, 400, 5, r0) */
    cm_fn_0053e140(r1v, r2v, r3v, FRAME_PTR(SLOT_BUF_A), 0x190, 5, r0);

    /* 0x007a8fa1: ebp (r6) selects the string constant. */
    if (r6 == 0) {
      cm_fn_0066f4e0((int)0x00de1f64, (char *)CMSTR(0x00a6c6cc),
                     FRAME_PTR(SLOT_BUF_A));
    } else {
      cm_fn_0066f4e0((int)0x00de1f64, (char *)CMSTR(0x00a6c708),
                     FRAME_PTR(SLOT_BUF_A));
    }

    /* 0x007a8fd5: ECX = argument 3. */
    cm_fn_004ae660((void *)arg3, 0x00de1f64);

    /* 0x007a8fe1 .. 0x007a9003: the second argument is EBX, still the
       index-1 result; the third and fourth are re-read from their slots. */
    esi110 = r0 * 110;
    base2 = (u32)DAT_00ae23bc; /* 0x007a8ff1 */
    if (cm_fn_0053e990(esi110 + base2, r1v, FRAME_U32(SLOT_R2),
                       FRAME_U32(SLOT_R3), 0)) {
      base2 = (u32)DAT_00ae23bc; /* 0x007a9013 */
      cm_fn_004ae8a0(arg3, (const char *)(unsigned long)(frame + SLOT_BUF_A),
                     0x7d7, esi110 + base2);
    }
    return;
  }

  /* 0x007a903d .. 0x007a905b: cm_fn_0053e140(r1, r2, r3, bufA, 400, 1, r0) */
  cm_fn_0053e140(FRAME_U32(SLOT_R1), FRAME_U32(SLOT_R2), FRAME_U32(SLOT_R3),
                 FRAME_PTR(SLOT_BUF_A), 0x190, 1, r0);

  /* 0x007a9063: ebp (r6) selects the pair of string constants. */
  if (r6 != 0) {
    /* 0x007a9067 .. 0x007a9113 */
    idx = FRAME_U32(SLOT_R4);
    rec = idx * 581;
    base = (u32)DAT_00ae23b4; /* 0x007a906b */
    direction_result = cm_fn_00540a50(base + rec, FRAME_PTR(SLOT_DIR), 1);
    base = (u32)DAT_00ae23b4; /* 0x007a908d */
    flag = *(s8 *)(unsigned long)(base + rec + 0x52);
    fmt = (direction_result == 0) ? CMSTR(0x00a6c5a4) : CMSTR(0x00a6c63c);
    cm_fn_0066f4e0((int)0x00de1f64, (char *)fmt, (u32)(s32)flag,
                   (u32)(s32)flag, FRAME_PTR(SLOT_BUF_A),
                   (u32)(unsigned long)(base + rec + 0x38));
  } else {
    /* 0x007a90bc .. 0x007a9113 */
    idx = FRAME_U32(SLOT_R4);
    rec = idx * 581;
    base = (u32)DAT_00ae23b4; /* 0x007a90c0 */
    direction_result = cm_fn_00540a50(base + rec, FRAME_PTR(SLOT_DIR), 1);
    base = (u32)DAT_00ae23b4; /* 0x007a90e1 */
    flag = *(s8 *)(unsigned long)(base + rec + 0x52);
    fmt = (direction_result == 0) ? CMSTR(0x00a6c480) : CMSTR(0x00a6c514);
    cm_fn_0066f4e0((int)0x00de1f64, (char *)fmt, (u32)(s32)flag,
                   (u32)(s32)flag, FRAME_PTR(SLOT_BUF_A),
                   (u32)(unsigned long)(base + rec + 0x38));
  }

  /* 0x007a9118 / 0x007a9127: ECX = argument 3. */
  cm_fn_004ae660((void *)arg3, 0x00de1f64);

  /* 0x007a912c: cmp ebx, -1 / jle */
  if ((s32)r8 > -1) {
    /* 0x007a9135 .. 0x007a9151: cm_fn_0053e140(r9, r10, r11, bufB, 400, 1, r8) */
    cm_fn_0053e140(FRAME_U32(SLOT_R9), FRAME_U32(SLOT_R10),
                   FRAME_U32(SLOT_R11), FRAME_PTR(SLOT_BUF_B), 0x190, 1, r8);

    /* 0x007a9156: the result of cm_fn_00785830(12) is re-read from its slot. */
    r12 = FRAME_U32(SLOT_R12);
    if (r12 == 2) {
      if (FRAME_U32(SLOT_R7) == 0) {
        cm_fn_0066f4e0((int)0x00de1f64, (char *)CMSTR(0x00a6c348),
                       FRAME_PTR(SLOT_BUF_B));
      } else {
        cm_fn_0066f4e0((int)0x00de1f64, (char *)CMSTR(0x00a6c3dc),
                       FRAME_PTR(SLOT_BUF_B));
      }
    } else if (r12 == 1) {
      if (r13 == 2) {
        if (FRAME_U32(SLOT_R7) == 0) {
          cm_fn_0066f4e0((int)0x00de1f64, (char *)CMSTR(0x00a6c204),
                         FRAME_PTR(SLOT_BUF_B));
        } else {
          cm_fn_0066f4e0((int)0x00de1f64, (char *)CMSTR(0x00a6c29c),
                         FRAME_PTR(SLOT_BUF_B));
        }
      } else {
        if (FRAME_U32(SLOT_R7) == 0) {
          cm_fn_0066f4e0((int)0x00de1f64, (char *)CMSTR(0x00a6c0cc),
                         FRAME_PTR(SLOT_BUF_B));
        } else {
          cm_fn_0066f4e0((int)0x00de1f64, (char *)CMSTR(0x00a6c160),
                         FRAME_PTR(SLOT_BUF_B));
        }
      }
    } else {
      if (FRAME_U32(SLOT_R7) == 0) {
        cm_fn_0066f4e0((int)0x00de1f64, (char *)CMSTR(0x00a6bfec),
                       FRAME_PTR(SLOT_BUF_B));
      } else {
        cm_fn_0066f4e0((int)0x00de1f64, (char *)CMSTR(0x00a6c054),
                       FRAME_PTR(SLOT_BUF_B));
      }
    }

    /* 0x007a91f0: ECX = argument 3. */
    cm_fn_004ae770(arg3, 0x00de1f64);

    /* 0x007a9204 .. 0x007a922a */
    esi110 = r8 * 110;
    base2 = (u32)DAT_00ae23bc; /* 0x007a9219 */
    if (cm_fn_0053e990(esi110 + base2, FRAME_U32(SLOT_R9),
                       FRAME_U32(SLOT_R10), FRAME_U32(SLOT_R11), 0)) {
      base2 = (u32)DAT_00ae23bc; /* 0x007a9236 */
      cm_fn_004ae8a0(arg3, (const char *)(unsigned long)(frame + SLOT_BUF_B),
                     0x7d7, esi110 + base2);
    }
  }

  /* 0x007a9254: cmp dword ptr [esp+0x1c], -1 / jle */
  if ((s32)FRAME_U32(SLOT_R4) > -1) {
    base = (u32)DAT_00ae23b4; /* 0x007a925b */
    cm_fn_004ae8a0(arg3,
                   (const char *)(unsigned long)(base + rec + 4), 0x7d5,
                   base + rec);
  }

  /* 0x007a9279 .. 0x007a92c7 */
  esi110 = r0 * 110;
  base2 = (u32)DAT_00ae23bc; /* 0x007a928e */
  if (cm_fn_0053e990(esi110 + base2, FRAME_U32(SLOT_R1), FRAME_U32(SLOT_R2),
                     FRAME_U32(SLOT_R3), 0)) {
    base2 = (u32)DAT_00ae23bc; /* 0x007a92ab */
    cm_fn_004ae8a0(arg3, (const char *)(unsigned long)(frame + SLOT_BUF_A),
                   0x7d7, esi110 + base2);
  }
}
