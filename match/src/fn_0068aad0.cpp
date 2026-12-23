#include "match.h"

struct T {
    u8 fn_0068aad0(s32, void *);
};

static __forceinline s32 cm_fn_0068aad0_select(u8 *record, s32 arg_a, s8 lo, s8 hi)
{
    s32 field_1c;
    field_1c = *(s32 *)(record + 0x1c);
    if (arg_a == field_1c && lo > hi) {
        return 1;
    }
    if (arg_a == *(s32 *)(record + 0x20) && lo < hi) {
        return 1;
    }
    return 0;
}

u8 T::fn_0068aad0(s32 arg_a, void *record_ptr)
{
    void *self = (void *)this;
    u8 *base;
    u8 *record;
    s8 dl;
    s8 bl;
    u16 flags;
    base = (u8 *)self;
    record = (u8 *)record_ptr;
    dl = (s8)record[0x43];
    bl = (s8)record[0x44];
    if (dl != bl) {
        if (cm_fn_0068aad0_select(record, arg_a, dl, bl)) {
            return base[0xc2];
        }
        return 0;
    } else {
        flags = *(u16 *)(base + 0xab);
        if ((flags & 2) != 0) {
            dl = (s8)record[0x47];
            bl = (s8)record[0x48];
            if (dl != bl) {
                if (cm_fn_0068aad0_select(record, arg_a, dl, bl)) {
                    return base[0xc2];
                }
                return 0;
            }
        }
        if ((flags & 0x21) != 0) {
            dl = (s8)record[0x49];
            bl = (s8)record[0x4a];
            if (dl != bl) {
                if (cm_fn_0068aad0_select(record, arg_a, dl, bl)) {
                    return base[0xc3];
                }
                return 0;
            }
        }
        return base[0xc3];
    }
}
