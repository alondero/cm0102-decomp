/* Reconstruction of preferred-image VA 0x006b74a0 (CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   Translated from the original instructions only: every statement below was
   checked against the listing in the job bundle.  Callee C declarations bind
   to the original code; their conventions come from the listing's ECX setup
   and stack layout, not from the declarations' names.

   Source contract: the comments describe behaviour in prose and deliberately
   do not reproduce the original instruction listing or any address-keyed
   instruction text.  The original code is the only evidence for behaviour;
   the comments are explanations of it, not a substitute for it. */

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* Globals at their preferred-image VAs, re-read at every original read site
   so that a store performed by a callee is observed by the next use. */
#define DAT_00ae1050 CM_GLOBAL(volatile u32, 0x00ae1050)
#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(volatile u32, 0x00ae23bc)
#define DAT_00b67a44 CM_GLOBAL(volatile u32, 0x00b67a44)
#define DAT_00b67dc8 CM_GLOBAL(volatile u32, 0x00b67dc8)
#define DAT_00b6b7c8 CM_GLOBAL(volatile u32, 0x00b6b7c8)

extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern void CM_CDECL cm_fn_00547af0(u32 object, u32 value, u32 selector);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern void CM_THISCALL cm_fn_0072c1f0(u32 self, u32 p, u32 club, volatile u32 mode, u32 match, u32 other);
extern void CM_THISCALL cm_fn_00733a60(u32 self, u32 src, u32 arg2);
extern u8 CM_THISCALL cm_fn_00735840(u32 self, u32 key_pointer);
extern u32 CM_THISCALL cm_fn_00759610(u32 self, u32 person, u32 other, u32 record);
extern void CM_CDECL cm_fn_007daf50(u32 first, u32 second, u32 third);
extern void CM_THISCALL cm_fn_008674e0(void *self, u32 param_2);
extern u32 CM_THISCALL cm_fn_00867560(u32 self, u32 flag);
extern u32 CM_THISCALL cm_fn_008676d0(u32 self, u32 mask);
extern u32 CM_THISCALL cm_fn_008676f0(volatile u8 *self);
extern void CM_THISCALL cm_fn_00867700(u32 self, u32 arg1, u32 arg2);
/* The 64-bit helper takes exactly one stack argument: the bound, which the
   callee reads from its first parameter slot.  Only the first declared slot
   reaches that parameter slot, so the bound is passed first; the two slots
   after it carry the EAX and EDX values the original held at that call, so
   the residue of an earlier call stays visible at the boundary. */
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32 entry_eax, u32 entry_edx, u32 bound);

/* Original-width accesses; volatile keeps the reload and fault order of the
   original loads and stores. */
typedef struct __attribute__((packed)) { u32 v; } cmre_packed_u32;

static u32 rd32(u32 a) { return *(volatile u32 *)a; }
static u16 rd16(u32 a) { return *(volatile u16 *)a; }
static u8 rd8(u32 a) { return *(volatile u8 *)a; }
static void wr16(u32 a, u16 v) { *(volatile u16 *)a = v; }

/* Unaligned DWORD accesses: the original reads a DWORD at offset two of the
   command array and stores a DWORD at offset ten of the same array. */
static u32 rd32u(u32 a) { return ((volatile cmre_packed_u32 *)a)->v; }
static void wr32u(u32 a, u32 v) { ((volatile cmre_packed_u32 *)a)->v = v; }

/* Address of one 16-bit statistic slot of a club record inside the table
   whose base is the first DWORD of the table-pointer global.  The original
   recomputes the record index and the table base before every use, so both
   are re-read here on each call. */
static u32 stat_addr(u32 club, u32 off)
{
  u32 idx = rd32(club);
  u32 base = rd32(DAT_00b67a44);
  return base + idx * 73u + off;
}

/* Clamp of a 16-bit statistic slot: the original compares the slot as a
   signed 16-bit value, stores 1 when it is below 1, stores 10000 when it is
   above 10000 and otherwise stores the sign-extended original value back. */
static void clamp_word(u32 addr)
{
  u16 v = rd16(addr);
  if ((s16)v < 1) {
    wr16(addr, 1);
  } else if ((s16)v > 10000) {
    wr16(addr, 10000);
  } else {
    wr16(addr, v);
  }
}

void CM_CDECL cm_fn_006b74a0(u32 param_1)
{
  u32 arr;
  u32 counter;
  u32 code;
  u32 v;

  arr = DAT_00b67dc8;                        /* the command array pointer */
  if (arr == 0)                              /* an empty array ends the routine */
    return;

  v = rd32u(arr + 2);                       /* a DWORD copied inside the array */
  wr32u(arr + 0xa, v);

  counter = 0;                               /* the loop counter lives in the frame */

  arr = DAT_00b67dc8;                        /* the array is re-read before the loop */
  if ((s32)(s16)rd16(arr) <= 0)              /* a signed count of zero or less ends it */
    return;

  for (;;) {
    u32 rec;
    u32 club;
    u32 base;
    u32 Y;
    u32 X;
    u32 person;
    u32 obj;
    u32 flags;
    u32 edxval;
    unsigned long long r1;
    unsigned long long r2;

    /* The receiver of the record fetch is the re-read array pointer; a null
       record ends the routine. */
    rec = cm_fn_0068d1b0(DAT_00b67dc8);
    if (rec == 0)
      return;

    /* The club slot is the table base plus the record's club index scaled by
       the record stride of the club table. */
    club = DAT_00ae23b4 + rd32(rec + 4) * 581u;

    /* The club must be one of the two clubs held by the caller's command
       object, otherwise this record is skipped. */
    if (club != rd32(param_1 + 0x1c)) {
      if (club != rd32(param_1 + 0x20))
        goto next_iter;
    }

    /* The club is handed to the validity helper; a non-zero answer skips the
       record. */
    if (cm_fn_0053b900((u32 *)club) != 0)
      goto next_iter;

    /* The command code is a 16-bit field of the record; the original keeps
       the zero-extended value in its frame for the final dispatch. */
    code = (u32)rd16(rec + 0x13);

    if (code == 0x82) {
      /* Transfer command: the two record fields select two player records of
         the player table; the receiver is the global object, the two player
         records and the caller's command object follow. */
      X = rd32(rec + 0x15);
      Y = rd32(rec + 0);
      base = DAT_00ae23bc;
      cm_fn_00759610(DAT_00b6b7c8, base + 110u * Y, base + 110u * X, param_1);
      goto next_iter;
    }

    if (code == 0x13) {
      /* The record selects one player of the player table; the lookup takes
         the global lookup object, that player record and the club. */
      Y = rd32(rec + 0);
      person = DAT_00ae23bc + 110u * Y;
      obj = cm_fn_004cf5f0(DAT_00ae1050, person, club);
      if (obj == 0)
        goto next_iter;

      if (rd32(rec + 8) == 0) {
        /* Without the extra record field the flag bit is cleared and the
           pending state bit is released. */
        flags = cm_fn_008676f0((volatile u8 *)obj);
        if (flags & 0x40) {
          cm_fn_008676d0(obj, 0x40);
        }
        if (rd32(obj + 0x45) & 0x2000000) {
          cm_fn_008674e0((void *)obj, 0x2000000);
        }
        goto next_iter;
      }

      flags = cm_fn_008676f0((volatile u8 *)obj);
      if (flags & 0x40) {
        /* With the flag bit set a commander's age below six skips the
           comparison and takes the dispatch below. */
        if ((s8)rd8(person + 0x5b) < 6) {
          goto label_75ec;
        }
      }
      {
        /* The bound is the sign-extended age byte of the selected player
           record; EDX still holds the scaled record index from the lookup
           sequence. */
        s8 b = (s8)rd8(person + 0x5b);
        edxval = 55u * Y;
        r1 = cm_fn_0090cfc0((u32)(s32)b, flags, edxval);
        if ((u32)r1 != 0)
          goto label_7622;
      }

    label_75ec:
      /* Dispatch of the command with the player record, the club and the
         command code, then release of the pending state bit when it is set. */
      cm_fn_0072c1f0(DAT_00b6b7c8, person, club, 0x13, param_1, 0);
      if (!(rd32(obj + 0x45) & 0x2000000)) {
        cm_fn_00867700(obj, 0x2000000, 0);
      }
      goto next_iter;

    label_7622:
      /* The comparison succeeded but the flag bit is still set, so the flag
         is cleared instead of dispatching. */
      flags = cm_fn_008676f0((volatile u8 *)obj);
      if (flags & 0x40)
        goto next_iter;
      cm_fn_00867560(obj, 0x40);
      goto next_iter;
    }

    if (code == 0x0a) {
      /* Lookup of the player record, then release of the pending bit, then
         the age comparison that decides about the dispatch. */
      Y = rd32(rec + 0);
      person = DAT_00ae23bc + 110u * Y;
      obj = cm_fn_004cf5f0(DAT_00ae1050, person, club);
      if (obj == 0)
        goto next_iter;
      cm_fn_00867700(obj, 0x4000000, 0);
      if (rd32(person + 0x61) == 0)
        goto next_iter;

      {
        /* The bound is the sign-extended byte at offset 0x5d of the player
           record; the second bound is the constant five. */
        s8 b = (s8)rd8(person + 0x5d);
        edxval = DAT_00ae23bc;
        r1 = cm_fn_0090cfc0((u32)(s32)b, (u32)(s32)b, edxval);
        r2 = cm_fn_0090cfc0(5, (u32)r1, (u32)(r1 >> 32));
        if ((s32)(u32)r1 < (s32)(u32)r2)
          goto label_76c6;
      }
      if (cm_fn_00735840(DAT_00b6b7c8, person) != 0) {
        goto label_76c6;
      }
      if (rd32(obj + 0x45) == 0x4000000) {
        goto next_iter;
      }

    label_76c6:
      /* The bound 2000 plus a fixed offset is compared, as a signed value,
         with the signed 16-bit field of the contract held by the player
         record; the dispatch happens only when the field is larger. */
      r2 = cm_fn_0090cfc0(0x7d0, (u32)r2, (u32)(r2 >> 32));
      {
        u32 sum = (u32)r2 + 0x1194u;
        s16 sv = (s16)rd16(rd32(person + 0x61) + 0xb);
        if ((s32)sv <= (s32)sum)
          goto next_iter;
      }
      cm_fn_0072c1f0(DAT_00b6b7c8, person, club, 0xa, param_1, 0);
      goto next_iter;
    }

    if (code == 0x0b) {
      /* The three arguments are the player record, the club and the caller's
         command object. */
      Y = rd32(rec + 0);
      person = DAT_00ae23bc + 110u * Y;
      cm_fn_007daf50(person, club, param_1);
      goto next_iter;
    }

    if (code == 0x1e) {
      /* Lookup of the player record, then the age comparison against the
         bound ten, then the club update and the statistic adjustments. */
      Y = rd32(rec + 0);
      person = DAT_00ae23bc + 110u * Y;
      obj = cm_fn_004cf5f0(DAT_00ae1050, person, club);
      if (obj == 0)
        goto next_iter;

      {
        /* The bound is the sign-extended byte at offset 0x5a of the player
           record; the second bound is the constant ten. */
        s8 b = (s8)rd8(person + 0x5a);
        edxval = 55u * Y;
        r1 = cm_fn_0090cfc0((u32)(s32)b, obj, edxval);
        r2 = cm_fn_0090cfc0(0xa, (u32)r1, (u32)(r1 >> 32));
        if ((s32)(u32)r1 < (s32)(u32)r2)
          cm_fn_00867700(obj, 0x40000, 0);
      }

      /* The receiver is the global object; the record and the caller's
         command object follow. */
      cm_fn_00733a60(DAT_00b6b7c8, rec, param_1);

      /* The club query takes the club, two flags and two zero arguments. */
      if (cm_fn_00600a50(club, 1, 1, 0, 0) == 0) {
        u32 c2 = rd32(club + 0xcf);
        u32 c3;
        if (c2 != 0) {
          c3 = rd32(c2 + 0x69);
          if (c3 != 0) {
            if ((s8)rd8(c3 + 0x14) > 15) {
              u32 addr;
              Y = rd32(rec + 0);
              /* The receiver is the contract object; the player record and
                 the constant one follow. */
              cm_fn_00547af0(c2, DAT_00ae23bc + 110u * Y, 1);
              if (club != 0) {
                addr = stat_addr(club, 0xa);
                wr16(addr, (u16)(rd16(addr) - 0x32u));
                clamp_word(stat_addr(club, 0xa));
              }
              goto next_iter;
            }
          }
        }
      }

      /* The unsuccessful outcome: the first statistic loses 75 and is
         clamped, then the second statistic loses 75 and is clamped. */
      if (club != 0) {
        u32 addr = stat_addr(club, 0xa);
        wr16(addr, (u16)(rd16(addr) - 0x4bu));
        clamp_word(stat_addr(club, 0xa));
      }
      if (club != 0) {
        u32 addr = stat_addr(club, 0xc);
        wr16(addr, (u16)(rd16(addr) - 0x4bu));
        clamp_word(stat_addr(club, 0xc));
      }
      goto next_iter;
    }

    /* Every other command code: the player record is looked up and the
       comparison depends on the byte at offset 0x18 of that record, which
       is the age of the player, and on two further byte fields. */
    Y = rd32(rec + 0);
    person = DAT_00ae23bc + 110u * Y;
    obj = cm_fn_004cf5f0(DAT_00ae1050, person, club);
    if (obj == 0)
      goto next_iter;

    {
      /* The original replaces only the low byte of the lookup result, so the
         upper bytes of that result survive into the comparison. */
      u8 al = rd8(person + 0x18);
      u32 eaxv = (obj & 0xffffff00u) | (u32)al;

      if ((s8)al < 0x18 && (s8)rd8(person + 0x5b) < 0xf) {
        s8 b = (s8)rd8(person + 0x5a);
        edxval = 55u * Y;
        r1 = cm_fn_0090cfc0((u32)(s32)b, eaxv, edxval);
        r2 = cm_fn_0090cfc0(0xf, (u32)r1, (u32)(r1 >> 32));
        if ((s32)(u32)r1 < (s32)(u32)r2)
          cm_fn_00867700(obj, 0x40000, 0);
      } else if ((s8)al < 0x20) {
        /* Here the original loads the byte into EDX, so EDX holds the
           sign-extended byte at the call. */
        s8 b = (s8)rd8(person + 0x5a);
        r1 = cm_fn_0090cfc0((u32)(s32)b, eaxv, (u32)(s32)b);
        r2 = cm_fn_0090cfc0(8, (u32)r1, (u32)(r1 >> 32));
        if ((s32)(u32)r1 < (s32)(u32)r2)
          cm_fn_00867700(obj, 0x40000, 0);
      } else {
        s8 b = (s8)rd8(person + 0x5a);
        edxval = 55u * Y;
        r1 = cm_fn_0090cfc0((u32)(s32)b, (u32)(s32)b, edxval);
        r2 = cm_fn_0090cfc0(6, (u32)r1, (u32)(r1 >> 32));
        if ((s32)(u32)r1 < (s32)(u32)r2)
          cm_fn_00867700(obj, 0x40000, 0);
      }
    }

    /* The dispatch of every other command code carries the stored code, the
       caller's object and the club. */
    cm_fn_0072c1f0(DAT_00b6b7c8, person, club, code, param_1, 0);
    goto next_iter;

  next_iter:
    /* The counter is compared, as a signed value, with the signed count
       read from the array, and the loop runs while it is smaller. */
    counter = counter + 1;
    arr = DAT_00b67dc8;
    if (!((s32)counter < (s32)(s16)rd16(arr)))
      break;
  }
}
