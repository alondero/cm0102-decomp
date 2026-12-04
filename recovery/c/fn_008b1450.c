/* Translation of the training-manager validation routine at the preferred
   image base.  The routine receives its receiver in ECX and one stack
   argument, and returns a 32-bit status.  Scratch space holds a 32-bit
   handle at the start followed by two adjacent 256-byte text buffers; the
   buffer addresses are expressed as offsets into this single allocation so
   the original relative layout is kept.  Each failure branch formats a
   diagnostic into a global buffer, displays it, clears a status global and
   returns failure.  The handle is reloaded from its scratch slot wherever
   the original reloads it. */
#include "cmre.h"

#define DAT_00ae236c CM_GLOBAL(volatile s32, 0x00ae236c)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_CDECL cm_fn_0090d130(u32 arg1, u32 arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode,
                                   volatile u32 arg4, volatile u32 arg5);
extern void CM_CDECL cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* Common failure tail.  The two buffer addresses are passed through in the
   order used by the originating branch, and the branch-specific code value
   is used both for the diagnostic lookup and the formatted number. */
#define FAIL_TAIL(code_value, first, second)                                       \
    do {                                                                           \
        u32 tail_code = (u32)(code_value);                                          \
        u32 tail_result;                                                            \
        cm_fn_00944cff((u32)0x00a8ccd0, 0, 0, (void *)(first), (void *)(second));    \
        tail_result = cm_fn_0090d130((first), (second), tail_code);                 \
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, tail_result,            \
                       (first), (second), tail_code);                               \
        cm_fn_005e8290((const char *)0x009870e0,                                     \
                       (const char *)&DAT_00ae24d0, 0);                             \
        DAT_00b67a34 = 0;                                                           \
        return 0;                                                                    \
    } while (0)

u32 CM_THISCALL cm_fn_008b1450(u8 *param_1, u32 param_2)
{
    u8 scratch[0x204];
    u32 buf_a;
    u32 buf_b;
    u32 status;
    u32 field;

    buf_a = (u32)(scratch + 0x4);
    buf_b = (u32)(scratch + 0x104);

    if (param_2 == 0) {
        FAIL_TAIL(0xe2, buf_b, buf_a);
    }

    *(volatile u32 *)(scratch + 0) =
        cm_fn_009326e0(param_2, (u8 *)0x00a8ccc0, 1, 0x16, 4);
    if (*(volatile u32 *)(scratch + 0) == 0) {
        FAIL_TAIL(0xea, buf_a, buf_b);
    }

    status = cm_fn_00932e10(*(volatile u32 *)((u8 *)param_1 + 0x651d), 6,
                            (u32)DAT_00ae236c, *(volatile u32 *)(scratch + 0));
    if (status != (u32)DAT_00ae236c) {
        FAIL_TAIL(0xf1, buf_a, buf_b);
    }

    status = cm_fn_00932e10((u32)((u8 *)param_1 + 0x688d), 2, 1,
                            *(volatile u32 *)(scratch + 0));
    if (status != 1) {
        FAIL_TAIL(0xf8, buf_a, buf_b);
    }

    status = cm_fn_00932e10((u32)param_1, 0x9b, 0xa7,
                            *(volatile u32 *)(scratch + 0));
    if (status != 0xa7) {
        FAIL_TAIL(0xff, buf_a, buf_b);
    }

    {
        u8 *row = (u8 *)param_1 + 0x6529;
        status = cm_fn_00932e10((u32)row, 4, 1, *(volatile u32 *)(scratch + 0));
        if (status != 1) {
            FAIL_TAIL(0x106, buf_a, buf_b);
        }

        field = *(volatile u32 *)((u8 *)param_1 + 0x6521);
        if (field != 0) {
            status = cm_fn_00932e10(field, 8, *(volatile u32 *)row,
                                    *(volatile u32 *)(scratch + 0));
            if (status != *(volatile u32 *)row) {
                FAIL_TAIL(0x110, buf_a, buf_b);
            }
        }
    }

    status = cm_fn_00932e10((u32)((u8 *)param_1 + 0x652d), 9, 0x60,
                            *(volatile u32 *)(scratch + 0));
    if (status == 0x60) {
        cm_fn_00932b00((int *)(scratch + 0));
        return 1;
    }
    FAIL_TAIL(0x118, buf_a, buf_b);
}
