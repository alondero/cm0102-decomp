#include "game.h"
#pragma pack(1)

s32 IreChalCup::draw_cup_entrants()
{
    struct Frame {
        s32 values[200];
        u8 unused[512];
    } frame;
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 result;
    s32 value_4;
    s16 pool_size;
    s16 pool_count;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 result_2;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 result_3;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 result_4;
    s32 value_16;
    s32 index;
    s32 seeded_offset;
    Club *club;
    s32 value_17;
    Competition *division;
    s32 value_18;
    s32 allocate_2;
    pool_count = 0;
    pool_size = 0;
    *(s16 *)(self + 62) = 42;
    allocate_2 = allocate(252);
    *(s32 *)(self + 167) = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ire_chal_cup_source, 301);
        return -1;
    }
    club = clubs;
    index = 0;
    if (club_count - nation_count * 2 > 0) {
        seeded_offset = 0;
        do {
            division = club->division;
            if (division != 0) {
                if (pool_count < 200) {
                    value_18 = *(s32 *)division;
                    if (value_18 == IRISH_MUNSTER_SENIOR_LEAGUE || value_18 == IRISH_LEINSTER_SENIOR_LEAGUE || value_18 == IRISH_CONNACHT_SENIOR_LEAGUE || value_18 == IRISH_ULSTER_SENIOR_LEAGUE) {
                        frame.values[pool_count++] = (s32)club;
                        goto L15_l;
                    }
                }
                if (division != 0) {
                    value_17 = *(s32 *)division;
                    if (value_17 == IRISH_PREMIER_DIVISION || value_17 == IRISH_FIRST_DIVISION) {
                        seeded_offset += 6;
                        *(s32 *)(seeded_offset + *(s32 *)(self + 167) + 114) = (s32)club;
                        *(s8 *)(seeded_offset + *(s32 *)(self + 167) + 119) = 0;
                    }
                }
            }
        L15_l:;
            ;
            index++;
            club++;
            pool_size = pool_count;
        } while (index < club_count - nation_count * 2);
    }
    value_13 = 0;
    while (1) {
        result_4 = random_below(pool_size);
        value_16 = frame.values[result_4];
        if (value_16 != 0 && *(s32 *)*(s32 *)(value_16 + 87) == IRISH_MUNSTER_SENIOR_LEAGUE) {
            value_15 = (s32)&frame.values[result_4];
            *(s32 *)(value_13 + *(s32 *)(self + 167)) = frame.values[result_4];
            value_14 = *(s32 *)(self + 167);
            *(s32 *)value_15 = 0;
            *(s8 *)(value_13 + value_14 + 5) = 0;
            value_13 += 6;
            if (value_13 >= 30) {
                break;
            }
        }
    }
    value_9 = 0;
    while (1) {
        result_3 = random_below(pool_size);
        value_12 = frame.values[result_3];
        if (value_12 != 0 && *(s32 *)*(s32 *)(value_12 + 87) == IRISH_LEINSTER_SENIOR_LEAGUE) {
            value_11 = (s32)&frame.values[result_3];
            *(s32 *)(value_9 + *(s32 *)(self + 167) + 30) = frame.values[result_3];
            value_10 = *(s32 *)(self + 167);
            *(s32 *)value_11 = 0;
            *(s8 *)(value_9 + value_10 + 35) = 0;
            value_9 += 6;
            if (value_9 >= 30) {
                break;
            }
        }
    }
    value_5 = 0;
    while (1) {
        result_2 = random_below(pool_size);
        value_8 = frame.values[result_2];
        if (value_8 != 0 && *(s32 *)*(s32 *)(value_8 + 87) == IRISH_ULSTER_SENIOR_LEAGUE) {
            value_7 = (s32)&frame.values[result_2];
            *(s32 *)(value_5 + *(s32 *)(self + 167) + 60) = frame.values[result_2];
            value_6 = *(s32 *)(self + 167);
            *(s32 *)value_7 = 0;
            *(s8 *)(value_5 + value_6 + 65) = 0;
            value_5 += 6;
            if (value_5 >= 30) {
                break;
            }
        }
    }
    value = 0;
    while (1) {
        result = random_below(pool_size);
        value_4 = frame.values[result];
        if (value_4 != 0 && *(s32 *)*(s32 *)(value_4 + 87) == IRISH_CONNACHT_SENIOR_LEAGUE) {
            value_3 = (s32)&frame.values[result];
            *(s32 *)(value + *(s32 *)(self + 167) + 90) = frame.values[result];
            value_2 = *(s32 *)(self + 167);
            *(s32 *)value_3 = 0;
            *(s8 *)(value + value_2 + 95) = 0;
            value += 6;
            if (value >= 30) {
                break;
            }
        }
    }
    return 1;
}
