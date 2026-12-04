/* fn_0092f230 -- comp\worldcup\world_cup.cpp, CM 01/02 3.9.68, preferred image
   base 0x00400000.  Translated from the original instruction listing only.

   Scratch frame (base L = esp after `sub esp,0x21c`):
     L+0x03  byte  insertion counter (the only initialised local)
     L+0x04  dword loop counter (later reused for the 004afd80 key)
     L+0x08  dword nation derived from the L+0x14 output of 005fa730
     L+0x0c  dword nation derived from the L+0x18 output of 005fa730
     L+0x10  dword 0x20 loop counter
     L+0x14  dword output argument 4 of 005fa730  (NOT initialised before the call)
     L+0x18  dword output argument 3 of 005fa730  (NOT initialised before the call)
     L+0x1c  256-byte buffer
     L+0x11c 256-byte buffer

   005fa730 may return without storing either output DWORD (5fa77f..5fa785) while
   this routine ignores AL and reads both DWORDs at 0x92f375/0x92f3a5.  The two
   output homes are therefore left exactly as the original leaves them: never
   written by this routine, carrying whatever bytes the scratch frame held.  No
   value is invented for them and no input range is restricted. */
#include "cmre.h"

#define DAT_009cf79c CM_GLOBAL(s32, 0x009cf79c)
#define DAT_009cfa08 CM_GLOBAL(s32, 0x009cfa08)
#define DAT_009cfa0c CM_GLOBAL(s32, 0x009cfa0c)
#define DAT_009cfa10 CM_GLOBAL(s32, 0x009cfa10)
#define DAT_009cfa14 CM_GLOBAL(s32, 0x009cfa14)
#define DAT_009cfa18 CM_GLOBAL(s32, 0x009cfa18)
#define DAT_009cfa1c CM_GLOBAL(s32, 0x009cfa1c)
#define DAT_00ae2350 CM_GLOBAL(s32, 0x00ae2350)
#define DAT_00ae23a8 CM_GLOBAL(u32, 0x00ae23a8)
#define DAT_00ae23d0 CM_GLOBAL(u32, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
/* receiver loaded by `mov ecx, dword ptr [0xb5e134]` (0x0092f36a) */
#define DAT_00b5e134 CM_GLOBAL(u32, 0x00b5e134)

#define ADDR_00ad5888 ((u32)0x00ad5888u) /* source path string */
#define ADDR_009870e0 ((u32)0x009870e0u) /* "Error" */
#define ADDR_009870e8 ((u32)0x009870e8u) /* "%s %s %s %d" style format */
#define ADDR_004b07b0 ((u32)0x004b07b0u) /* comparison callback */

extern u32 cm_fn_004afd80(u32 param_1, char param_2);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u8 CM_THISCALL cm_fn_005fa730(u8 *object, s32 arg1, s16 arg2, s32 *arg3, s32 *arg4, s32 arg5);
/* Recorded callee signature is (void).  The three words pushed just before the
   call at 0x0092f28c / 0x0092f5e2 are the sprintf varargs of the following
   0x00944c9f call (one deferred `add esp` cleans all three), so 0x90d130 takes
   no arguments here and returns the version string pointer. */
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
/* 0x00945333 pushes four stack words (compare, width, count, base) and is
   entered with EAX/EDX holding extra values.  The trace of 0x0094533e..
   0x009454e2 shows the original reading those four words at [esp+4..0x10], so a
   C call must place them in the first four argument slots; the recorded
   eax_in/edx_in follow as plain words above them. */
extern unsigned long long CM_CDECL cm_fn_00945333(u32 base_arg, u32 count_arg, u32 width_arg,
                                                 u32 compare_arg, u32 eax_in, u32 edx_in);

/* Reconstructed callback for the tail sorts: preferred-image VA
   0x0092f660..0x0092f672.  The native 00945333 boundary pushes two record
   pointers and consumes full EAX.  Preserve its ordered signed-byte reads at
   record+4 and the left-minus-right result:
     0x0092f660  mov eax, dword ptr [esp + 4]
     0x0092f664  mov ecx, dword ptr [esp + 8]
     0x0092f668  movsx eax, byte ptr [eax + 4]
     0x0092f66c  movsx edx, byte ptr [ecx + 4]
     0x0092f670  sub eax, edx
     0x0092f672  ret
   0x0092f660 lies inside this function's own lifted region
   (0x0092f230..0x0092fb40), so the recovered build must not jump there; the
   differential harness stops any recovered run entering the watch span.
   0x004b07b0 is outside the span and keeps its original VA.  Pattern of the
   accepted fn_005c5040 selection_compare. */
static s32 CM_CDECL world_cup_rank_compare(u32 left_record, u32 right_record)
{
  return (s32)*(s8 *)(left_record + 4u) - (s32)*(s8 *)(right_record + 4u);
}

typedef struct {
  u8 pad[3];
  s8 placed;   /* L+0x03 */
  s32 idx;     /* L+0x04 */
  s32 nat14;   /* L+0x08 */
  s32 nat18;   /* L+0x0c */
  s32 cnt;     /* L+0x10 */
  s32 out14;   /* L+0x14, uninitialised: 005fa730 output home / 4th argument */
  s32 out18;   /* L+0x18, uninitialised: 005fa730 output home / 3rd argument */
  u8 lo[0x100];/* L+0x1c */
  u8 hi[0x100];/* L+0x11c */
} frame_t;

u32 CM_FASTCALL cm_fn_0092f230(s32 this_ptr)
{
  frame_t f;
  u32 key;
  u32 eax_v;
  u32 edx_v;
  unsigned long long qret;

  f.placed = 0;
  /* 0x0092f240: year 2002 leaves before ebp/edi are pushed; EAX is untouched
     from entry on this path (see the closing note about the incoming EAX). */
  if (*(s16 *)(this_ptr + 0x40) == 0x7d2) {
    return 0;
  }
  *(u8 *)(this_ptr + 0x4b) = 0;
  if (*(s16 *)(this_ptr + 0x36) < 0x20) {
    u32 s;

    /* 0x0092f25c..0x0092f2ac */
    cm_fn_00944cff(ADDR_00ad5888, 0, 0, (void *)&f.hi, (void *)&f.lo);
    s = (u32)(unsigned long)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, ADDR_009870e8, s, (u32)&f.hi, (u32)&f.lo, 0x59e);
    cm_fn_005e8290((const char *)ADDR_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    f.idx = 0;
    if (DAT_00ae2350 > 0) {
      u32 rec = 0;

      do {
        s16 k = 0;

        if (*(s16 *)(this_ptr + 0x36) >= 0x20) break;
        if (*(s16 *)(this_ptr + 0x36) > 0) {
          do {
            s32 v = (s32)cm_fn_0053b3d0(DAT_00ae23a8 + rec);

            if (*(s32 *)(*(u32 *)(this_ptr + 0x14) + (s32)k * 6) == v) goto found;
            k = (s16)(k + 1);
          } while ((s32)k < *(s16 *)(this_ptr + 0x36));
        }
        {
          s32 v = (s32)cm_fn_0053b3d0(DAT_00ae23a8 + rec);
          s16 c = *(s16 *)(this_ptr + 0x36);

          *(s32 *)(*(u32 *)(this_ptr + 0x14) + (s32)c * 6) = v;
          *(s16 *)(this_ptr + 0x36) = (s16)(c + 1);
        }
      found:
        f.idx = f.idx + 1;
        rec = rec + 0x122;
      } while (f.idx < DAT_00ae2350);
    }
  }
  /* 0x0092f33a: first sort; EAX=base, EDX=count at the call */
  {
    u32 base = *(u32 *)(this_ptr + 0x14);
    u32 count = (u32)(s32)(*(s16 *)(this_ptr + 0x36));

    (void)cm_fn_00945333(base, count, 6, ADDR_004b07b0, base, count);
  }
  /* 0x0092f34f..0x0092f370: both output homes are passed uninitialised. */
  cm_fn_005fa730((u8 *)(u32)DAT_00b5e134, DAT_009cf79c, (s16)*(s16 *)(this_ptr + 0x40),
                 &f.out18, &f.out14, 1);
  /* 0x0092f375: reads L+0x18 whatever 005fa730 did (AL is ignored) */
  if (f.out18 == -1) {
    f.nat18 = 0;
  } else {
    f.nat18 = (s32)cm_fn_0053b3d0(DAT_00ae23a8 + (u32)f.out18 * 0x122u);
  }
  /* 0x0092f3a5: reads L+0x14 */
  if (f.out14 == -1) {
    f.nat14 = 0;
  } else {
    f.nat14 = (s32)cm_fn_0053b3d0(DAT_00ae23a8 + (u32)f.out14 * 0x122u);
  }
  /* 0x0092f3d5: 107 * DAT_009cf79c + DAT_00ae23d0 */
  key = cm_fn_004afd80(DAT_00ae23d0 + (u32)107 * (u32)DAT_009cf79c, 0);

  /* 0x0092f406..0x0092f4d5: 32 six-byte record swaps, teams base reloaded per block */
  {
    s32 off = 0;

    f.cnt = 0x20;
    do {
      u32 teams = *(u32 *)(this_ptr + 0x14);
      s32 v = *(s32 *)(teams + (u32)off);

      if (v == (s32)key) {
        u32 d = *(u32 *)(teams + (u32)off);
        u16 w = *(u16 *)(teams + (u32)off + 4);

        *(u32 *)(teams + (u32)off) = *(u32 *)(teams + 0);
        *(u16 *)(teams + (u32)off + 4) = *(u16 *)(teams + 4);
        teams = *(u32 *)(this_ptr + 0x14);
        *(u32 *)(teams + 0) = d;
        *(u16 *)(teams + 4) = w;
        if (f.placed < 1) f.placed = 1;
      }
      teams = *(u32 *)(this_ptr + 0x14);
      v = *(s32 *)(teams + (u32)off);
      if (v == f.nat18) {
        u32 d = *(u32 *)(teams + (u32)off);
        u16 w = *(u16 *)(teams + (u32)off + 4);

        *(u32 *)(teams + (u32)off) = *(u32 *)(teams + 6);
        *(u16 *)(teams + (u32)off + 4) = *(u16 *)(teams + 10);
        teams = *(u32 *)(this_ptr + 0x14);
        *(u32 *)(teams + 6) = d;
        *(u16 *)(teams + 10) = w;
        if (f.placed < 2) f.placed = 2;
      }
      teams = *(u32 *)(this_ptr + 0x14);
      v = *(s32 *)(teams + (u32)off);
      if (v == f.nat14) {
        u32 d = *(u32 *)(teams + (u32)off);
        u16 w = *(u16 *)(teams + (u32)off + 4);

        *(u32 *)(teams + (u32)off) = *(u32 *)(teams + 0xc);
        *(u16 *)(teams + (u32)off + 4) = *(u16 *)(teams + 0x10);
        teams = *(u32 *)(this_ptr + 0x14);
        *(u32 *)(teams + 0xc) = d;
        *(u16 *)(teams + 0x10) = w;
        if (f.placed < 3) f.placed = 3;
      }
      off = off + 6;
      f.cnt = f.cnt - 1;
    } while (f.cnt != 0);
  }
  /* 0x0092f4db..0x0092f4f5: the register copy of the counter, not the stack byte */
  if (f.nat14 == f.nat18 || f.nat14 == (s32)key) f.placed = 2;
  if (f.nat18 == (s32)key) f.placed = 1;

  /* 0x0092f4f7: second sort; EAX=3*placed, EDX=base+6*placed at the call */
  {
    u32 base = *(u32 *)(this_ptr + 0x14);
    s32 p = (s32)f.placed;
    u32 count = (u32)(0x20 - p);
    u32 e = (u32)(p * 3);
    u32 b = base + (u32)(p * 6);

    qret = cm_fn_00945333(b, count, 6, ADDR_004b07b0, e, b);
  }
  /* 0x0092f51b: EAX holds the sort's low return half here only until the first
     iteration overwrites it; EDX is overwritten by the first eight iterations. */
  eax_v = (u32)qret;
  edx_v = (u32)(qret >> 32);

  /* 0x0092f525..0x0092f620: 32 five-byte classifications */
  {
    s16 k = 0;
    u32 off = 0;
    u32 boff = 0;

    do {
      u32 teams = *(u32 *)(this_ptr + 0x14);
      u32 entry = *(u32 *)(teams + off);

      *(u32 *)((u32)this_ptr + 0xeeu + boff) = *(u32 *)entry;
      if (k < 8) {
        *(u8 *)((u32)this_ptr + 0xf2u + boff) = 0;
        edx_v = *(u32 *)(this_ptr + 0x14);
        *(u8 *)(edx_v + off + 4) = 3;
        eax_v = entry;
      } else {
        eax_v = *(u32 *)(entry + 0x53);
        if (eax_v == 0) goto err;
        eax_v = *(u32 *)(eax_v + 0x71);
        if (eax_v == 0) goto err;
        eax_v = *(u32 *)(eax_v);
        if (eax_v == (u32)DAT_009cfa10) {
          *(u8 *)((u32)this_ptr + 0xf2u + boff) = 1;
          eax_v = *(u32 *)(this_ptr + 0x14);
          *(u8 *)(eax_v + off + 4) = 0x0a;
        } else if (eax_v == (u32)DAT_009cfa18 || eax_v == (u32)DAT_009cfa0c ||
                   eax_v == (u32)DAT_009cfa1c) {
          *(u8 *)((u32)this_ptr + 0xf2u + boff) = 2;
          edx_v = *(u32 *)(this_ptr + 0x14);
          *(u8 *)(edx_v + off + 4) = 0x0b;
        } else if (eax_v == (u32)DAT_009cfa08 || eax_v == (u32)DAT_009cfa14) {
          *(u8 *)((u32)this_ptr + 0xf2u + boff) = 3;
          *(u8 *)(*(u32 *)(this_ptr + 0x14) + off + 4) = 0x0c;
        }
      }
      goto tail;
    err:
      /* 0x0092f5b2..0x0092f60b: buffers are passed in the opposite order here */
      cm_fn_00944cff(ADDR_00ad5888, 0, 0, (void *)&f.lo, (void *)&f.hi);
      eax_v = (u32)(unsigned long)cm_fn_0090d130();
      eax_v = cm_fn_00944c9f((u32)&DAT_00ae24d0, ADDR_009870e8, eax_v, (u32)&f.lo,
                             (u32)&f.hi, 0x61e);
      cm_fn_005e8290((const char *)ADDR_009870e0, (const char *)&DAT_00ae24d0, 0);
      DAT_00b67a34 = 0;
      /* EAX after the void call is not recoverable from the listing; eax_v keeps
         the last value the listing does establish. */
    tail:
      k = (s16)(k + 1);
      off = off + 6;
      boff = boff + 5;
    } while (k < 0x20);
  }
  /* 0x0092f626: third sort; EAX/EDX are the loop leftovers, entry EAX from the
     preceding sort only until the loop replaces it. */
  qret = cm_fn_00945333(*(u32 *)(this_ptr + 0x14) + 0x30u, 0x18, 6, (u32)world_cup_rank_compare, eax_v, edx_v);
  /* 0x0092f63b: fourth sort; EAX/EDX are the third sort's 64-bit return */
  qret = cm_fn_00945333((u32)this_ptr + 0x116u, 0x18, 5, (u32)world_cup_rank_compare, (u32)qret,
                        (u32)(qret >> 32));
  return (u32)qret;
}
