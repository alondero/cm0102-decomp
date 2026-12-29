#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 InterAmerCup::choose_entrant_clubs()
{
    struct Frame {
        u8 unused[512];
        s32 values[1000];
    } frame;
    s32 count;
    s32 count_2;
    Club *clubs_2;
    Club **club;
    Continent *continent;
    Nation *nation;
    s32 count_3;
    Club *club_2;
    Club **club_3;
    Continent *continent_2;
    Nation *nation_2;
    s32 allocate_2;
    this->team_count = 2;
    allocate_2 = allocate(12);
    count = 0;
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(inter_amer_cup_source, 198);
        return -1;
    }
    if (is_continent_selected(&continents[NORTH_AMERICA]) == 0 && this->year != 2001) {
        club_2 = clubs;
        if (club_count > 0) {
            count_3 = 0;
            club_3 = (Club **)frame.values;
            do {
                if (is_human_club(club_2) != 0) {
                    break;
                }
                if (club_2->reputation > 1000) {
                    nation_2 = club_2->nation;
                    if (nation_2 != 0) {
                        continent_2 = nation_2->continent;
                        if (continent_2 != 0 && *(s32 *)continent_2 == NORTH_AMERICA) {
                            *club_3 = club_2;
                            count++;
                            club_3++;
                        }
                    }
                }
                count_3++;
                club_2++;
            } while (count_3 < club_count);
            if (count != 0) {
                here::fn_004afbd0((u32)frame.values, count, 1);
                count = 0;
                *(s32 *)this->entry_records = frame.values[0];
                goto L15_l;
            }
        }
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(inter_amer_cup_source, (char *)count, (char *)count, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 234);
            show_message(error_title, message_text, count);
            left_button_down = count;
        }
        *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[CONCACAF_CHAMPIONS_CUP], count);
    } else {
        *(s32 *)this->entry_records = (s32)get_latest_placed_club(&competitions[CONCACAF_CHAMPIONS_CUP], 0);
        if (*(s32 *)this->entry_records == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(inter_amer_cup_source, 0, 0, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 209);
                show_message(error_title, message_text, 0);
                left_button_down = count;
            }
            return 0;
        }
    }
L15_l:;
    ;
    if (is_continent_selected(&continents[SOUTH_AMERICA]) == 0 && this->year != 2001) {
        clubs_2 = clubs;
        if (club_count > 0) {
            club = (Club **)frame.values;
            count_2 = count;
            do {
                if (is_human_club(clubs_2) != 0) {
                    break;
                }
                if (clubs_2->reputation > 0x1388) {
                    nation = clubs_2->nation;
                    if (nation != 0) {
                        continent = nation->continent;
                        if (continent != 0 && *(s32 *)continent == SOUTH_AMERICA) {
                            *club = clubs_2;
                            count++;
                            club++;
                        }
                    }
                }
                count_2++;
                clubs_2++;
            } while (count_2 < club_count);
            if (count != 0) {
                here::fn_004afbd0((u32)frame.values, count, 1);
                *(s32 *)(this->entry_records + 6) = frame.values[0];
                goto L32_l;
            }
        }
        REPORT_ERROR(inter_amer_cup_source, 280);
        *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], 0);
    } else {
        *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], count);
        if (*(s32 *)(this->entry_records + 6) == count) {
            {
                char file_name_7[256];
                char file_type_8[256];
                split_path(inter_amer_cup_source, (char *)count, (char *)count, file_name_7, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 255);
                show_message(error_title, message_text, count);
                left_button_down = count;
            }
            return 0;
        }
    }
L32_l:;
    ;
    *(s8 *)(this->entry_records + 4) = 0;
    *(s8 *)(this->entry_records + 5) = 0;
    *(s8 *)(this->entry_records + 10) = 0;
    *(s8 *)(this->entry_records + 11) = 0;
    return 1;
}
