#include "match.h"

struct T {
    u32 fn_00468b90(s16);
};

u32 T::fn_00468b90(s16 arg1)
{
    u8 *self = (u8 *)this;
    u32 row;
    u32 index;
    u32 table;
    if (arg1 != -1) {
        row = (u32)(s32)*(s16 *)(self + 0x382a);
        index = (u32)(s32)arg1;
        table = *(u32 *)(self + ((row * 3u << 8) + 0x7fc));
        return *(u32 *)((u8 *)table + index * 0x18cu + 0xba9a6u);
    }
    return 0;
}
