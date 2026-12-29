#include "game.h"

u16 FifaRankings::count_results_in_period(s32 *index_ptr, s8 from_month, u32 from_year, s8 to_month, u32 to_year)
{
    u32 *self = (u32 *)this;
    u16 count = 0;
    s32 lower = (s32)((u32)(s32)from_month + (from_year & 0xffffu) * 12u);
    s32 upper = (s32)((u32)(s32)to_month + (to_year & 0xffffu) * 12u);
    u32 index = (u32)*index_ptr;
    u32 rec = *self + index * 0x2cu;
    s16 row = (s16)(*(u16 *)(rec + 10) - 1);
    if (row >= 0) {
        u32 table = *(u32 *)(rec + 4);
        while (row >= 0) {
            u32 word = (u32)*(u16 *)(table + (u32)(s32)row * 5u + 3);
            u32 byte = (u32)*(u8 *)(table + (u32)(s32)row * 5u + 2);
            u32 key = byte + word * 12u;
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
