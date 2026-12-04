/* Translation of the screen-manager helper at preferred-image VA 0x007fedd0.
   Binary: CM0102 3.9.68 cm0102.exe, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86,
   preferred image base 0x00400000.
   Original module: e:\dev\cm3\cm3 00-01\si\code\scrman.cpp.

   The routine reads a signed 16-bit slot index out of the object, uses it
   to pick one 0x300-byte descriptor entry from a table that starts 0x7e2
   bytes into the object, and takes the descriptor's first dword as a
   pointer.  When that pointer is null the routine builds a diagnostic and
   shuts the program down; otherwise it reports whether the pointed-to
   object has a non-zero dword at offset 0xc.

   The two 0x100-byte scratch halves live in one 0x200-byte allocation so
   that the second half keeps its original 0x100 distance from the first.
   The original leaves those bytes uninitialised, so this source does not
   initialise them either: the diagnostic helpers write into them and the
   shutdown helpers may read back whatever the original stack held.

   The shutdown branch ends in the CRT exit call, which does not return
   (ADR 0014).  The join point after that call is therefore translated for
   the branch that reaches it, and the dead edge is not modelled: no stack
   adjustment, no reloaded ECX, no invented result. */

#include "cmre.h"

extern void CM_CDECL cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern void CM_CDECL cm_fn_00945934(u32);

#define SCRATCH_SIZE 0x200

u32 CM_THISCALL cm_fn_007fedd0(u32 self)
{
    u8 scratch[SCRATCH_SIZE];
    s16 slot;
    u32 table_offset;
    u32 target;

    /* Signed 16-bit slot number, sign-extended to 32 bits before it is
       scaled by three and by 256 to reach the descriptor entry. */
    slot = *(volatile s16 *)(self + 0x382a);
    table_offset = ((u32)((s32)slot * 3)) << 8;

    /* First dword of the selected descriptor entry: the object pointer. */
    target = *(volatile u32 *)(self + 0x7e2 + table_offset);

    if (target == 0) {
        char *text;

        /* Diagnostic helpers: the source path, two zero arguments and the
           two scratch halves, in the original's argument order. */
        cm_fn_00944cff(0x00a7ddbc, 0, 0, scratch + 0x100, scratch);

        /* The original pushes the scratch pointers and the size constant
           before this call and the callee takes no arguments of its own, so
           those three live values are the trailing arguments of the format
           call that follows. */
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text,
                       scratch + 0x100, scratch, 0x608);

        /* Report the formatted text through the original error handler. */
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);

        /* Clear the shutdown flag, then run the two shutdown helpers and
           terminate with status -1. */
        CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffff);

        /* The exit call does not return; this only keeps the path defined
           and never models the original's dead edge. */
        return 0;
    }

    /* The descriptor object's dword at 0xc decides the result. */
    return *(volatile u32 *)(target + 0xc) != 0;
}
