#include "cmre.h"

/* Translation of the file-list loader at preferred-image VA 0x0058e280
   (CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   The routine is a thiscall with two stack arguments:
     ECX      -> the list object (two DWORD fields at +0 and +4),
     [esp+4]  -> source pointer handed to the loader,
     [esp+8]  -> the value stored into the second object field.
   `ret 8` pops the two stack arguments.

   Two 256-byte scratch buffers live in the frame; the original only takes
   their addresses, never initialises them, and passes them to the callees.
   They are kept in one allocation at their original offsets (0 and 0x100). */

extern u32 CM_CDECL cm_fn_00952f5b(u32 source);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern char * CM_CDECL cm_fn_0090d130(void *arg1, void *arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005a8f60(void);
extern void cm_fn_00945934(u32 param_1);

u32 * CM_THISCALL cm_fn_0058e280(u32 *self, u32 source, u32 value)
{
    u8 scratch[512];
    u32 loaded;
    char *name;

    loaded = cm_fn_00952f5b(source);
    self[0] = loaded;
    if (loaded == 0) {
        /* The loader returned nothing: build the diagnostic text, report it
           and tear the process down. The scratch bytes stay uninitialised,
           exactly as in the original. */
        cm_fn_00944cff(0x009c7540, 0, 0, scratch + 0x100, scratch);
        name = cm_fn_0090d130(scratch + 0x100, scratch, 0x2c);
        /* The formatter at preferred-image VA 0x0058e2d7 takes the diagnostic
           name and three further arguments that the original never pushed:
           the format string at 0x009870e8 has more conversions than the one
           argument the listing pushes, so the formatter kept reading the
           stack slots the preceding call had left behind (the second scratch
           address, the first scratch address and the constant 0x2c). The
           translation hands over the same three values in the same order, so
           the formatter consumes what the original consumed; with unrelated
           stack residue it would have dereferenced a stray pointer and the
           null-allocation branch would have ended in a fault instead of the
           original's shutdown sequence. */
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, name,
                       (u32)(scratch + 0x100), (u32)scratch, 0x2c);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        /* Shutdown sequence, in listing order: the 0x005cc7d0 call at
           preferred-image VA 0x0058e2fa, then 0x005a8f60, then the process
           exit. The 64-bit result of the 0x005cc7d0 call is not consumed by
           any later original instruction (the next instruction is a call), so
           it stays an unread boundary rather than a value this translation
           has to reproduce. */
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffff);
    }
    self[1] = value;
    return self;
}
