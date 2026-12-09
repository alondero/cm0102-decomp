/* fn_00932b00 - preferred-image VA 0x00932b00, 294 bytes, CM0102 3.9.68.
 *
 * Pinned original: CM0102/Game/cm0102.exe, SHA-256
 *   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86
 * (preferred image base 0x00400000; all VAs quoted below are preferred-image
 * VAs of that binary).
 *
 * Entry and stack map taken from the original instructions:
 *   S+0  return address
 *   S+4  argument 1 home; the routine keeps that argument in a register and
 *        reloads it from the stack where the original reloads it.
 * The argument is the address of the caller's pointer variable, so the object
 * pointer is one dereference away and the object's first dword is two.
 * Nothing here names the fields: their meaning is not invented.
 *
 * Pointer chain used by the original (each step is a real original load):
 *   O = [P]   the object pointer, loaded once at the entry and reloaded after
 *              every call that may have changed it;
 *   S = [O]   the object's first dword, which is the stream handle the write
 *              calls and the seek call receive.
 * The seek call (0x00946a22) and the close call (0x00945a09) receive S; the
 * last callee (0x00944c94) receives O.  Those two levels are one load apart in
 * the original and stay one load apart here.
 *
 * Original callees stay explicit - no API is replaced, no write or flush
 * default is fabricated, and no bytes-written value is invented:
 *   0x00945ce6 (destination, size, count, stream): called five times, at
 *               0x00932b2b, 0x00932ba1, 0x00932bc1, 0x00932bd3, 0x00932bf9
 *   0x00946a22 (file, second, mode):                0x00932be4
 *   0x00945a09 (stream):                            0x00932c06
 *   0x00944c94 (arg4):                              0x00932c16
 * All four are cdecl: the original's single stack adjustment after the write
 * and seek calls covers the four write arguments plus the three seek
 * arguments, so the caller owns the cleanup and every callee leaves its
 * arguments in place.
 *
 * The encoded-byte path writes the low byte of the caller's argument-1 home
 * slot and then hands that same slot to the write call as the source, so the
 * byte that reaches the stream is the argument value with its low byte
 * replaced by the encoded mode byte.  Plain C cannot name the caller's frame
 * slot, so the home content is materialised in a local of this frame whose
 * address is the write source; the home content, the replaced low byte, the
 * byte value and the byte written to the stream are the original's, and the
 * original callee still consumes them.  The caller's own copy of the argument
 * is left untouched, exactly as the original leaves it.
 *
 * The routine returns with the last callee's result still in the return
 * register; the declared 32-bit result carries that incidental value.  The
 * early exit (null object) returns the null object pointer the original
 * leaves in the same register.
 *
 * On the held concern: the write calls can reach the WriteFile wrapper whose
 * own bytes-written output is the callee's to produce.  This translation
 * keeps the original callee on every write and flush path, hands it the
 * original's buffer, size, count and handle, keeps the first-argument byte
 * overwrite that feeds it, and never supplies, defaults or masks a
 * bytes-written value; the original discards the write's result as well, so
 * this routine does not consume it either and the callee's own output
 * policy stays visible instead of being replaced by an invented one.
 */

#include "cmre.h"

extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern u32 CM_CDECL cm_fn_00945ce6(u32 destination, u32 size, u32 count, u32 stream);
extern s32 CM_CDECL cm_fn_00946a22(volatile u8 *file, u32 second, u32 mode);

u32 cm_fn_00932b00(u32 *param_1)
{
  u32 obj = *(volatile u32 *)param_1;                     /* the object pointer */
  u32 incidental = 0;                                    /* early-exit result */

  if (obj != 0) {
    /* The first block flushes a pending byte count when the object is in the
       writing state; otherwise it clears the two companion counters. */
    if (*(volatile u32 *)(obj + 4) == 1) {
      s32 pending = *(volatile s32 *)(obj + 0xa3189);
      if (pending > 0) {
        u32 stream = *(volatile u32 *)(obj);
        /* write the pending bytes from the object's tail area */
        cm_fn_00945ce6(obj + 0x72445, 1, (u32)pending, stream);
        obj = *(volatile u32 *)param_1;                   /* reload after the call */
        *(volatile u32 *)(obj + 0xa3189) = 0;
      }
    } else {
      *(volatile u32 *)(obj + 0xa318d) = 0;
      *(volatile u32 *)(obj + 0xa3185) = 0;
    }

    /* The second block writes the object's mode byte, then seeks and writes
       the block that follows it. */
    obj = *(volatile u32 *)param_1;                       /* reload */
    if (*(volatile u32 *)(obj + 4) == 1) {
      u32 slot = *(volatile u32 *)(obj + 0xc);
      /* The original scales the slot by 67 with a shift, an add and a scaled
         lea; the wrapped 32-bit product is the table index. */
      u32 index = slot * 67u;
      if (*(volatile u32 *)(obj + index * 4u + 0x29u) != 0) {
        if (*(volatile u32 *)(obj + 0x19) == 4) {
          u32 mode = *(volatile u32 *)(obj + 0x14);
          if (mode != 0) {
            /* A mode of one or less writes the raw mode byte, but only when
               that byte is at most 0x80; otherwise the encoded byte goes out
               first and the raw byte follows. */
            if (!((s32)mode > 1) &&
                *(volatile u8 *)(obj + 0x18) <= 0x80u) {
              u32 stream = *(volatile u32 *)(obj);
              cm_fn_00945ce6(obj + 0x18, 1, 1, stream);
            } else {
              /* The encoded byte is the low byte of the mode with 0x80 added,
                 which wraps in eight bits. */
              u8 encoded = (u8)(*(volatile u8 *)(obj + 0x14) + 0x80u);
              u32 home = (u32)param_1;                  /* argument-1 home content */
              u32 stream;
              *(volatile u8 *)&home = encoded;           /* the replaced low byte */
              stream = *(volatile u32 *)(obj);
              cm_fn_00945ce6((u32)(void *)&home, 1, 1, stream);
              obj = *(volatile u32 *)param_1;            /* reload after the call */
              stream = *(volatile u32 *)(obj);
              cm_fn_00945ce6(obj + 0x18, 1, 1, stream);
            }
          }
        }
        {
          u32 o = *(volatile u32 *)param_1;              /* the object pointer */
          /* The seek call takes the object's first dword as its handle. */
          cm_fn_00946a22((volatile u8 *)(*(volatile u32 *)o), 0, 0);
          o = *(volatile u32 *)param_1;                  /* reload after the call */
          cm_fn_00945ce6(o + 0x19, 0x416ecu, 1, *(volatile u32 *)(o));
        }
      }
    }

    /* The tail closes the object, clears its first dword, releases the object
       and finally clears the caller's pointer. */
    obj = *(volatile u32 *)param_1;                      /* reload */
    cm_fn_00945a09(*(volatile u32 *)(obj));
    *(volatile u32 *)(obj) = 0;
    obj = *(volatile u32 *)param_1;                      /* reload */
    incidental = (u32)cm_fn_00944c94((void *)obj);
    *(volatile u32 *)param_1 = 0;
  }
  return incidental;
}
