#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007fe600(u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32, u32);
extern u32 cm_fn_00669bd0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008ced40(u32, u32, u32, u32, u32, u32, u32);

void cm_fn_008e9550(u32 *p, u32 mode)
{
    u32 obj, result, index, value;
    if (mode && !cm_fn_007fe600(0xb74450, 0x8e9760, 0x8ec420, 1, 0x93a710, 0))
        return;
    obj = *(volatile u32 *)p;
    cm_fn_007ff270(0xb74450, 0, *(volatile u32 *)(obj + 12), 0);
    cm_fn_007ff270(0xb74450, 1, (u32)p, 0);
    cm_fn_007ff270(0xb74450, 2, 0, 0);
    obj = *(volatile u32 *)p;
    cm_fn_007ff270(0xb74450, 3, *(volatile u32 *)(obj + 0x24), 0);
    cm_fn_007ff270(0xb74450, 4, 0, 0);
    cm_fn_007ff270(0xb74450, 5, 0, 0);
    cm_fn_007ff270(0xb74450, 6, 0, 0);
    obj = *(volatile u32 *)p;
    index = *(volatile u32 *)(obj + 12);
    value = CM_GLOBAL(volatile u32, 0xae23bc) + index * 110u;
    result = cm_fn_004cf5a0(CM_GLOBAL(volatile u32, 0xae1050), value);
    CM_GLOBAL(volatile u32, 0xae1080) = result;
    if (result) {
        index = *(volatile u32 *)(result + 4);
        value = CM_GLOBAL(volatile u32, 0xae23b4) + index * 581u;
    } else {
        value = 0;
    }
    result = cm_fn_00669bd0(value, 0, 0);
    cm_fn_007ff270(0xb74450, 8, result, 0);
    if (*(volatile u8 *)(obj + 0x2d) == 0)
        *(volatile u8 *)(obj + 0x2d) = 2;
    value = *(volatile u32 *)p;
    index = *(volatile u32 *)(value + 8);
    value = CM_GLOBAL(volatile u32, 0xae23b4) + index * 581u;
    result = cm_fn_008ced40(CM_GLOBAL(volatile u32, 0xde1f54), value, 0xae2c90, 0, 0, 0, 0);
    cm_fn_007ff270(0xb74450, 9, result != 0, 0);
    value = 0;
    if (p) {
        u32 q = *(volatile u32 *)p;
        if (q && *(volatile s8 *)(q + 0x2c) >= 5)
            value = 1;
    }
    cm_fn_007ff270(0xb74450, 7, value, 0);
    cm_fn_007ff270(0xb74450, 15, 0xffffffffu, 0);
    cm_fn_007ff270(0xb74450, 16, 0xffffffffu, 0);
    cm_fn_007ff270(0xb74450, 17, 0xffffffffu, 0);
    cm_fn_007ff270(0xb74450, 18, 0xffffffffu, 0);
    cm_fn_007ff270(0xb74450, 19, 0xffffffffu, 0);
    cm_fn_007ff270(0xb74450, 20, 0xffffffffu, 0);
    cm_fn_007ff270(0xb74450, 21, 0xffffffffu, 0);
    cm_fn_007ff270(0xb74450, 22, 0xffffffffu, 0);
}
