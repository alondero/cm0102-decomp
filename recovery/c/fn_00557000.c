#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00556d00(u32, u32, s16);
extern u32 CM_THISCALL cm_fn_007e82e0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_007e91d0(u32, u32);

void CM_THISCALL cm_fn_00557000(u32 self, u32 key, s8 index, u8 flag,
                                u8 amount, u16 word_amount, u8 byte_arg,
                                u16 word_arg, u32 unused)
{
    (void)unused;
    u32 offset = (u32)((s32)index * 4);
    u32 table = *(volatile u32 *)self;
    u32 entry = cm_fn_007e82e0(*(volatile u32 *)(table + offset), key, 0);
    u32 base, address;
    s16 slot;
    u8 value;
    if (!entry || *(volatile u16 *)(entry + 6) == 0xffff)
        return;
    table = *(volatile u32 *)self;
    cm_fn_007e91d0(*(volatile u32 *)(table + offset), key);
    slot = *(volatile s16 *)(entry + 6);
    base = *(volatile u32 *)(self + 4);
    address = base + (u32)((s32)slot * 20);
    value = *(volatile u8 *)address;
    if (value != 0xff) {
        if (byte_arg != 0xff) {
            u8 result = value - byte_arg;
            *(volatile u8 *)address = result;
            if ((s8)result >= 0)
                return;
            *(volatile u8 *)address = 0;
            cm_fn_00556d00(self, key, *(volatile s16 *)(entry + 6));
            return;
        }
        if (flag) {
            u8 result = value - amount;
            s8 limit = *(volatile s8 *)(address + 1);
            *(volatile u8 *)address = result;
            if ((s8)result > limit)
                return;
            cm_fn_00556d00(self, key, *(volatile s16 *)(entry + 6));
            return;
        }
    } else {
        if (word_arg != 0xffff) {
            u16 result = *(volatile u16 *)(address + 2) - word_amount;
            *(volatile u16 *)(address + 2) = result;
            if (*(volatile s16 *)(address + 2) > 0)
                return;
            *(volatile u16 *)(address + 2) = 0;
            cm_fn_00556d00(self, key, *(volatile s16 *)(entry + 6));
            return;
        }
        if (flag) {
            u16 result = *(volatile u16 *)(address + 2) - word_amount;
            *(volatile u16 *)(address + 2) = result;
            if (*(volatile s16 *)(address + 2) > 0)
                return;
            cm_fn_00556d00(self, key, *(volatile s16 *)(entry + 6));
            return;
        }
    }
    cm_fn_00556d00(self, key, slot);
}
