#include "cmre.h"

/* fn_00549a30, preferred-image VA 0x00549a30, image base 0x00400000, binary
   3.9.68 (SHA-256 0c78e7da...f86).  cdecl entry: every exit is a plain `ret`
   with 0 stack bytes popped, and both arguments are read from their
   caller-owned homes: 0x549a36 (arg1, [esp+0xd0] before the pushes) and
   0x549acc / 0x549b4a (arg1 / arg2 at [esp+0xe0] / [esp+0xe4] after the four
   saved registers).

   Frame (L = ESP immediately after `sub esp, 0xcc`):
     L+0x00  s32 running sum, initialised to 0 at 0x549a45 (before the arg test)
     L+0x04  u32[50] selected record pointers, filled at 0x549a7d, 0x549a80
     L+0xcc  top of frame: the 50-entry table exactly fills the frame.
   One block keeps the array's adjacency to the sum (the array base is L+4). */

#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae2d14 CM_GLOBAL(u32, 0x00ae2d14)

/* Call-site map for 0x945333: four pushed arguments (base, count, width,
   compar) which the caller
   pops with `add esp, 0x10` at 0x549a9b.  The call site is 0x549a96:
     push 0x549c30 (compar) ; push 4 (width) ; lea eax,[esp+0x1c] (base)
     push esi (count) ; push eax (base) ; call
   EAX = L+4 and EDX = the probe pointer after the 50-iteration fill loop
   (arg1 + 0xd7 + 50*4 = arg1 + 0x19f) at the moment of the call. */
/* regparm(2) carries the two register inputs without shifting the four
   stack operands: at 0x549a90 EAX holds L+4, and after the last increment
   at 0x549a83 EDX holds arg1+0x19f. */
extern unsigned long long CM_CDECL __attribute__((regparm(2)))
cm_fn_00945333(u32 eax_in, u32 edx_in, volatile u32 base_arg,
                                                  volatile u32 count_arg,
                                                  volatile u32 width_arg,
                                                  volatile u32 compare_arg);

/* Authored comparator from the instruction bytes at VA 0x00549c30 in
   the supplied listing. In particular, the second record is subtracted
   from the first in reverse argument order, and nulls are asymmetric.
   Binding this callback to C keeps qsort's indirect CALL in owned code;
   the case-0 escape address 5545008 is exactly original VA 0x00549c30. */
static s32 CM_CDECL cm_fn_00549c30(u32 left, u32 right)
{
  u32 a = *(volatile u32 *)left;
  u32 b = *(volatile u32 *)right;
  u32 da, db;
  s16 x, y;
  if (!a) return 1;
  da = *(volatile u32 *)(a + 0x61u);
  if (!da) return 1;
  if (!b) return -1;
  db = *(volatile u32 *)(b + 0x61u);
  if (!db) return -1;
  x = *(volatile s16 *)(db + 5u);
  y = *(volatile s16 *)(da + 5u);
  if (x != y) return (s32)x - (s32)y;
  x = *(volatile s16 *)(db + 11u);
  y = *(volatile s16 *)(da + 11u);
  return (s32)x - (s32)y;
}

u8 CM_CDECL cm_fn_00549a30(u32 arg1, u32 arg2)
{
  u32 frame[51];
  u32 count;
  u32 probe;
  u32 entry;
  u32 detail;
  u32 record;
  u32 table;
  u32 idx;
  s32 limit;
  s32 slots;
  s32 bound;
  s32 iterations;
  s32 i;
  s32 sum;
  s32 quotient;
  s16 rating;
  s16 other;
  s16 delta;
  u8 level;

  /* 0x549a45 */
  frame[0] = 0u;
  /* 0x549a43 / 0x549a49 */
  if (arg1 == 0u) {
    /* 0x549a4b..0x549a55 */
    return 3u;
  }

  /* 0x549a58 */
  limit = DAT_00ae2364;
  /* 0x549a62 */
  probe = arg1 + 0xd7u;
  /* 0x549a68 */
  slots = 0x32;
  /* 0x549a41 */
  count = 0u;
  do {
    /* 0x549a6d */
    entry = *(volatile u32 *)probe;
    /* 0x549a6f */
    if (entry != 0u) {
      /* 0x549a73 */
      if (*(volatile u32 *)(entry + 0x61u) != 0u) {
        /* 0x549a79 */
        if ((s32)*(volatile u32 *)entry < limit) {
          /* 0x549a7d */
          frame[1u + count] = entry;
          count = count + 1u;
        }
      }
    }
    /* 0x549a83 */
    probe = probe + 4u;
    slots = slots - 1;
  } while (slots != 0);

  /* 0x549a89..0x549a9b */
   cm_fn_00945333((u32)(&frame[1]), probe, (u32)(&frame[1]), count, 4u,
                  (u32)cm_fn_00549c30);

  /* 0x549a9e */
  i = 0;
  /* 0x549aa0 */
  bound = (s32)(count - 1u);
  /* 0x549abd */
  iterations = 0;
  for (;;) {
    /* 0x549aa7 */
    if (i >= bound) {
      break;
    }
    /* 0x549aab */
    record = frame[1u + (u32)i];
    /* 0x549aad */
    sum = (s32)frame[0];
    /* 0x549ab4 */
    detail = *(volatile u32 *)(record + 0x61u);
    /* 0x549ab7 */
    rating = *(volatile s16 *)(detail + 5u);
    /* 0x549abb */
    sum = sum + (s32)rating;
    /* 0x549abd */
    iterations = iterations + 1;
    /* 0x549abe */
    i = i + 1;
    /* 0x549abf */
    frame[0] = (u32)sum;
    /* 0x549ac3 */
    if (i < 0x10) {
      continue;
    }
    break;
  }

  /* 0x549ac8 */
  if (iterations != 0) {
    /* 0x549b0c */
    quotient = sum / iterations;
    /* 0x549b13 */
    if (quotient > 0x9b) {
      level = 6u;
    }
    else if (quotient > 0x87) {
      level = 5u;
    }
    else if (quotient > 0x6e) {
      level = 4u;
    }
    else if (quotient > 0x55) {
      level = 3u;
    }
    else if (quotient > 0x3c) {
      level = 2u;
    }
    else {
       /* 0x549b44 */
       level = (u8)(quotient > 0x28);
    }
  }
  else {
    /* 0x549acc */
    other = *(volatile s16 *)(arg1 + 0x80u);
    /* 0x549ada */
    if (other > 0x1c52) {
      level = 6u;
    }
    else if (other > 0x1676) {
      level = 5u;
    }
    else if (other > 0x128e) {
      level = 4u;
    }
    else if (other > 0xcb2) {
      level = 3u;
    }
    else {
      /* 0x549b02 */
      level = (u8)((other > 0x8ca) + 1);
    }
  }

  /* 0x549b4a */
  if (arg2 != 0u) {
    /* 0x549b59 */
    rating = *(volatile s16 *)(arg2 + 0x80u);
    /* 0x549b60 */
    if (rating > 0x1c52) {
      /* 0x549b67 */
      delta = *(volatile s16 *)(arg1 + 0x80u);
      /* 0x549b75 */
      if (!(delta >= 0x109a)) {
        /* 0x549b7c */
        if (!((s8)level <= 2)) {
          /* 0x549b80 */
          level = (u8)(level + 0xfeu);
        }
      }
      /* 0x549b82 */
      if (!(delta >= 0x1c52)) {
        /* 0x549b89 */
        if ((s8)level > 0) {
          /* 0x549b8d */
          level = (u8)(level - 1u);
        }
      }
    }
    else {
      /* 0x549b91 */
      if (!(rating >= 0x109a)) {
        /* 0x549b96 */
        if ((s8)level < 5) {
          /* 0x549b9c */
          level = (u8)(level + 1u);
        }
      }
    }

    /* 0x549ba5 */
    detail = *(volatile u32 *)(arg2 + 0x57u);
    record = *(volatile u32 *)(arg1 + 0x57u);
    if (detail == record) {
      /* 0x549baf */
      delta = (s16)(rating - *(volatile s16 *)(arg1 + 0x80u));
      /* 0x549bb6 */
      table = DAT_00ae2d14;
      /* 0x549bbc */
      if (delta > 0x4e2) {
        /* 0x549bc3 */
        if ((s8)level > 0) {
          /* 0x549bc7 */
          idx = (*(volatile u32 *)arg2) * 6u;
          /* 0x549bcc */
          if (!(*(volatile s8 *)(table + idx + 4u) < 0)) {
            /* 0x549bd3 */
            idx = (*(volatile u32 *)arg1) * 6u;
            /* 0x549bd8 */
            if (!(*(volatile s8 *)(table + idx + 4u) > 0)) {
              /* 0x549bdf */
              level = (u8)(level - 1u);
              goto finished;
            }
          }
        }
      }
      /* 0x549be3 */
      if (!(delta >= 0x4e2)) {
        /* 0x549bea */
        if ((s8)level < 5) {
          /* 0x549bee .. 0x549bf3 */
          idx = (*(volatile u32 *)arg1) * 6u;
          if (!(*(volatile s8 *)(table + idx + 4u) < 0)) {
            /* 0x549bfb .. 0x549c00 */
            idx = (*(volatile u32 *)arg2) * 6u;
            if (!(*(volatile s8 *)(table + idx + 4u) > 0)) {
              /* 0x549c08 */
              level = (u8)(level + 1u);
            }
          }
        }
      }
    }
  }

finished:
  /* 0x549c0a */
  if ((s8)level < 0) {
    /* 0x549c10..0x549c1a */
    return 0u;
  }
  /* 0x549c1b */
  if ((s8)level > 6) {
    level = 6u;
  }
  /* 0x549c21..0x549c29 */
  return level;
}
