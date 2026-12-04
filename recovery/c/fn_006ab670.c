/* Translation of preferred-image VA 0x006ab670 (SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   The return byte is assigned at 0x006ab78f, 0x006ab7a2 and 0x006ab7d4,
   and 0x006ab7ee pops two stack arguments.
   The calls at 0x006ab6a8 and 0x006ab7cf push five and four arguments
   respectively, with no caller cleanup. At 0x006ab6d8 the receiver
   is in ECX and the two stack arguments are also callee-cleaned. */

#include "cmre.h"

#define EXCEPTION_LIST CM_FS(void *, 0)
#define DAT_00ae23bc CM_GLOBAL(volatile u32, 0x00ae23bc)
#define DAT_00b6b7c0 CM_GLOBAL(volatile u32, 0x00b6b7c0)
#define DAT_00453c10 CM_GLOBAL(u8, 0x00453c10)
#define DAT_00453c30 CM_GLOBAL(u8, 0x00453c30)

extern u32 CM_THISCALL cm_fn_00729600(u32 self, s32 index, u32 buffer);
extern void CM_STDCALL cm_fn_009462bb(u32 param_1, u32 param_2, int param_3, u32 param_4);
extern void CM_STDCALL cm_fn_009463af(u32 param_1, u32 param_2, int param_3, u32 param_4, u32 param_5);

/* The original links a { prev, handler, state } record into fs:[0] and
   reuses the state slot as a local. Keep all three fields volatile. */
struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};

typedef u32 cm_unaligned_u32 __attribute__((aligned(1), may_alias));

u8 CM_STDCALL cm_fn_006ab670(u32 param_1, u32 param_2)
{
    volatile struct cm_seh_frame frame;
    /* One allocation keeps the two helper buffers and the walked table at
       their original relative offsets. The table rows are 0x625 apart and
       hold twenty 0x49-byte entries. */
    _Alignas(4) u8 scratch[0xd80];
    u32 table_base;
    u32 record_base;
    u32 receiver;
    u32 base_value;
    u32 matched;
    u32 outer;
    u32 inner;
    u8 selector;

    /* Link the handler in listing order: state, handler, predecessor. */
    frame.state = 0xffffffffu;
    frame.handler = 0x0095d01bu;
    frame.prev = EXCEPTION_LIST;
    EXCEPTION_LIST = (void *)&frame;

    record_base = 0x123u;
    table_base = 0x194u;

    cm_fn_009463af((u32)(scratch + record_base), 0x625u, 2,
                   (u32)&DAT_00453c30, (u32)&DAT_00453c10);

    frame.state = 0u;

    if (param_1 == 0u) {
        frame.state = 0xffffffffu;
        cm_fn_009462bb((u32)(scratch + record_base), 0x625u, 2,
                       (u32)&DAT_00453c10);
        EXCEPTION_LIST = frame.prev;
        return 0u;
    }

    receiver = DAT_00b6b7c0;
    matched = cm_fn_00729600(receiver, (s32)param_2, (u32)(scratch + 4u));
    if (matched == 0u) {
        frame.state = 0xffffffffu;
        cm_fn_009462bb((u32)(scratch + record_base), 0x625u, 2,
                       (u32)&DAT_00453c10);
        EXCEPTION_LIST = frame.prev;
        return 0u;
    }

    base_value = (u32)DAT_00ae23bc;
    for (outer = 0u; outer < 2u; outer++) {
        u32 row = table_base + outer * 0x625u;
        for (inner = 0u; inner < 20u; inner++) {
            u8 *entry = scratch + row + inner * 0x49u;
            u32 value;

            /* Volatile dword read of the entry's first field. */
            value = *(volatile cm_unaligned_u32 *)entry;
            if (value == 0xffffffffu)
                continue;

            /* The original multiplies by 110 through a chain of lea
               instructions; unsigned 32-bit wraparound is preserved. */
            if (param_1 != base_value + value * 110u)
                continue;

            /* A byte is read here but neither outgoing path uses it. */
            (void)*(volatile u8 *)(scratch + 0x50u);

            if (inner >= 11u)
                continue;

            selector = *(volatile u8 *)(entry + 0x35u);
            frame.state = 0xffffffffu;
            if (selector < 7u) {
                cm_fn_009462bb((u32)(scratch + record_base), 0x625u, 2,
                               (u32)&DAT_00453c10);
                EXCEPTION_LIST = frame.prev;
                return 0xffu;
            }
            if (selector > 7u) {
                cm_fn_009462bb((u32)(scratch + record_base), 0x625u, 2,
                               (u32)&DAT_00453c10);
                EXCEPTION_LIST = frame.prev;
                return 1u;
            }
            /* Selector equal to seven falls into the common exit. */
            cm_fn_009462bb((u32)(scratch + record_base), 0x625u, 2,
                           (u32)&DAT_00453c10);
            EXCEPTION_LIST = frame.prev;
            return 0u;
        }
    }

    frame.state = 0xffffffffu;
    cm_fn_009462bb((u32)(scratch + record_base), 0x625u, 2,
                   (u32)&DAT_00453c10);
    EXCEPTION_LIST = frame.prev;
    return 0u;
}
