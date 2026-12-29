#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 fn_009452ca(s32) throw();
}

u32 League::build_group_stage(s32 group)
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 result;
    Club *club;
    Competition *division;
    s32 division_id;
    Competition *reserve_division;
    s32 value_4 = (s32)&this->field_be;
    s16 count = 0;
    *(s8 *)&value = 0;
    *(s8 *)((u8 *)&value + 1) = 4;
    *(s8 *)((u8 *)&value + 2) = 1;
    *(s8 *)((u8 *)&value + 3) = 3;
    s8 needed = 20;
    s32 rounds = ((V3c_0 *)(s32)this)->call(group, (u32)&value_3, (u32)&value_2, 0);
    if ((s8)group == 0) {
        division_id = SPANISH_SECOND_DIVISION_B2;
    } else {
        if ((s8)group == 1) {
            division_id = SPANISH_SECOND_DIVISION_B3;
        } else {
            division_id = SPANISH_SECOND_DIVISION_B4;
        }
    }
    s32 club_list = allocate(80);
    if (club_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(spa_second_b_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 673);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    club = clubs;
    s32 i = 0;
    if (club_count - nation_count * 2 > 0) {
        do {
            division = club->division;
            if (division != 0) {
                reserve_division = club->reserve_division;
                if (reserve_division != 0 && *(s32 *)reserve_division == division_id && *(s32 *)division == SPANISH_SECOND_DIVISION_B) {
                    if (count >= 20) {
                        REPORT_ERROR(spa_second_b_source, 690);
                        club->division = 0;
                    } else {
                        ((s32 *)club_list)[count++] = (s32)club;
                    }
                }
            }
            i++;
            club++;
        } while (i < club_count - nation_count * 2);
        if (count == 19) {
            needed = 19;
            value_4 = (u32)&value;
        }
    }
    if (count < needed) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(spa_second_b_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 711);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    s32 league = (u32)(new fn_0068b100((s32)this, needed, club_list, 2, (s32)this->competition, rounds, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, value_4, this->year, group, value_2, this->field_51, 1, 0, this->field_d9, -1, 0, 2));
    s32 group_index = (s8)group;
    ((s32 *)this->child_stages)[group_index] = league;
    if (((s32 *)this->child_stages)[group_index] == 0) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(spa_second_b_source, 0, 0, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 722);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    here::fn_009452ca(club_list);
    result = here::fn_009452ca(rounds);
    this->current_stage = (Club *)group_index;
    return result;
    return result;
}
