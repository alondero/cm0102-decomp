#include "game.h"
#pragma pack(1)

u32 UefaSeeding::assign_champion_places(char *list, s32 count)
{
    struct Frame {
        u8 unused[4];
        s8 value;
        u8 text[6];
        u8 unused_2[1];
        char text_c[84];
        u8 unused_3[520];
    } frame;
    s32 self = (s32)this;
    s8 rank;
    Club *club;
    s8 place;
    s8 result;
    s32 result_2;
    s32 value_2;
    s32 i;
    UefaSeeding *seeding;
    s8 value_3;
    s32 found_index;
    s32 rank_index;
    s32 record_count;
    s32 wanted_id;
    Nation *nation;
    s32 record_row;
    s32 euro_flag;
    s8 value_4;
    s32 nation_count_2;
    s32 nation_id;
    Nation *nation_2;
    Club *holder;
    s32 record;
    s32 euro_flag_2;
    Competition *cup;
    frame.text_c[9] = 2;
    frame.text_c[10] = 2;
    frame.text_c[33] = 2;
    cup = &competitions[EUROPEAN_CHAMPIONS_CUP];
    *(s32 *)&frame.text_c[44] = self;
    *(s32 *)&frame.text_c[40] = 0;
    frame.text_c[0] = 0;
    frame.text_c[1] = 16;
    frame.text_c[2] = 18;
    frame.text_c[3] = 19;
    frame.text_c[4] = 18;
    frame.text_c[8] = 0;
    frame.text_c[11] = 0;
    frame.text_c[32] = 0;
    frame.text_c[34] = 1;
    frame.text_c[35] = 0;
    frame.text_c[16] = 0;
    frame.text_c[17] = 1;
    frame.text_c[18] = 1;
    frame.text_c[19] = 0;
    frame.text_c[24] = 0;
    frame.text_c[25] = 1;
    frame.text_c[26] = 0;
    frame.text_c[27] = 1;
    frame.text_c[48] = 0;
    frame.text_c[49] = 0;
    frame.text_c[50] = 1;
    frame.text_c[51] = 1;
    frame.text_c[64] = 0;
    frame.text_c[65] = 0;
    frame.text_c[66] = 1;
    frame.text_c[67] = 0;
    frame.text_c[76] = 0;
    frame.text_c[77] = 0;
    frame.text_c[78] = 0;
    frame.text_c[79] = 1;
    frame.text_c[56] = 0;
    frame.text_c[57] = 0;
    frame.text_c[58] = 0;
    frame.text_c[59] = 0;
    holder = get_latest_placed_club(cup, 0);
    if (holder != 0) {
        nation_2 = holder->nation;
        if (nation_2 != 0 && holder->euro_flag == -1) {
            euro_flag_2 = EUROPEAN_CHAMPIONS_CUP;
            holder->euro_seeding = 1;
            holder->euro_flag = euro_flag_2;
            i = 0;
            nation_count_2 = *(s8 *)(self + 1080);
            *(s32 *)&frame.text_c[40] = 1;
            if (nation_count_2 > 0) {
                nation_id = *(s32 *)nation_2;
                record = self;
                do {
                    if (*(s32 *)record == nation_id) {
                        goto L9_l;
                    }
                    i++;
                    record += 18;
                } while (i < nation_count_2);
                i = -1;
            } else {
                i = -1;
            }
        L9_l:;
            ;
            value_2 = i * 9;
            frame.text_c[1] = 15;
            result_2 = self + value_2 * 2 + 17;
            *(s8 *)result_2 += 1;
        } else {
            goto L12_l;
        }
    } else {
        goto L12_l;
    }
L10_l:;
    ;
    result = *(s8 *)(self + 1080);
    rank = 0;
    if (result > 0) {
        while (1) {
            if (rank < 3) {
                value_4 = 0;
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[8];
            } else if (rank < 6) {
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[32];
                value_4 = 0;
            } else if (rank < 9) {
                value_4 = 0;
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[16];
            } else if (rank < 10) {
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[24];
                value_4 = 0;
            } else if (rank < 15) {
                value_4 = 0;
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[48];
            } else if (rank < 16) {
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[64];
                value_4 = 0;
            } else if (rank < 29) {
                value_4 = 0;
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[76];
            } else {
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[56];
                value_4 = 1;
            }
            *(s8 *)&frame.text[3] = value_4;
            frame.text_c[72] = 1;
            rank_index = rank;
            seeding = (UefaSeeding *)self;
            do {
                club = seeding->find_nation_club(list, count, *(s32 *)(self + rank_index * 18), *(s32 *)&frame.text_c[72], 0, 0);
                place = 1;
                while (place < 5) {
                    if (*(s8 *)((u32)&frame.value + place) != 0) {
                        if (*(s8 *)((u32)frame.text_c + place) == 0) {
                            if (place + 1 < 5) {
                                *(s8 *)((u32)frame.text + place) += 1;
                            }
                            *(s8 *)((u32)&frame.value + place) -= 1;
                        } else {
                            if (club != 0) {
                                nation = club->nation;
                                if (nation != 0 && club->euro_flag == -1) {
                                    euro_flag = EUROPEAN_CHAMPIONS_CUP;
                                    club->euro_seeding = place;
                                    club->euro_flag = euro_flag;
                                    *(s32 *)&frame.text_c[40] += 1;
                                    found_index = rank_index;
                                    if (rank_index == -1) {
                                        record_count = seeding->nation_count;
                                        found_index = 0;
                                        if (record_count > 0) {
                                            wanted_id = *(s32 *)nation;
                                            record_row = *(s32 *)&frame.text_c[44];
                                            do {
                                                if (*(s32 *)record_row == wanted_id) {
                                                    goto L48_l;
                                                }
                                                found_index++;
                                                record_row += 18;
                                            } while (found_index < record_count);
                                            found_index = rank_index;
                                        L48_l:;
                                            ;
                                            seeding = (UefaSeeding *)*(s32 *)&frame.text_c[44];
                                        } else {
                                            found_index = rank_index;
                                        }
                                    }
                                    *(s8 *)((s32)seeding + found_index * 18 + 17) += 1;
                                    *(s8 *)((u32)frame.text_c + place) -= 1;
                                    club = (Club *)((u32)&frame.value + place);
                                    goto L51_l;
                                }
                            }
                            club = (Club *)((u32)&frame.value + place);
                        L51_l:;
                            ;
                            *(s8 *)club -= 1;
                            break;
                        }
                    }
                    place++;
                }
                value_3 = frame.text_c[72] += 1;
            } while (value_3 < 8);
            rank++;
            if (rank >= seeding->nation_count) {
                break;
            }
            self = (s32)seeding;
        }
        return (u8)rank;
    }
    return (u8)result;
L12_l:;
    ;
    {
        char file_name[256];
        char file_type[256];
        split_path(uefa_seeding_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 861);
        result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    goto L10_l;
}
