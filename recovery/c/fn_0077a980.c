/* Plain C translation of the routine at preferred-image VA 0x0077a980
   (image base 0x00400000) of the pinned CM0102 3.9.68 primary executable
   (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   Behaviour taken from the original listing:

   - The routine is a method of some object: it copies the incoming ECX into a
     saved register and hands that same receiver to both of its callees, so the
     entry convention is this-call. It takes one stack argument (an array of
     20 byte records) and removes that argument itself on return.
   - It reserves a 0x284 byte frame. Two bytes above the frame base sits the
     16 bit record count, and the record buffer starts two bytes above the
     count word, so the buffer begins four bytes above the frame base and
     holds 32 byte records.
   - The first callee (cm_fn_008aee20) is entered with the receiver in ECX and
     two stack arguments: the buffer address and the address of the count word.
     It fills the count word and the buffer.
   - The count is then read as a signed 16 bit value. When it is positive the
     routine walks the buffer with a 32 byte stride, calling the second callee
     (cm_fn_008ae140) once per record with the receiver in ECX, the record
     address as the first stack argument and the matching element of the
     caller's array (20 byte stride) as the second stack argument. The count
     word is re-read after every call, and the loop continues while the
     16 bit counter is still below it.
   - The value of the count word as last read is returned sign extended from
     16 bits, in both the looping and the non looping path.

   The scratch frame is one allocation with explicit offsets so the count word
   and the buffer keep their original adjacency. The scratch bytes are left
   uninitialized, exactly as the original leaves them. */

#include "cmre.h"

/* Both callees receive the receiver in ECX and take their two arguments from
   the stack, which the original callee removes itself. */
extern void CM_THISCALL cm_fn_008aee20(void *self, int param_1, short *param_2);
extern u32 CM_THISCALL cm_fn_008ae140(void *self, u32 source, volatile u32 destination);

int CM_THISCALL cm_fn_0077a980(void *self, u32 param_1)
{
  u32 frame_words[161];              /* 0x284 bytes of scratch frame */
  u8 *frame = (u8 *)frame_words;
  short *count_home;                 /* count word, frame base + 2 */
  volatile s16 *count_slot;          /* the same word, read as volatile */
  u8 *buf;                           /* record buffer, frame base + 4 */
  s16 count;
  u16 i;

  count_home = (short *)(void *)(frame + 2);
  count_slot = (volatile s16 *)(void *)count_home;
  buf = frame + 4;

  cm_fn_008aee20(self, (int)(u32)buf, count_home);

  count = *count_slot;
  i = 0;
  if (count > 0) {
    do {
      u32 idx = (u32)(s32)(s16)i;    /* the original sign extends the counter */

      cm_fn_008ae140(self,
                     (u32)(buf + 32u * idx),
                     param_1 + 20u * idx);
      count = *count_slot;
      i = (u16)(i + 1);
    } while ((s16)i < count);
  }

  return (s32)count;
}
