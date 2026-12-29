#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 IreLeinsterCup::draw_cup_entrants()
{
    struct Frame {
        s32 values[40];
        u8 unused[512];
    } frame;
    Club *club;
    Competition *division;
    this->team_count = 16;
    s32 allocate_2 = allocate(96);
    this->entrant_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ire_leinster_cup_source, 264);
        return -1;
    }
    club = clubs;
    s32 pool_count = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 seeded_offset = 0;
        pool_count = 0;
        s32 count = 0;
        do {
            division = club->division;
            if (division != 0 && (s16)pool_count < 40 && *(s32 *)division == IRISH_LEINSTER_SENIOR_LEAGUE) {
                frame.values[(s16)pool_count++] = (s32)club;
            } else if (division != 0) {
                s32 value = *(s32 *)division;
                if ((value == IRISH_PREMIER_DIVISION || value == IRISH_FIRST_DIVISION) && is_leinster_club(club) != 0 && seeded_offset < 78) {
                    seeded_offset += 6;
                    *(s32 *)(seeded_offset + this->entrant_records + 18) = (s32)club;
                    *(s8 *)(seeded_offset + this->entrant_records + 23) = 0;
                }
            }
            count++;
            club++;
        } while (count < club_count - nation_count * 2);
    }
    here::fn_004afbd0((u32)frame.values, pool_count, 4);
    s32 offset = 0;
    s32 value_2 = (u32)frame.values;
    do {
        s32 value_3 = value_2 + 4;
        *(s32 *)(offset + this->entrant_records) = *(s32 *)value_2;
        *(s8 *)(offset + this->entrant_records + 5) = 0;
        offset += 6;
        value_2 = value_3;
    } while (offset < 24);
    return 1;
}
