#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 EngFaTrophy::select_cup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[100];
    } frame;
    s32 self = (s32)this;
    Club *top_club;
    Competition *division;
    Club *club;
    Competition *division_2;
    s8 lower_count = 0;
    *(s16 *)(self + 62) = 32;
    s32 slots = allocate(192);
    *(s32 *)(self + 167) = slots;
    if (slots == 0) {
        REPORT_ERROR(eng_fa_trophy_source, 294);
        return -1;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        division_2 = club->division;
        if (division_2 != 0 && (s32)club->nation == *(s32 *)(*(s32 *)(self + 4) + 93)) {
            s32 value = *(s32 *)division_2;
            if (value != g_009cf5bc && value != g_009cf5c0 && value != g_009cf5c4 && value != g_009cf5c8 && value != g_009cf69c && value != g_009cf764 && lower_count < 100) {
                frame.values[lower_count++] = (s32)club;
            }
        }
    }
    here::fn_004afbd0((u32)frame.values, lower_count, 10);
    s32 count = 10;
    s32 value_2 = 0;
    s32 value_3 = (u32)frame.values;
    do {
        s32 value_4 = value_3 + 4;
        *(s32 *)(value_2 + *(s32 *)(self + 167)) = *(s32 *)value_3;
        *(s8 *)(value_2 + *(s32 *)(self + 167) + 4) = 0;
        *(s8 *)(value_2 + *(s32 *)(self + 167) + 5) = 0;
        value_2 += 6;
        count--;
        value_3 = value_4;
    } while (count != 0);
    top_club = clubs;
    s16 count_2 = 0;
    s32 count_3 = 10;
    if (club_count > 0) {
        s32 value_5 = 60;
        count_3 = 10;
        do {
            division = top_club->division;
            if (division != 0 && *(s32 *)division == g_009cf69c) {
                count_3++;
                *(s32 *)(value_5 + *(s32 *)(self + 167)) = (s32)top_club;
                *(s8 *)(value_5 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(value_5 + *(s32 *)(self + 167) + 5) = 0;
                value_5 += 6;
                if (count_3 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            count_2++;
            top_club++;
        } while (count_2 < club_count);
    }
    return count_3 == *(s16 *)(self + 62);
}
