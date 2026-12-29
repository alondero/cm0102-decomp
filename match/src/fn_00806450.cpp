#include "game.h"
namespace here {
    void fn_00800000();
}

void SearchFilters::construct_search_filters()
{
    s32 self = (s32)this;
    s8 *staff_range;
    s8 *range;
    *(s32 *)(self + 8) = 16;
    *(s32 *)(self + 16) = (u32)here::fn_00800000;
    s32 value = self + 12;
    *(s32 *)value = 0;
    *(s32 *)(self + 20) = 0;
    *(s32 *)self = 0x14140081;
    *(s32 *)(self + 24) = -1;
    *(s8 *)(self + 28) = -1;
    *(s32 *)(self + 30) = -1;
    *(s8 *)(self + 34) = -1;
    *(s32 *)(self + 4) = 0x44aaa884;
    s32 value_2 = self + 29;
    *(s8 *)value_2 = 1;
    *(s8 *)(self + 35) = 0;
    *(s8 *)(self + 36) = 5;
    range = (s8 *)(self + 68);
    for (s32 left = 31; left != 0; left--) {
        range[-31] = 1;
        *range = 20;
        range++;
    }
    *(s8 *)(self + 99) = 0;
    *(s8 *)(self + 100) = 0;
    staff_range = (s8 *)(self + 113);
    for (s32 remaining = 12; remaining != 0; remaining--) {
        staff_range[-12] = 1;
        *staff_range = 20;
        staff_range++;
    }
    *(s8 *)(self + 125) = 0;
    *(s8 *)(self + 126) = 0;
    *(s8 *)(self + 127) = 0;
}
