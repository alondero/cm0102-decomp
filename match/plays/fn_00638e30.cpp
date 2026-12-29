#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 IreMunsterCup::draw_cup_entrants()
{
    struct Frame {
        s32 values[40];
        u8 unused[512];
    } frame;
    s32 self = (s32)this;
    s32 offset;
    s32 value;
    s32 value_2;
    s32 pool_count;
    s32 value_3;
    s32 count;
    s32 seeded_offset;
    Club *club;
    char *club_name;
    s32 value_4;
    Competition *division;
    s32 allocate_2;
    pool_count = 0;
    *(s16 *)(self + 62) = 20;
    allocate_2 = allocate(120);
    *(s32 *)(self + 167) = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ire_munster_cup_source, 282);
        return -1;
    }
    club = clubs;
    if (club_count - nation_count * 2 > 0) {
        seeded_offset = 0;
        value_3 = 0;
        count = 0;
        do {
            division = club->division;
            if (division != 0 && (s16)pool_count < 40 && *(s32 *)division == IRISH_MUNSTER_SENIOR_LEAGUE) {
                frame.values[(s16)pool_count++] = (s32)club;
                value_3 = pool_count;
            } else if (division != 0) {
                value_4 = *(s32 *)division;
                if (value_4 == IRISH_PREMIER_DIVISION || value_4 == IRISH_FIRST_DIVISION) {
                    club_name = get_club_name(club);
                    if (strcmp(club_name, g_009e9ff4) != 0) {
                        if (strcmp(club_name, g_009e9fe4) != 0) {
                            if (strcmp(club_name, g_009e9fd0) != 0) {
                                if (strcmp(club_name, g_009e9fc0) != 0) {
                                    goto L25_l;
                                }
                            }
                        }
                    }
                    if (seeded_offset < 24) {
                        *(s32 *)(seeded_offset + *(s32 *)(self + 167) + 96) = (s32)club;
                        *(s8 *)(seeded_offset + *(s32 *)(self + 167) + 101) = 0;
                        seeded_offset += 6;
                    }
                L25_l:;
                    ;
                    pool_count = value_3;
                }
            }
            count++;
            club++;
        } while (count < club_count - nation_count * 2);
    }
    here::fn_004afbd0((u32)frame.values, pool_count, 16);
    offset = 0;
    value = (u32)frame.values;
    do {
        value_2 = value + 4;
        *(s32 *)(offset + *(s32 *)(self + 167)) = *(s32 *)value;
        *(s8 *)(offset + *(s32 *)(self + 167) + 5) = 0;
        offset += 6;
        value = value_2;
    } while (offset < 96);
    return 1;
}
