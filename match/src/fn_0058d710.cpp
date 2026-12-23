#include "match.h"

struct T {
    u16 fn_0058d710(s32 *, s8, u32, s8, u32);
};

u16 T::fn_0058d710(s32 *index_ptr, s8 arg3, u32 arg4, s8 arg5, u32 arg6)
{
    u32 *self = (u32 *)this;
    u32 index;
    u32 rec;
    u32 table;
    s16 row;
    u16 count;
    s32 lower;
    s32 upper;
    u32 entry;
    u32 word;
    u32 byte;
    u32 key;
    count = 0;
    lower = (s32)((u32)(s32)arg3 + (arg4 & 0xffffu) * 12u);
    upper = (s32)((u32)(s32)arg5 + (arg6 & 0xffffu) * 12u);
    index = (u32)*index_ptr;
    rec = *self + index * 0x2cu;
    row = (s16)(*(u16 *)(rec + 10) - 1);
    if (row >= 0) {
        table = *(u32 *)(rec + 4);
        while (row >= 0) {
            word = (u32)*(u16 *)(table + (u32)(s32)row * 5u + 3);
            byte = (u32)*(u8 *)(table + (u32)(s32)row * 5u + 2);
            key = byte + word * 12u;
            if ((s32)key < lower) {
                break;
            }
            if ((s32)key <= upper) {
                count = (u16)(count + 1);
            }
            row = (s16)(row - 1);
        }
    }
    return count;
}
