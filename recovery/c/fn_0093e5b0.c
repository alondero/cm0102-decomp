/* Plain C translation of the recovered routine at preferred-image VA
   0x0093e5b0 (CM0102 3.9.68, image base 0x00400000).

   Structure recovered from the original instruction stream:
   - The routine takes one pointer argument (the "object") and returns a
     32-bit value in EAX; the final EAX always holds the object dword at
     offset 0xe6.
   - All callees are cdecl: the caller removes the pushed arguments.
   - A 0x6c-byte scratch area lives in the frame; it is handed to one of two
     "fill" callees and later copied wholesale into a freshly allocated
     0x6c-byte block that is stored in the sub-object dword at offset 0x38.
   - Object and sub-object fields are re-read from memory at every point the
     original re-reads them, so the loads are volatile. */

#include "cmre.h"

extern u32 CM_CDECL cm_fn_009364c0(u32 self, u32 source, u32 value);
extern u32 CM_CDECL cm_fn_009365d0(u32 owner, u32 count, u16 mode, u32 *out);
extern u32 CM_CDECL cm_fn_009368e0(u32 self, u32 first, u32 second, volatile u8 *out);
extern u32 CM_CDECL cm_fn_0093b300(u32 output, u32 input);
extern u32 CM_CDECL cm_fn_0093b370(u32 obj, u32 arg, u16 *out, u32 mode);
extern void CM_CDECL cm_fn_00941760(u8 *object, u32 *output);
extern void CM_CDECL cm_fn_00941ba0(s32 param_1, s32 param_2, s32 param_3);
extern u32 CM_CDECL cm_fn_009422d0(u32 self, u32 key);
extern u32 CM_CDECL cm_fn_00942330(u32 self);
extern u32 CM_CDECL cm_fn_00943d50(u32 arg);
extern void CM_CDECL cm_fn_00944180(u32 arg1, u32 arg2);
extern u32 CM_CDECL cm_fn_009443a0(u32 arg1, u32 arg2);

/* Object field access: every load is a fresh memory read, as in the
   original, and keeps the original access width. */
#define OBJ32(off) (*(volatile u32 *)(obj + (off)))
#define OBJ16(off) (*(volatile u16 *)(obj + (off)))
#define OBJ8(off)  (*(volatile u8 *)(obj + (off)))
/* Sub-object field access (the sub-object pointer is a plain address). */
#define SUB32(base, off) (*(volatile u32 *)((u8 *)(base) + (off)))

u32 cm_fn_0093e5b0(u32 param_1)
{
  volatile u8 *obj = (volatile u8 *)param_1;
  u32 scratch[27];          /* the 0x6c-byte frame scratch area */
  u32 p;                    /* sub-object pointer held by the object */
  u32 res;
  u32 made;
  u32 alloc;
  u32 dest;
  u32 i;

  /* The whole first phase is skipped when the object already carries the
     value at offset 0x13d. */
  if (OBJ32(0x13d) == 0) {
    res = cm_fn_00943d50(OBJ32(0x139));
    /* The count argument is the sign-extended low half of that result; the
       mode argument is the word at offset 0x137; the callee writes the dword
       at offset 0x13d. */
    res = cm_fn_009365d0(OBJ32(4), (u32)(s32)(s16)(u16)res, OBJ16(0x137),
                         (u32 *)(obj + 0x13d));
    if (res != 0) {
      cm_fn_00944180(OBJ32(4), res);
    }
    res = cm_fn_00942330(OBJ32(0x139));
    /* Signed comparison against 1000, then one added to the 0/1 result. */
    OBJ32(0x12f) = ((s32)res >= 1000) ? 2 : 1;
    p = OBJ32(0x139);
    if (SUB32(p, 0x38) == 0) {
      made = 0;
      if (SUB32(p, 0x3c) == 0) {
        made = cm_fn_009422d0(p, 0x54324b47);
      }
      if (made != 0) {
        /* The scratch area is filled from the newly looked-up object. */
        cm_fn_0093b300((u32)(u32 *)scratch, made);
        cm_fn_00941760((u8 *)made, (u32 *)0);
      } else {
        /* Otherwise the scratch area is filled from the object itself; the
           mode is one only when the counter field equals two. Fallback
           reloads obj+0x139 (0x0093e67b) even when lookup returned zero. */
        u32 mode = (OBJ32(0x12f) == 2) ? 1 : 0;
        u32 src = OBJ32(0x13d);
        p = OBJ32(0x139);
        cm_fn_0093b370(p, src, (u16 *)scratch, mode);
      }
      alloc = cm_fn_009443a0(OBJ32(4), 0x6c);
      p = OBJ32(0x139);
      SUB32(p, 0x38) = alloc;
      p = OBJ32(0x139);
      dest = SUB32(p, 0x38);
      /* 27 dwords copied out of the scratch area, as the original does. */
      for (i = 0; i < 27; i++) {
        ((u32 *)dest)[i] = scratch[i];
      }
    }
    p = OBJ32(0x139);
    res = cm_fn_009364c0(OBJ32(0x13d), SUB32(p, 0x38), OBJ32(0x12f));
    if (res != 0) {
      cm_fn_00944180(OBJ32(4), res);
    }
  }

  {
    u32 fe6 = OBJ32(0xe6);
    u32 fea = OBJ32(0xea);
    if (OBJ32(0x126) != fe6 || OBJ32(0x12a) != fea) {
      res = cm_fn_009368e0(OBJ32(0x13d), fe6, fea, (volatile u8 *)(obj + 0x12e));
      if (res != 0) {
        cm_fn_00944180(OBJ32(4), res);
      }
      p = OBJ32(0x139);
      if (SUB32(p, 4) != 0) {
        OBJ8(0x12e) = 0;
        cm_fn_00941ba0((s32)SUB32(p, 4), (s32)OBJ32(0xe6), (s32)OBJ32(0xea));
      }
      OBJ32(0x126) = OBJ32(0xe6);
      OBJ32(0x12a) = OBJ32(0xea);
    }
  }

  return OBJ32(0xe6);
}
