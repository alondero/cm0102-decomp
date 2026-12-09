#include "cmre.h"

/* fn_0048f4a0: calls the original thiscall helpers at 0x007ff010,
   0x007fe600 and 0x007ff270 with a 60-dword stack scratch table.
   Semantic gate: cmre test --c passes at -O0 and -O2. */

extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_007fe600(u32 self, u32 a, u32 b, u32 c, u32 d, u32 e);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 index, u32 value, u32 flags);

void cm_fn_0048f4a0(u32 *volatile param_1, volatile u32 param_2,
                    volatile u32 param_3, u32 param_4)
{
    volatile u32 values[60];
    u32 i, base, index, value;
    if (param_4) {
        for (i = 0; i < 60; ++i)
            values[i] = cm_fn_007ff010(0xb74450, i);
    }
    base = CM_GLOBAL(volatile u32, 0xadadfc);
    index = *(volatile u32 *)param_1;
    value = *(volatile u32 *)(base + index * 4);
    if (!cm_fn_007fe600(0xb74450, 0x48fcd0, 0x4965d0, 0, 0x4985e0, 0))
        return;
    cm_fn_007ff270(0xb74450, 0, value, 0);
    cm_fn_007ff270(0xb74450, 1, 1, 0);
    cm_fn_007ff270(0xb74450, 2, param_2, 0);
    cm_fn_007ff270(0xb74450, 3, param_3, 0);
    for (i = 4; i <= 0x1d; ++i)
        cm_fn_007ff270(0xb74450, i, 0, 0);
    cm_fn_007ff270(0xb74450, 0x23, 3, 0);
    for (i = 0x24; i <= 0x27; ++i)
        cm_fn_007ff270(0xb74450, i, 0, 0);
    cm_fn_007ff270(0xb74450, 0x1e, 0x11, 0);
    for (i = 0x1f; i <= 0x22; ++i)
        cm_fn_007ff270(0xb74450, i, 0, 0);
    cm_fn_007ff270(0xb74450, 0x28, 0, 0);
    cm_fn_007ff270(0xb74450, 0x29, 0, 0);
    cm_fn_007ff270(0xb74450, 0x2a, 0xffffffff, 0);
    cm_fn_007ff270(0xb74450, 0x2b, 0, 0);
    if (param_4) {
        cm_fn_007ff270(0xb74450, 1, values[1], 0);
        cm_fn_007ff270(0xb74450, 0x1e, values[30], 0);
        cm_fn_007ff270(0xb74450, 0x23, values[35], 0);
    }
    cm_fn_007ff270(0xb74450, 0x2c, 0, 0);
    cm_fn_007ff270(0xb74450, 0x2d, 1, 0);
    for (i = 0x2e; i <= 0x31; ++i)
        cm_fn_007ff270(0xb74450, i, 0, 0);
    cm_fn_007ff270(0xb74450, 0x32, 0xffffffff, 0);
    for (i = 0x33; i <= 0x35; ++i)
        cm_fn_007ff270(0xb74450, i, 0, 0);
    cm_fn_007ff270(0xb74450, 0x36, 0xffffffff, 0);
}
