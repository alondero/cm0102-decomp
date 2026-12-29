#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)

void UefaSeeding::assign_cup_places(char *list, s32 count)
{
    struct Frame {
        char text[68];
        u8 unused[516];
    } frame;
    s8 nation_count_2;
    s8 rank;
    s32 value;
    s32 value_2;
    s32 i;
    s32 value_3;
    s32 count_2;
    s32 value_4;
    s32 count_3;
    s32 unused_2;
    s32 unused_3;
    Club *club;
    Club *club_2;
    s32 value_5;
    s32 value_6;
    s32 euro_flag;
    s32 euro_flag_2;
    s32 nation_count_3;
    s32 nation;
    Club *club_3;
    s32 value_7;
    s32 euro_flag_3;
    s8 euro_seeding;
    s8 count_4;
    s32 j;
    s32 nation_count_4;
    s32 unused_4;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    Nation *nation_2;
    s32 nation_count_5;
    s32 value_11;
    Nation *nation_3;
    Club *nation_club;
    s32 value_12;
    s32 value_13;
    s8 euro_seeding_2;
    s32 *row;
    s32 record_address;
    s8 value_14;
    s32 value_15;
    s32 count_5;
    Club *nation_club_2;
    Competition *competition;
    s8 nation_slot_key_nation;
    Nation *nation_4;
    s8 value_16;
    s32 nation_count_6;
    s32 nation_5;
    s32 value_17;
    s32 value_18;
    s8 euro_seeding_3;
    Nation *nation_6;
    Club *club_4;
    s32 value_19;
    s32 count_6;
    Club *club_5;
    s32 value_20;
    s32 value_21;
    s32 *pointer;
    s32 value_22;
    s8 nation_slot_key_nation_2;
    Nation *nation_7;
    s8 value_23;
    s32 drive;
    s8 nation_slot_key_nation_3;
    Nation *nation_8;
    s8 value_24;
    Nation *nation_9;
    Club *holder;
    s8 places;
    s8 nation_count_7;
    s8 nation_count_8;
    s8 second_random;
    s8 third_random;
    s8 value_25;
    s8 nation_count_9;
    s8 nation_count_10;
    s8 first_random;
    s32 i_2;
    s32 nation_count_11;
    s32 nation_id;
    Nation *nation_10;
    s32 record;
    s32 euro_flag_4;
    Competition *cup;
    Competition *competitions_2;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    value_27 = g_009cf6f0;
    competitions_2 = competitions;
    value_28 = value_27 * 3;
    frame.text[7] = 1;
    value_26 = value_28 * 36 - value_27;
    *(s32 *)&frame.text[12] = 0;
    cup = (Competition *)(value_26 + (s32)competitions_2);
    frame.text[44] = 0;
    frame.text[45] = 3;
    frame.text[60] = 0;
    frame.text[61] = 4;
    frame.text[56] = 0;
    frame.text[57] = 1;
    frame.text[64] = 0;
    frame.text[65] = 1;
    frame.text[48] = 0;
    frame.text[49] = 0;
    frame.text[32] = 0;
    frame.text[33] = 0;
    frame.text[34] = 2;
    frame.text[52] = 0;
    frame.text[53] = 0;
    nation_9 = 0;
    holder = get_latest_placed_club(cup, 0);
    if (holder != 0) {
        nation_10 = holder->nation;
        nation_9 = 0;
        if (nation_10 != 0) {
            nation_9 = 0;
            if (holder->euro_flag == -1) {
                euro_flag_4 = g_009cf6f0;
                holder->euro_seeding = 1;
                holder->euro_flag = euro_flag_4;
                i_2 = 0;
                nation_count_11 = this->nation_count;
                *(s32 *)&frame.text[12] = 1;
                if (nation_count_11 > 0) {
                    nation_id = *(s32 *)nation_10;
                    record = (s32)this;
                    do {
                        if (*(s32 *)record == nation_id) {
                            goto L9_l;
                        }
                        i_2++;
                        record += 18;
                    } while (i_2 < nation_count_11);
                    i_2 = -1;
                } else {
                    i_2 = -1;
                }
            L9_l:;
                ;
                *(s8 *)((s32)this + i_2 * 18 + 17) += 1;
                nation_9 = holder->nation;
            }
        }
    }
    first_random = random_below(this->nation_count);
    nation_count_10 = this->nation_count;
    frame.text[19] = first_random;
    second_random = random_below(nation_count_10);
    nation_count_9 = this->nation_count;
    frame.text[18] = second_random;
    third_random = random_below(nation_count_9);
    while (1) {
        value_25 = frame.text[19];
        frame.text[17] = third_random;
        if (value_25 != second_random && value_25 != third_random && second_random != third_random) {
            break;
        }
        second_random = random_below(this->nation_count);
        nation_count_8 = this->nation_count;
        frame.text[18] = second_random;
        third_random = random_below(nation_count_8);
    }
    nation_count_7 = this->nation_count;
    frame.text[11] = 0;
    if (nation_count_7 > 0) {
        rank = frame.text[11];
        do {
            if (rank < 6) {
                *(s16 *)frame.text = *(s16 *)&frame.text[44];
                places = 0;
            } else if (rank < 8) {
                places = 0;
                *(s16 *)frame.text = *(s16 *)&frame.text[60];
            } else {
                if (rank < 15) {
                    *(s16 *)frame.text = *(s16 *)&frame.text[56];
                } else {
                    if (rank < 17) {
                        places = 2;
                        *(s16 *)frame.text = *(s16 *)&frame.text[64];
                        goto L31_l;
                    }
                    if (rank < 21) {
                        *(s16 *)frame.text = *(s16 *)&frame.text[48];
                        places = 3;
                        goto L31_l;
                    }
                    if (rank < 48) {
                        places = frame.text[34];
                        *(s16 *)frame.text = *(s16 *)&frame.text[32];
                        goto L31_l;
                    }
                    *(s16 *)frame.text = *(s16 *)&frame.text[52];
                }
                places = 1;
            }
        L31_l:;
            ;
            frame.text[2] = places;
            *(s32 *)&frame.text[36] = rank;
            record_address = rank * 18 + (s32)this;
            row = (s32 *)record_address;
            if (*(s32 *)(record_address + 4) == (s32)nation_9) {
                frame.text[1]--;
            }
            if (rank == frame.text[19] || rank == frame.text[18] || rank == frame.text[17]) {
                frame.text[2]++;
            }
            value_16 = 0;
            club_2 = 0;
            count_4 = 1;
            frame.text[6] = 0;
            *(s32 *)&frame.text[28] = 0;
            *(s32 *)&frame.text[40] = 0;
            frame.text[9] = 1;
            do {
                frame.text[8] = 0;
                value_24 = *(s8 *)((u32)frame.text + count_4);
                frame.text[27] = value_24;
                if (value_24 > 0) {
                    frame.text[10] = count_4;
                    do {
                        if (value_16 == 0) {
                            nation_8 = (Nation *)row[1];
                            if (nation_8->league_selected != 0) {
                                nation_slot_key_nation_3 = find_nation_slot_key_nation(nation_8);
                                drive = *(s32 *)((u32)nation_slot_competitions + nation_slot_key_nation_3 * 72);
                                *(s32 *)&frame.text[20] = drive;
                                if (drive == 0) {
                                    {
                                        char file_name[256];
                                        char file_type[256];
                                        split_path(uefa_seeding_source, (char *)drive, (char *)drive, file_name, file_type);
                                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1048);
                                        show_message(error_title, message_text, 0);
                                        value_23 = frame.text[8] - 1;
                                        left_button_down = 0;
                                    }
                                    frame.text[8] = value_23;
                                    goto L95_l;
                                }
                                nation_club_2 = get_latest_placed_club((Competition *)*(s32 *)&frame.text[20], 0);
                                if (nation_club_2 == 0 || nation_club_2->nation == 0) {
                                    nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                                }
                                if (nation_club_2->euro_flag != -1) {
                                    nation_club_2 = get_latest_placed_club((Competition *)*(s32 *)&frame.text[20], 1);
                                    if (nation_club_2 == 0 || nation_club_2->nation == 0 || *(s32 *)row[1] == g_009cf244) {
                                        nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                                    }
                                    if (nation_club_2->euro_flag != -1) {
                                        if (g_00adadfc != 0) {
                                            nation_7 = (Nation *)row[1];
                                            *(s32 *)&frame.text[20] = *(s32 *)*(s32 *)&frame.text[20];
                                            nation_slot_key_nation_2 = find_nation_slot_key_nation(nation_7);
                                            if (*(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)&frame.text[20] * 4) + 64) != *(u16 *)((u32)g_00b63d7b + nation_slot_key_nation_2 * 72)) {
                                                value_22 = *(s32 *)row[1];
                                                if (value_22 != g_009cf488 && value_22 != g_009cf244) {
                                                    value_21 = *(s32 *)&frame.text[20];
                                                    value_19 = -1;
                                                    count_6 = 0;
                                                    pointer = (s32 *)((s32)this + 1088);
                                                    while (count_6 < 50) {
                                                        if (*pointer == value_21) {
                                                            value_20 = *(s32 *)((s32)this + count_6 * 12 + 1092);
                                                            value_19 = *(s32 *)((s32)this + count_6 * 12 + 1096);
                                                            if (value_20 != -1) {
                                                                club_5 = &clubs[value_20];
                                                                goto L61_l;
                                                            }
                                                            break;
                                                        }
                                                        count_6++;
                                                        pointer += 3;
                                                    }
                                                    club_5 = 0;
                                                L61_l:;
                                                    ;
                                                    *(s32 *)&frame.text[28] = (s32)club_5;
                                                    if (value_19 != -1) {
                                                        club_4 = &clubs[value_19];
                                                    } else {
                                                        club_4 = 0;
                                                    }
                                                    *(s32 *)&frame.text[40] = (s32)club_4;
                                                    if (club_5 == 0) {
                                                        nation_club_2 = find_nation_club(list, count, *row, 1, 1, (s32)club_5);
                                                    } else if (club_4 != 0) {
                                                        nation_club_2 = 0;
                                                    }
                                                } else {
                                                    goto L80_l;
                                                }
                                            } else {
                                                goto L80_l;
                                            }
                                        } else {
                                            goto L80_l;
                                        }
                                    }
                                }
                            } else {
                                goto L88_l;
                            }
                        } else if (value_16 == 1) {
                            nation_4 = (Nation *)row[1];
                            if (nation_4->league_selected == 0) {
                                goto L80_l;
                            }
                            nation_slot_key_nation = find_nation_slot_key_nation(nation_4);
                            competition = (Competition *)*(s32 *)((u32)g_00b63d82 + nation_slot_key_nation * 72);
                            if (competition != 0) {
                                nation_club_2 = get_latest_placed_club(competition, 0);
                                if (nation_club_2 == 0 || nation_club_2->nation == 0 || nation_club_2->euro_flag != -1) {
                                    goto L88_l;
                                }
                            } else {
                                nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                            }
                        } else {
                            goto L88_l;
                        }
                    L71_l:;
                        ;
                        frame.text[6]++;
                        if (nation_club_2 != 0) {
                            nation_6 = nation_club_2->nation;
                            value_15 = *(s32 *)&frame.text[36];
                            *(s32 *)&frame.text[20] = value_15;
                            if (nation_6 != 0 && nation_club_2->euro_flag == -1) {
                                euro_seeding_3 = frame.text[9];
                                nation_club_2->euro_flag = g_009cf6f0;
                                value_18 = *(s32 *)&frame.text[12] + 1;
                                nation_club_2->euro_seeding = euro_seeding_3;
                                *(s32 *)&frame.text[12] = value_18;
                                if (value_15 == -1) {
                                    nation_count_6 = this->nation_count;
                                    count_5 = 0;
                                    if (nation_count_6 > 0) {
                                        nation_5 = *(s32 *)nation_club_2->nation;
                                        value_17 = (s32)this;
                                        do {
                                            if (*(s32 *)value_17 == nation_5) {
                                                *(s32 *)&frame.text[20] = count_5;
                                                break;
                                            }
                                            count_5++;
                                            value_17 += 18;
                                        } while (count_5 < nation_count_6);
                                        value_15 = *(s32 *)&frame.text[20];
                                    }
                                }
                                *(s8 *)((s32)this + value_15 * 18 + 17) += 1;
                            }
                            if (!(*(s16 *)&frame.text[12] - frame.text[7] + 1 < 118)) {
                                return;
                            }
                        }
                        goto L95_l;
                    L80_l:;
                        ;
                        nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                        goto L71_l;
                    L88_l:;
                        ;
                        nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                        goto L71_l;
                    L95_l:;
                        ;
                        value_14 = frame.text[8] += 1;
                        value_16 = frame.text[6];
                    } while (value_14 < frame.text[27]);
                    count_4 = frame.text[9];
                    club_2 = (Club *)*(s32 *)&frame.text[28];
                }
                count_4++;
                frame.text[9] = count_4;
            } while (count_4 < 3);
            if (club_2 != 0) {
                club = (Club *)*(s32 *)&frame.text[40];
                if (club != 0) {
                    frame.text[7]++;
                    euro_flag_2 = club_2->euro_flag;
                    if (euro_flag_2 != -1 && club->euro_flag != -1) {
                        nation_club = find_nation_club(list, count, *row, 1, 1, 0);
                        value_4 = *(s32 *)&frame.text[36];
                        if (nation_club != 0) {
                            nation_3 = nation_club->nation;
                            if (nation_3 != 0 && nation_club->euro_flag == -1) {
                                euro_seeding_2 = frame.text[10];
                                nation_club->euro_flag = g_009cf6f0;
                                value_13 = *(s32 *)&frame.text[12] + 1;
                                nation_club->euro_seeding = euro_seeding_2;
                                *(s32 *)&frame.text[12] = value_13;
                                if (value_4 == -1) {
                                    nation_count_5 = this->nation_count;
                                    count_3 = 0;
                                    if (nation_count_5 > 0) {
                                        value_11 = *(s32 *)nation_3;
                                        value_12 = (s32)this;
                                        do {
                                            if (*(s32 *)value_12 == value_11) {
                                                value_4 = count_3;
                                                goto L112_l;
                                            }
                                            count_3++;
                                            value_12 += 18;
                                        } while (count_3 < nation_count_5);
                                        value = (s32)this + value_4 * 18 + 17;
                                        goto L147_l;
                                    }
                                }
                            L112_l:;
                                ;
                                value = (s32)this + value_4 * 18 + 17;
                                goto L147_l;
                            }
                        }
                        goto L148_l;
                    }
                    if (euro_flag_2 == -1) {
                        if (club->euro_flag == -1) {
                            nation_2 = club_2->nation;
                            euro_seeding = frame.text[7] * 10 + count_4;
                            value_9 = *(s32 *)&frame.text[36];
                            frame.text[10] = euro_seeding;
                            *(s32 *)&frame.text[28] = value_9;
                            if (nation_2 != 0) {
                                value_10 = *(s32 *)&frame.text[12] + 1;
                                club_2->euro_flag = g_009cf6f0;
                                club_2->euro_seeding = euro_seeding;
                                *(s32 *)&frame.text[12] = value_10;
                                if (value_9 == -1) {
                                    nation_count_4 = this->nation_count;
                                    value_8 = (s32)this;
                                    for (j = 0; j < nation_count_4; j++) {
                                        if (*(s32 *)value_8 == *(s32 *)club_2->nation) {
                                            *(s32 *)&frame.text[28] = j;
                                            break;
                                        }
                                        value_8 += 18;
                                    }
                                }
                                *(s8 *)((s32)this + *(s32 *)&frame.text[28] * 18 + 17) += 1;
                            }
                            club_3 = (Club *)*(s32 *)&frame.text[40];
                            value_3 = *(s32 *)&frame.text[36];
                            if (club_3->nation != 0 && club_3->euro_flag == -1) {
                                euro_flag_3 = g_009cf6f0;
                                club_3->euro_seeding = euro_seeding;
                                club_3->euro_flag = euro_flag_3;
                                *(s32 *)&frame.text[12] += 1;
                                if (value_3 == -1) {
                                    nation_count_3 = this->nation_count;
                                    count_2 = 0;
                                    if (nation_count_3 > 0) {
                                        nation = *(s32 *)club_3->nation;
                                        value_7 = (s32)this;
                                        do {
                                            if (*(s32 *)value_7 == nation) {
                                                value_3 = count_2;
                                                goto L133_l;
                                            }
                                            count_2++;
                                            value_7 += 18;
                                        } while (count_2 < nation_count_3);
                                        value = (s32)this + value_3 * 18 + 17;
                                        goto L147_l;
                                    }
                                }
                            L133_l:;
                                ;
                                value = (s32)this + value_3 * 18 + 17;
                                goto L147_l;
                            }
                            goto L148_l;
                        }
                        if (euro_flag_2 == -1) {
                            club = club_2;
                        }
                    }
                    value_2 = *(s32 *)&frame.text[36];
                    if (club != 0 && club->nation != 0 && club->euro_flag == -1) {
                        euro_flag = g_009cf6f0;
                        club->euro_seeding = frame.text[10];
                        value_6 = *(s32 *)&frame.text[12] + 1;
                        club->euro_flag = euro_flag;
                        *(s32 *)&frame.text[12] = value_6;
                        if (value_2 == -1) {
                            value_5 = (s32)this;
                            for (i = 0; i < this->nation_count; i++) {
                                if (*(s32 *)value_5 == *(s32 *)club->nation) {
                                    value_2 = i;
                                    break;
                                }
                                value_5 += 18;
                            }
                        }
                        value = (s32)this + value_2 * 18 + 17;
                    } else {
                        goto L148_l;
                    }
                L147_l:;
                    ;
                    *(s8 *)value += 1;
                }
            }
        L148_l:;
            ;
            nation_count_2 = this->nation_count;
            rank = frame.text[11] += 1;
        } while (rank < nation_count_2);
    }
}
