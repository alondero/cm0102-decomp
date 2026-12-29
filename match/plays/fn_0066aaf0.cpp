#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 KorFaCup::pick_cup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[100];
    } frame;
    Club *clubs_2;
    Competition *division;
    Club *club;
    Nation *nation;
    Competition *division_2;
    s8 pool_count = 0;
    s8 value = 0;
    this->team_count = 32;
    s32 allocate_2 = allocate(192);
    this->entrant_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(kor_fa_cup_source, 284);
        return -1;
    }
    club = clubs;
    s32 value_2 = club_count - nation_count * 2;
    for (s16 index = 0; index < value_2; index = index + 1, club = club + 1) {
        nation = club->nation;
        if (nation != 0) {
            division_2 = club->division;
            if (division_2 != 0) {
                if (*(s32 *)division_2 == SOUTH_KOREA_LEAGUE) {
                    pool_count = value;
                    continue;
                }
                pool_count = value;
            }
            if ((s32)nation == *(s32 *)(this->competition + 93) && pool_count < 100) {
                frame.values[pool_count++] = (s32)club;
                value = pool_count;
            }
        }
    }
    here::fn_004afbd0((u32)frame.values, pool_count, 22);
    s32 count = 22;
    s32 value_3 = 0;
    s32 value_4 = (u32)frame.values;
    do {
        s32 value_5 = value_4 + 4;
        *(s32 *)(value_3 + this->entrant_records) = *(s32 *)value_4;
        *(s8 *)(value_3 + this->entrant_records + 4) = 0;
        *(s8 *)(value_3 + this->entrant_records + 5) = 0;
        value_3 += 6;
        count--;
        value_4 = value_5;
    } while (count != 0);
    clubs_2 = clubs;
    s16 count_2 = 0;
    s32 added = 22;
    if (club_count > 0) {
        s32 value_6 = 132;
        added = 22;
        do {
            division = clubs_2->division;
            if (division != 0 && *(s32 *)division == SOUTH_KOREA_LEAGUE && added < this->team_count) {
                added++;
                *(s32 *)(value_6 + this->entrant_records) = (s32)clubs_2;
                *(s8 *)(value_6 + this->entrant_records + 4) = 0;
                *(s8 *)(value_6 + this->entrant_records + 5) = 0;
                value_6 += 6;
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
    }
    return added == this->team_count;
}
