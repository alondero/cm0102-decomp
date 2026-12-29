#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits16_0_4 {
    u16 field : 4;
};
struct Bits16_4_4 {
    u16 before : 4;
    u16 field : 4;
};
struct Bits16_8_3 {
    u16 before : 8;
    u16 field : 3;
};
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
void before() {}

u32 League::create_usa_fixtures()
{
    struct Frame {
        char fixture[84];
        u8 unused[8];
        s32 values[4];
        s32 values_2[4];
        s32 values_3[4];
        s32 values_4[6];
        u8 unused_2[12];
    } frame;
    League *self = this;
    char *list;
    s32 count_address;
    s32 zero;
    s32 match_count_address;
    s16 total;
    s16 i;
    s32 pairs_left;
    s32 round_offset;
    s32 away_club;
    s32 home_club;
    s32 club_offset;
    s32 second_group;
    s32 *group_list;
    s32 first_group;
    s16 round_number;
    s8 *code;
    s32 *pattern_slot;
    s32 value;
    s8 pairing;
    Club *value_2;
    Club *value_3;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s8 rotation;
    s16 played_index;
    s8 group;
    s8 value_7;
    s8 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s8 *pattern;
    s32 round;
    s16 year;
    s32 last_round;
    s32 match_count;
    s32 rounds_end;
    char *rounds;
    s8 division_index;
    s16 match_kind;
    s16 round_count;
    s32 round_count_address;
    s32 competition_id;
    Competition *competition;
    Club *value_13;
    s32 value_14;
    round_count_address = (s32)&self->competition_name_id;
    match_count_address = (s32)&self->round_count;
    frame.values_4[4] = (u32)g_00aa209c;
    frame.values_4[5] = (u32)g_00aa209c;
    frame.values[2] = (u32)g_00aa209c;
    frame.values[3] = (u32)g_00aa209c;
    frame.values_3[0] = (u32)g_00aa209c;
    frame.values_3[1] = (u32)g_00aa209c;
    frame.values_4[2] = (u32)g_00aa2098;
    frame.values_4[3] = (u32)g_00aa2098;
    frame.values_2[0] = (u32)g_00aa2098;
    frame.values_2[1] = (u32)g_00aa2098;
    frame.values_3[2] = (u32)g_00aa2098;
    frame.values_3[3] = (u32)g_00aa2098;
    frame.values_4[0] = (u32)g_00aa2094;
    frame.values_4[1] = (u32)g_00aa2094;
    frame.values[0] = (u32)g_00aa2094;
    frame.values[1] = (u32)g_00aa2094;
    frame.values_2[2] = (u32)g_00aa2094;
    frame.values_2[3] = (u32)g_00aa2094;
    *(s32 *)&self->fixture_list = ((V3c_0 *)self)->call(-3, match_count_address, round_count_address, 0);
    self->make_fixture_list();
    free_memory((s32)self->fixture_list);
    self->create_eastern_conference();
    self->create_western_conference();
    group_list = (s32 *)self->child_stages;
    first_group = *group_list;
    second_group = group_list[1];
    rounds = (char *)((V3c_0 *)self)->call(-2, match_count_address, round_count_address, 0);
    ((Bits16_0_4 *)(s32)&frame.fixture[77])->field = (s8)((Bits0_4 *)&self->field_49)->field;
    ((Bits16_4_4 *)(s32)&frame.fixture[77])->field = (s8)((Bits0_4 *)&self->field_4a)->field;
    competition = self->competition;
    self->fixture_list = rounds;
    competition_id = competition->id;
    *(s32 *)&frame.fixture[20] = (s32)competition;
    round_count = *(s16 *)round_count_address;
    *(s32 *)frame.fixture = competition_id;
    year = self->year;
    *(s16 *)&frame.fixture[48] = 0;
    *(s16 *)&frame.fixture[44] = year;
    *(s16 *)&frame.fixture[50] = round_count;
    frame.fixture[58] = self->field_c4;
    *(s16 *)&frame.fixture[54] = self->field_db;
    match_kind = self->field_ab;
    ((Bits16_8_3 *)(s32)&frame.fixture[77])->field = 0;
    *(s16 *)&frame.fixture[56] = match_kind;
    match_count = *(s16 *)match_count_address;
    division_index = self->group_index;
    frame.fixture[67] = -1;
    frame.fixture[66] = division_index;
    rounds_end = (s32)rounds + match_count * 64;
    frame.fixture[68] = -1;
    last_round = rounds_end + match_count;
    frame.fixture[69] = -1;
    frame.fixture[70] = -1;
    frame.fixture[71] = -1;
    frame.fixture[72] = -1;
    frame.fixture[73] = -1;
    frame.fixture[74] = -1;
    frame.fixture[75] = -1;
    frame.fixture[76] = -1;
    *(s32 *)&frame.fixture[8] = -1;
    frame.fixture[61] = 0;
    frame.fixture[62] = 0;
    frame.fixture[59] = -1;
    frame.fixture[64] = 1;
    frame.fixture[65] = 1;
    Date date(*(s16 *)(last_round - 65), (s16)(*(s16 *)(last_round - 63) + year));
    *(s16 *)&frame.fixture[38] = date.day;
    total = *(s16 *)match_count_address;
    zero = 0;
    i = 0;
    round_number = 0;
    played_index = 0;
    *(s16 *)&frame.fixture[36] = date.year;
    if (total > 0) {
        do {
            round_offset = i * 65;
            round = (s32)self->fixture_list + round_offset;
            *(s16 *)&frame.fixture[40] = *(s16 *)(round + 2) + self->year;
            *(s16 *)&frame.fixture[42] = *(s16 *)round;
            frame.fixture[63] = *(s8 *)(round + 4);
            *(s16 *)&frame.fixture[52] = i;
            frame.fixture[58] = i >= total - 3 ? 5 : 2;
            if (i != 2 && i != 5 && i != 8 && i != 12 && i != 15 && i != 18) {
                rotation = played_index % 4;
                if (played_index >= 4 && (played_index < 8 || played_index >= 12)) {
                    group = 2;
                } else {
                    group = 0;
                }
                pairing = 0;
                while (pairing < 6) {
                    if (pairing == 4) {
                        group = value_7;
                    } else if (pairing == 0) {
                        goto L18_l;
                    }
                    group++;
                L18_l:;
                    ;
                    group = group % 4;
                    value_9 = 255;
                    pattern = (s8 *)frame.values_4[pairing];
                    value_11 = 255;
                    value_12 = 255;
                    if (*pattern == 48) {
                        value_12 = (u8)group;
                        value_10 = (s8)(group + rotation) & 0x80000003u;
                        value_4 = value_10;
                        value_6 = rotation;
                        if (value_10 < 0) {
                            value_4 = (value_10 - 1 | 252) + 1;
                            value_6 = rotation;
                        }
                    } else {
                        value_6 = rotation;
                        value_4 = group;
                    }
                    if (pattern[1] == 48) {
                        value_9 = (u8)value_4;
                        if (pairing > 3) {
                            if (value_6 % 2 == 0) {
                                value_5 = group + 2;
                            } else {
                                value_5 = (pairing == 4 ? 3 : 1) + group;
                            }
                        } else {
                            value_5 = group + value_6;
                        }
                        value_4 = value_5 % 4;
                    }
                    if (pattern[2] == 48) {
                        value_11 = (u8)value_4;
                    } else {
                        value_4 = -1;
                    }
                    value_2 = 0;
                    value_3 = 0;
                    *(s32 *)&frame.fixture[32] = 0;
                    *(s32 *)&frame.fixture[28] = 0;
                    if ((s8)value_12 != -1) {
                        value_3 = (Club *)*(s32 *)((s8)value_12 * 59 + (s32)self->table_entries);
                        *(s32 *)&frame.fixture[28] = (s32)value_3;
                    }
                    value_8 = value_9;
                    if (value_8 != -1) {
                        if (value_3 != 0) {
                            value_2 = (Club *)*(s32 *)(value_8 * 59 + *(s32 *)(first_group + 177));
                            value_4 = value_11;
                            *(s32 *)&frame.fixture[32] = (s32)value_2;
                        } else {
                            value_3 = (Club *)*(s32 *)(value_8 * 59 + *(s32 *)(first_group + 177));
                            *(s32 *)&frame.fixture[28] = (s32)value_3;
                        }
                        value_7 = value_8;
                    }
                    if (value_4 != -1) {
                        if (value_3 != 0) {
                            value_2 = (Club *)*(s32 *)(value_4 * 59 + *(s32 *)(second_group + 177));
                            *(s32 *)&frame.fixture[32] = (s32)value_2;
                        } else {
                            value_3 = (Club *)*(s32 *)(value_4 * 59 + *(s32 *)(second_group + 177));
                            *(s32 *)&frame.fixture[28] = (s32)value_3;
                        }
                    }
                    if (played_index % 2 != 0) {
                        *(s32 *)&frame.fixture[28] = (s32)value_2;
                        *(s32 *)&frame.fixture[32] = (s32)value_3;
                        value_13 = value_3;
                        value_3 = value_2;
                        value_2 = value_13;
                    }
                    if (value_3 != 0) {
                        *(s32 *)&frame.fixture[12] = value_3->id;
                    } else {
                        *(s32 *)&frame.fixture[12] = -1;
                    }
                    if (value_2 != 0) {
                        *(s32 *)&frame.fixture[16] = value_2->id;
                    } else {
                        *(s32 *)&frame.fixture[16] = -1;
                    }
                    g_00dd7ef4->assign_match_stadium(*(s32 *)((s32)self->fixture_list + round_offset + 61), (u32)frame.fixture, self->field_24);
                    fixture_manager->schedule_fixture((Preferences *)frame.fixture, 1);
                    pairing++;
                }
                played_index++;
            } else {
                value = round_number % 3;
                if (value == 0) {
                    pattern_slot = frame.values;
                } else {
                    pattern_slot = frame.values_2;
                    if (value != 1) {
                        pattern_slot = frame.values_3;
                    }
                }
                club_offset = 0;
                for (pairs_left = 4; pairs_left != 0; pairs_left--) {
                    code = (s8 *)*pattern_slot;
                    away_club = 0;
                    home_club = 0;
                    *(s32 *)&frame.fixture[32] = 0;
                    *(s32 *)&frame.fixture[28] = 0;
                    if (*code == 48) {
                        home_club = *(s32 *)((s32)self->table_entries + club_offset);
                        *(s32 *)&frame.fixture[28] = home_club;
                    }
                    if (code[1] == 48) {
                        if (home_club != 0) {
                            away_club = *(s32 *)(*(s32 *)(first_group + 177) + club_offset);
                            *(s32 *)&frame.fixture[32] = away_club;
                        } else {
                            home_club = *(s32 *)(*(s32 *)(first_group + 177) + club_offset);
                            *(s32 *)&frame.fixture[28] = home_club;
                        }
                    }
                    if (code[2] == 48) {
                        if (home_club != 0) {
                            away_club = *(s32 *)(*(s32 *)(second_group + 177) + club_offset);
                            *(s32 *)&frame.fixture[32] = away_club;
                        } else {
                            home_club = *(s32 *)(*(s32 *)(second_group + 177) + club_offset);
                            *(s32 *)&frame.fixture[28] = home_club;
                        }
                    }
                    if (round_number % 2 != 0) {
                        *(s32 *)&frame.fixture[28] = away_club;
                        *(s32 *)&frame.fixture[32] = home_club;
                        value_14 = home_club;
                        home_club = away_club;
                        away_club = value_14;
                    }
                    if (home_club != 0) {
                        *(s32 *)&frame.fixture[12] = *(s32 *)home_club;
                    } else {
                        *(s32 *)&frame.fixture[12] = -1;
                    }
                    if (away_club != 0) {
                        *(s32 *)&frame.fixture[16] = *(s32 *)away_club;
                    } else {
                        *(s32 *)&frame.fixture[16] = -1;
                    }
                    g_00dd7ef4->assign_match_stadium(*(s32 *)((s32)self->fixture_list + round_offset + 61), (u32)frame.fixture, self->field_24);
                    fixture_manager->schedule_fixture((Preferences *)frame.fixture, 1);
                    pattern_slot++;
                    club_offset += 59;
                }
                round_number++;
            }
            total = self->round_count;
            match_count_address = (s32)&self->round_count;
            i++;
        } while (i < total);
        zero = 0;
    }
    free_memory((s32)self->fixture_list);
    count_address = (s32)&self->competition_name_id;
    list = (char *)((V3c_0 *)self)->call(-1, match_count_address, count_address, zero);
    *(s16 *)count_address = 1043;
    self->fixture_list = list;
    return 1;
}
