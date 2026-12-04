/* Reconstruction of preferred-image VA 0x0054e780, image base 0x00400000,
   pinned CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   Stack analysis from the original instructions (preferred-image VAs):
   at entry ESP points at the return address; the single stack argument read at
   0x0054e780 (ESP+0x10) is the fourth argument.  After `sub esp,0x200` (L) and
   `push esi`, L+0 is the 256-byte buffer named by `lea [esp+4]` and L+0x100 is
   the adjacent 256-byte buffer named by `lea [esp+0x104]`.  At 0x0054e808 the
   reloads [esp+0x20c], [esp+0x208] and [esp+0x210] are arguments 2, 1 and 3.

   The canonical 0x0090d130 boundary takes no arguments: the three pushes made
   before it (buffer1, buffer0, 0x38e) are deferred variadic arguments of the
   following 0x00944c9f call, as in the MSVC nested-call push sequence.  Treating
   them as 0x0090d130 arguments leaves a stale stack pointer at the import-output
   boundary and makes the following variadic call read the wrong slots.  The
   shared `add esp,0x24` cleans six arguments for 0x00944c9f (0xae24d0, 0x9870e8,
   the 0x0090d130 result, buffer1, buffer0, 0x38e) and three for 0x005e8290.
   `call 0x00945934` is CRT exit and does not return. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
extern void cm_fn_00945934(u32 status);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);

u32 cm_fn_0054e780(u32 arg1, u32 arg2, u32 arg3, u32 arg4)
{
    u8 scratch[0x200];
    u32 count;
    u32 flag;
    u32 result;
    u32 copied;

    /* Volatile loads keep the original read order (+0x37 then +0x3f). */
    count = *(volatile const u32 *)(arg4 + 0x37);
    flag = *(volatile const u32 *)(arg4 + 0x3f);
    if (flag - 1 != 0) {
        cm_fn_00944cff((u32)0x009b8dc0, 0, 0,
                       (u32)(scratch + 0x100), (u32)scratch);
        copied = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, copied,
                       (u32)(scratch + 0x100), (u32)scratch, 0x38e);
        cm_fn_005e8290((const char *)0x009870e0,
                       (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934((u32)-1);
    }
    if (arg2 != 0) {
        result = cm_fn_00932c30(arg3, 0x9d, count, arg1);
        return (u32)(result == count);
    }
    result = cm_fn_00945bfe(arg3, 0x9d, count, arg1);
    return (u32)(result == count);
}
