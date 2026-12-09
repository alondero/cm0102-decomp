/* fn_009184a0 -- CM 01/02 3.9.68, preferred-image VA 0x009184a0, image base 0x00400000.
   Pinned binary SHA-256: 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86

   The routine is a thiscall: ECX is read before it is written, so the incoming
   ECX is the receiver.  The receiver is first copied into the callee-saved
   register ESI, so ESI still holds the receiver for the rest of the routine
   even though the first callee may clobber ECX.

   The first callee, at 0x009184c0, is entered with the receiver still in ECX
   (nothing wrote to ECX since the entry), so it is a thiscall taking the same
   object.  Its result is not used.

   One 4-byte stack argument follows the receiver, and the routine ends with a
   return that pops those 4 bytes.  With the register save still on the stack,
   the argument's home slot sits at esp+8, and the original inspects only the
   LOW BYTE of that slot against the value 1.  The upper three bytes of the
   argument are never read by this routine.

   The taken branch pushes the saved receiver as the sole argument of a cdecl
   callee at 0x00944c94 and pops that argument afterwards; the callee's return
   value is discarded.  The epilogue copies the saved receiver into EAX, so the
   function returns the receiver value in EAX.
 */
#include "cmre.h"

extern void CM_THISCALL cm_fn_009184c0(u32 *self);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);

u32 CM_THISCALL cm_fn_009184a0(u32 *self, u32 arg)
{
  /* The receiver is still in ECX at the first call. */
  cm_fn_009184c0(self);

  /* Byte-wide load of the caller-owned argument home; the low byte only. */
  if ((*(volatile u8 *)&arg & 1) != 0) {
    /* cdecl call: the saved receiver is the only pushed argument. */
    cm_fn_00944c94((void *)self);
  }

  /* EAX returns the receiver value. */
  return (u32)self;
}
