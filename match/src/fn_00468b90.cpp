#include "game.h"
struct T {
    u32 get_row_data(s16);  // fn_00468b90
};

u32 T::get_row_data(s16 row_2)
{
    u8 *self = (u8 *)this;
    if (row_2 != -1) {
        u32 row = (u32)(s32)*(s16 *)(self + 14378);
        u32 index = (u32)(s32)row_2;
        u32 table = *(u32 *)(self + ((row * 3u << 8) + 0x7fc));
        return *(u32 *)((u8 *)table + index * 0x18cu + 0xba9a6u);
    }
    return 0;
}
