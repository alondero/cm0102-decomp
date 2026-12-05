/* Translation of the original routine at preferred-image VA 0x005e3fd0
   (CM 01/02 3.9.68, cm0102.exe, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   Unknown boundary, kept explicit and never substituted:
   the global at 0x00aebde4 points at an object whose first dword is a
   hand-written table of routine pointers.  The original reaches that table
   directly: the entry at +0x64 is called with the table in ECX and five
   pushed arguments (object, rectangle, descriptor, 0x21, 0) that the callee
   removes, the entry at +0x80 is called with two pushed arguments (object, 0)
   that the callee removes as well.  This translation calls the same two
   table entries through the same table with the same argument values.  It
   does not replace the callee with a native routine and it does not invent
   the destination pointer, the pitch, the row bounds or any other value the
   callee writes: those slots are read exactly where the original reads them,
   so they stay whatever the callee left there.

   Other open boundaries (no evidence of a consumer, so not defects):
   the residue the callee may find in ECX at the +0x80 call, and the layout
   the callee gives to the result block and to the descriptor inside the
   0x80 byte scratch area; the original never reads either beyond the four
   slots listed above. */

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00aebde4 CM_GLOBAL(s32 *, 0x00aebde4)
#define DAT_00aebe0c CM_GLOBAL(s32, 0x00aebe0c)

extern u32 CM_CDECL cm_fn_005e3680(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

/* Table entries reached through the first dword of the object at
   0x00aebde4.  Entry +0x64: the table stays in ECX and the five pushed
   arguments are removed by the callee.  Entry +0x80: two pushed arguments,
   removed by the callee. */
typedef s32 (CM_THISCALL *cm_table_entry_64_t)(void *table, s32 *object, u8 *rect,
                                                u32 *descriptor, u32 size, u32 flags);
typedef s32 (CM_STDCALL *cm_table_entry_80_t)(s32 *object, u32 flags);

typedef struct {
    u8 pad_0000[0x64];
    cm_table_entry_64_t entry_64;
    u8 pad_0068[0x18];
    cm_table_entry_80_t entry_80;
} cm_table;

/* The scratch area is the 0x80 byte frame the original reserves. */
#define FRAME_DWORD(off) (*(volatile u32 *)(frame_bytes + (off)))

void cm_fn_005e3fd0(s32 param_1, s32 param_2, s32 *param_3)
{
    u32 frame[0x20];
    u8 *const frame_bytes = (u8 *)frame;
    s32 *object;
    s32 *rect;
    cm_table *table;
    u32 row_bytes;
    s32 row;
    s32 last_row;
    u8 *dest;
    u8 *src;

    if (DAT_00aebe0c != 0)
        return;

    object = DAT_00aebde4;
    if (object == NULL)
        return;

    rect = param_3;
    if (rect == NULL)
        return;

    /* Five pushed arguments, the callee removes them itself. */
    if (cm_fn_005e3680(param_1, param_2,
                       (s32)((u32)rect[0] + (u32)param_1 - 1u),
                       (s32)((u32)rect[1] + (u32)param_2 - 1u),
                       (s32 *)(frame_bytes + 0x04)) == 0)
        return;

    object = DAT_00aebde4;
    FRAME_DWORD(0x14) = 0x6c;
    table = (cm_table *)(void *)(u32)(*(volatile u32 *)object);
    if (table->entry_64(table, object, (u8 *)(frame_bytes + 0x04),
                        (u32 *)(frame_bytes + 0x14), 0x21u, 0u) != 0)
        return;

    row = (s32)FRAME_DWORD(0x08);
    last_row = (s32)FRAME_DWORD(0x10);
    dest = (u8 *)(u32)FRAME_DWORD(0x38);
    src = (u8 *)(u32)rect[3];
    FRAME_DWORD(0x00) = (u32)row;

    if (row <= last_row) {
        row_bytes = (u32)rect[0] * 2u;
        for (;;) {
            u32 dwords = row_bytes >> 2;
            u32 bytes = row_bytes & 3u;
            u32 i;
            volatile u8 *out = dest;
            volatile u8 *in = src;

            for (i = 0; i < dwords; i++) {
                *(volatile u32 *)out = *(volatile u32 *)in;
                out += 4;
                in += 4;
            }
            for (i = 0; i < bytes; i++) {
                *out = *in;
                out++;
                in++;
            }

            {
                s32 pitch = (s32)FRAME_DWORD(0x24);
                /* 0x005e4094..0x005e409d: cdq; sub eax,edx; sar eax,1 = truncating signed pitch/2 */
                s32 half = pitch / 2;
                dest = (u8 *)((u32)dest + (u32)half * 2u);
            }

            row_bytes = (u32)rect[0] * 2u;
            src = (u8 *)((u32)src + row_bytes);

            row = (s32)FRAME_DWORD(0x00);
            row = (s32)((u32)row + 1u);   /* 0x005e40aa inc: 32-bit wrap */
            FRAME_DWORD(0x00) = (u32)row;
            if (row > (s32)FRAME_DWORD(0x10))
                break;
        }
    }

    object = DAT_00aebde4;
    table = (cm_table *)(void *)(u32)(*(volatile u32 *)object);
    table->entry_80(object, 0u);
}
