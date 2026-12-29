#include "game.h"

u32 *MonthRatings::init_month_ratings(char *file)
{
    u32 *ratings = (u32 *)this;
    u8 *base;
    base = (u8 *)ratings;
    s32 call_callee = file != 0;
    *(base + 12) = 0xff;
    *(u16 *)(base + 13) = 0;
    *(u32 *)base = 0;
    *(u32 *)(base + 4) = 0;
    *(u32 *)(base + 8) = 0;
    if (call_callee) {
        ((MonthRatings *)ratings)->load_from_disk(file);
    }
    return ratings;
}
