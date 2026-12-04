#include "cmre.h"
extern u32 CM_CDECL cm_fn_005b1fc0(void);
extern void CM_CDECL cm_fn_005b2040(u32, u32, u32);
extern u32 CM_FASTCALL cm_fn_005d8310(u8 *);
extern u8 CM_CDECL cm_fn_005e4a60(u32);
extern u32 CM_CDECL cm_fn_0066ea50(int);
extern u32 CM_CDECL cm_fn_0066eb40(u32, int);
extern void CM_THISCALL cm_fn_00802d00(u32, int, int);

static int has_id(u32 id) {
    u32 p;
    for (p = 0xae2d28; p < 0xae3138; p += 0x68)
        if (CM_GLOBAL(volatile u32, p) == id) return 1;
    return 0;
}

static int has_name(u32 id, u8 *name) {
    u32 p;
    for (p = 0xae2d2c; p < 0xae313c; p += 0x68) {
        if (CM_GLOBAL(volatile u32, p - 4) == id) {
            u32 q = p;
            u8 *s = name;
            for (;;) {
                u8 a = CM_GLOBAL(volatile u8, q);
                u8 b = *(volatile u8 *)s;
                if (a != b) break;
                if (!a) return 1;
                a = CM_GLOBAL(volatile u8, q + 1);
                b = *(volatile u8 *)(s + 1);
                if (a != b) break;
                q += 2;
                s += 2;
                if (!a) return 1;
            }
        }
    }
    return 0;
}

u32 CM_THISCALL cm_fn_005d8020(u8 *self, u32 id) {
    u8 scratch[200];
    s32 selected = -2;
    s32 count, i;
    if (!cm_fn_0066ea50(id)) return 0;
    *(volatile u32 *)(self + 8) = id;
    cm_fn_005d8310(self);
    cm_fn_005b2040(*(volatile u32 *)(self + 0x217), (u32)scratch, 100);
    if (has_id(id) && !has_name(id, scratch)) {
        if (has_id(id)) {
            count = (s32)cm_fn_005b1fc0();
            if (count >= 20) count = 20;
            if (count > 0) {
                for (i = 0; i < count; ++i) {
                    cm_fn_005b2040(i, (u32)(scratch + 100), 100);
                    if (!has_id(id) || has_name(id, scratch + 100)) {
                        selected = i;
                        break;
                    }
                }
            }
        }
        *(volatile u32 *)(self + 0x217) = selected;
        cm_fn_005b2040(selected, (u32)(self + 0x21b), 0x100);
        cm_fn_005e4a60(selected);
    }
    cm_fn_0066eb40(*(volatile u32 *)(self + 8), 1);
    cm_fn_00802d00(0xb74450, 1, 1);
    return 1;
}
