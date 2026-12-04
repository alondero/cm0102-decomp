#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007fe600(u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);

void cm_fn_00498780(u32 *arg, u32 restore)
{
    u32 saved[60];
    u32 i, base, index, value;
    if (restore) {
        for (i = 0; i < 60; ++i)
            saved[i] = cm_fn_007ff010(0xb74450, i);
    }
    base = CM_GLOBAL(volatile u32, 0xadadfc);
    index = *(volatile u32 *)arg;
    value = *(volatile u32 *)(base + index * 4);
    if (cm_fn_007fe600(0xb74450, 0x498a30, 0x49b250, 0, 0x49b7e0, 0)) {
        cm_fn_007ff270(0xb74450, 0, value, 0);
        cm_fn_007ff270(0xb74450, 1, 1, 0);
        cm_fn_007ff270(0xb74450, 2, 0xffffffff, 0);
        cm_fn_007ff270(0xb74450, 3, 0xffffffff, 0);
        cm_fn_007ff270(0xb74450, 4, 0, 0);
        cm_fn_007ff270(0xb74450, 5, 0, 0);
        cm_fn_007ff270(0xb74450, 6, 1, 0);
        cm_fn_007ff270(0xb74450, 7, 0, 0);
        cm_fn_007ff270(0xb74450, 8, 0, 0);
        cm_fn_007ff270(0xb74450, 9, 0, 0);
        cm_fn_007ff270(0xb74450, 10, 0, 0);
        cm_fn_007ff270(0xb74450, 11, 6, 0);
        cm_fn_007ff270(0xb74450, 12, 0, 0);
        cm_fn_007ff270(0xb74450, 13, 0, 0);
        cm_fn_007ff270(0xb74450, 14, 9, 0);
        cm_fn_007ff270(0xb74450, 15, 0, 0);
        cm_fn_007ff270(0xb74450, 16, 0, 0);
        cm_fn_007ff270(0xb74450, 17, 11, 0);
        cm_fn_007ff270(0xb74450, 18, 0, 0);
        cm_fn_007ff270(0xb74450, 19, 0, 0);
        cm_fn_007ff270(0xb74450, 20, 3, 0);
        cm_fn_007ff270(0xb74450, 21, 0, 0);
        cm_fn_007ff270(0xb74450, 22, 0, 0);
        cm_fn_007ff270(0xb74450, 23, 15, 0);
        cm_fn_007ff270(0xb74450, 24, 0, 0);
        cm_fn_007ff270(0xb74450, 25, 0, 0);
        if (restore) {
            cm_fn_007ff270(0xb74450, 1, saved[1], 0);
            cm_fn_007ff270(0xb74450, 6, saved[6], 0);
            cm_fn_007ff270(0xb74450, 11, saved[11], 0);
            cm_fn_007ff270(0xb74450, 14, saved[14], 0);
            cm_fn_007ff270(0xb74450, 17, saved[17], 0);
            cm_fn_007ff270(0xb74450, 20, saved[20], 0);
            cm_fn_007ff270(0xb74450, 23, saved[23], 0);
        }
    }
}
