#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 WorldClubCup::setup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[1000];
    } frame;
    Club *alternate;
    s32 alternate_continent;
    Nation *alternate_nation;
    s32 count;
    Continent *second_continent;
    Nation *second_nation;
    s32 second_club;
    Nation *j;
    Club *other_club;
    Club **other_slot;
    Continent *other_continent;
    Nation *other_nation;
    s32 i;
    Club *club;
    Club **slot;
    Continent *continent;
    Nation *nation;
    s32 memory;
    this->team_count = 2;
    memory = allocate(12);
    count = 0;
    this->entry_records = memory;
    if (memory == 0) {
        REPORT_ERROR(world_club_cup_source, 198);
        return -1;
    }
    if (is_continent_selected(&continents[EUROPE]) == 0 && this->year != 2001) {
        club = clubs;
        if (club_count > 0) {
            i = 0;
            slot = (Club **)frame.values;
            do {
                if (is_human_club(club) != 0) {
                    break;
                }
                if (club->reputation > 0x1388) {
                    nation = club->nation;
                    if (nation != 0) {
                        continent = nation->continent;
                        if (continent != 0 && *(s32 *)continent == EUROPE) {
                            *slot = club;
                            count++;
                            slot++;
                        }
                    }
                }
                i++;
                club++;
            } while (i < club_count);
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
            split_path(world_club_cup_source, (char *)count, (char *)count, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 234);
            show_message(error_title, message_text, count);
            left_button_down = count;
        }
        *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[EUROPEAN_CHAMPIONS_CUP], count);
    } else {
        *(s32 *)this->entry_records = (s32)get_latest_placed_club(&competitions[EUROPEAN_CHAMPIONS_CUP], 0);
        if (*(s32 *)this->entry_records == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(world_club_cup_source, 0, 0, file_name_3, file_type_4);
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
        other_club = clubs;
        if (club_count > 0) {
            other_slot = (Club **)frame.values;
            j = (Nation *)count;
            do {
                if (is_human_club(other_club) != 0) {
                    break;
                }
                if (other_club->reputation > 0x1388) {
                    other_nation = other_club->nation;
                    if (other_nation != 0) {
                        other_continent = other_nation->continent;
                        if (other_continent != 0 && *(s32 *)other_continent == SOUTH_AMERICA) {
                            *other_slot = other_club;
                            count++;
                            other_slot++;
                        }
                    }
                }
                j = (Nation *)((s32)j + 1);
                other_club++;
            } while ((s32)j < club_count);
            if (count != 0) {
                here::fn_004afbd0((u32)frame.values, count, 1);
                *(s32 *)(this->entry_records + 6) = frame.values[0];
                goto L44_l;
            }
        }
        REPORT_ERROR(world_club_cup_source, 298);
        *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], 0);
    } else {
        *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], count);
        second_club = *(s32 *)(this->entry_records + 6);
        if (second_club == count) {
            {
                char file_name_7[256];
                char file_type_8[256];
                split_path(world_club_cup_source, (char *)count, (char *)count, file_name_7, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 255);
                show_message(error_title, message_text, count);
                left_button_down = count;
            }
            return 0;
        }
        second_nation = (Nation *)*(s32 *)(second_club + 83);
        if ((s32)second_nation != count) {
            second_continent = second_nation->continent;
            if ((s32)second_continent != count && *(s32 *)second_continent == SOUTH_AMERICA) {
                alternate = get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], 1);
                alternate_nation = alternate->nation;
                if ((s32)alternate_nation != count) {
                    alternate_continent = (s32)alternate_nation->continent;
                    if (alternate_continent != count && *(s32 *)alternate_continent == SOUTH_AMERICA) {
                        *(s32 *)(this->entry_records + 6) = (s32)alternate;
                    }
                }
            }
        }
    }
L44_l:;
    ;
    *(s8 *)(this->entry_records + 4) = 0;
    *(s8 *)(this->entry_records + 5) = 0;
    *(s8 *)(this->entry_records + 10) = 0;
    *(s8 *)(this->entry_records + 11) = 0;
    return 1;
}
