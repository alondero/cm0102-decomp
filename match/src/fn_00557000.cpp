#include "match.h"

struct T {
    u32 fn_00556d00(u32, s16);
    void fn_00557000(u32, s8, u8, u8, u16, u8, u16, u32);
    u32 fn_007e82e0(u32, u32);
    u32 fn_007e91d0(u32);
};

void T::fn_00557000(u32 key, s8 index, u8 flag, u8 amount, u16 word_amount, u8 byte_arg, u16 word_arg, u32 unused)
{
    u32 self = (u32)this;
    u32 offset;
    u32 table;
    u32 entry;
    u32 base;
    u32 address;
    s16 slot;
    u8 value;
    u8 result;
    u8 result_2;
    s8 limit;
    u16 result_3;
    u16 result_4;
    entry = ((T *)*(u32 *)(*(u32 *)self + (u32)((s32)index * 4)))->fn_007e82e0(key, 0);
    if (!entry || (s16)*(u16 *)(entry + 6) == -1) {
        return;
    }
    ((T *)*(u32 *)(*(u32 *)self + (u32)((s32)index * 4)))->fn_007e91d0(key);
    slot = *(s16 *)(entry + 6);
    address = *(u32 *)(self + 4) + (u32)((s32)slot * 20);
    value = *(u8 *)address;
    if (value != 0xff) {
        if (byte_arg != 0xff) {
            result = value - byte_arg;
            *(u8 *)address = result;
            if ((s8)result >= 0) {
                return;
            }
            *(u8 *)address = 0;
            ((T *)self)->fn_00556d00(key, *(s16 *)(entry + 6));
            return;
        }
        if (flag) {
            result_2 = value - amount;
            *(u8 *)address = result_2;
            if ((s8)result_2 > *(s8 *)(address + 1)) {
                return;
            }
            ((T *)self)->fn_00556d00(key, *(s16 *)(entry + 6));
            return;
        }
    } else {
        if ((s16)word_arg != -1) {
            *(u16 *)(address + 2) = (u16)(*(u16 *)(address + 2) - word_amount);
            if (*(s16 *)(address + 2) > 0) {
                return;
            }
            *(u16 *)(address + 2) = 0;
            ((T *)self)->fn_00556d00(key, *(s16 *)(entry + 6));
            return;
        }
        if (flag) {
            *(u16 *)(address + 2) = (u16)(*(u16 *)(address + 2) - word_amount);
            if (*(s16 *)(address + 2) > 0) {
                return;
            }
            ((T *)self)->fn_00556d00(key, *(s16 *)(entry + 6));
            return;
        }
    }
    ((T *)self)->fn_00556d00(key, slot);
}
