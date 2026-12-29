#include "game.h"

u32 write_match_to_news(s32 match, NewsObject *news, s32 next_index)
{
    s8 value = *(s8 *)next_index;
    s8 value_2 = value + 1;
    news->set_value(value, *(s32 *)(match + 12));
    s8 value_3 = value + 2;
    news->set_value(value_2, *(s32 *)(match + 16));
    s8 value_4 = value + 3;
    news->set_value(value_3, *(s8 *)(match + 61));
    s8 value_5 = value + 4;
    news->set_value(value_4, *(s8 *)(match + 62));
    s8 value_6 = value + 5;
    news->set_value(value_5, *(s32 *)(match + 4));
    s8 value_7 = value + 6;
    news->set_value(value_6, *(s32 *)match);
    s8 value_8 = value + 7;
    news->set_value(value_7, *(s8 *)(match + 66));
    s8 value_9 = value + 8;
    news->set_value(value_8, *(s16 *)(match + 50));
    s8 value_10 = value + 9;
    news->set_value(value_9, *(s16 *)(match + 48));
    s8 value_11 = value + 10;
    news->set_value(value_10, *(s8 *)(match + 67));
    s8 value_12 = value + 11;
    news->set_value(value_11, *(s8 *)(match + 68));
    s8 value_13 = value + 12;
    news->set_value(value_12, *(s8 *)(match + 75));
    s8 value_14 = value + 13;
    news->set_value(value_13, *(s8 *)(match + 76));
    s8 value_15 = value + 14;
    news->set_value(value_14, *(s8 *)(match + 71));
    s8 value_16 = value + 15;
    news->set_value(value_15, *(s8 *)(match + 72));
    s8 value_17 = value + 16;
    news->set_value(value_16, *(u16 *)(match + 42));
    s8 value_18 = value + 17;
    news->set_value(value_17, *(u16 *)(match + 40));
    s32 result = news->set_value(value_18, *(s32 *)(match + 8));
    *(s8 *)next_index = value + 18;
    return result;
}
