#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 RusCup::pick_russian_cup_clubs()
{
    struct Frame {
        u8 unused[512];
        s32 values[100];
    } frame;
    s32 self = (s32)this;
    Club *bottom_club;
    Competition *competition;
    Competition *table;
    Club *holder;
    Club *top_club;
    Competition *competition_2;
    Club *club;
    Competition *competition_3;
    Competition *division;
    Competition *competition_4;
    Competition *competition_5;
    Competition *competition_6;
    Competition *competition_7;
    Competition *competition_8;
    s8 count = 0;
    table = competitions;
    s8 entered = 0;
    competition_8 = &table[g_009cf914];
    competition_7 = &table[g_009cf918];
    competition_6 = &table[g_009cf91c];
    competition_5 = &table[g_009cf920];
    competition_4 = &table[g_009cf924];
    competition_3 = &table[g_009cf928];
    s32 value = g_009cf930;
    competition_2 = &table[g_009cf92c];
    *(s16 *)(self + 62) = 48;
    competition = &table[value];
    s32 slots = allocate(288);
    *(s32 *)(self + 167) = slots;
    if (slots == 0) {
        REPORT_ERROR(rus_cup_source, 328);
        return -1;
    }
    holder = get_latest_placed_club((Competition *)*(s32 *)(self + 4), 0);
    club = clubs;
    s32 left = club_count - nation_count * 2;
    if (left > 0) {
        do {
            division = club->division;
            if ((division == competition_8 || division == competition_7 || division == competition_6 || division == competition_5 || division == competition_4 || division == competition_3) && count < 100) {
                frame.values[count++] = (s32)club;
            }
            club++;
            left--;
        } while (left != 0);
    }
    here::fn_004afbd0((u32)frame.values, count, 14);
    top_club = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, top_club = top_club + 1) {
        if (top_club->division == competition_2) {
            entered++;
            s32 value_2 = entered;
            *(s32 *)(*(s32 *)(self + 167) - value_2 * 6 + 192) = (s32)top_club;
            s32 value_3 = value_2 * 6;
            *(s8 *)(*(s32 *)(self + 167) - value_3 + 197) = 0;
            *(s8 *)(*(s32 *)(self + 167) - value_3 + 196) = 2;
            if (top_club == holder) {
                *(s8 *)(*(s32 *)(self + 167) - value_3 + 196) = 1;
            }
        }
    }
    s32 j = 0;
    s32 pick = (u32)frame.values;
    while (j < 14) {
        if (entered >= 32) {
            break;
        }
        entered++;
        s32 value_4 = entered;
        s32 value_5 = pick + 4;
        *(s32 *)(*(s32 *)(self + 167) - value_4 * 6 + 192) = *(s32 *)pick;
        s32 value_6 = value_4 * 6;
        *(s8 *)(*(s32 *)(self + 167) - value_6 + 197) = 0;
        j++;
        *(s8 *)(*(s32 *)(self + 167) - value_6 + 196) = 2;
        pick = value_5;
    }
    bottom_club = clubs;
    for (s32 k = 0; k < club_count - nation_count * 2; k = k + 1, bottom_club = bottom_club + 1) {
        if (bottom_club->division == competition) {
            s32 value_7 = entered * 6;
            entered++;
            *(s32 *)(value_7 + *(s32 *)(self + 167)) = (s32)bottom_club;
            *(s8 *)(value_7 + *(s32 *)(self + 167) + 5) = 0;
            *(s8 *)(value_7 + *(s32 *)(self + 167) + 4) = 1;
        }
    }
    return entered >= *(s16 *)(self + 62);
}
