#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 fn_009452ca(s32) throw();
}

u32 League::create_group_league(s32 group)
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    Club *club;
    Competition *division;
    s32 division_id;
    Competition *reserve;
    s16 count = 0;
    s32 rounds = ((V3c_0 *)(s32)this)->call(group, (u32)&value_2, (u32)&value, 0);
    if ((s8)group == 0) {
        division_id = PORTUGUESE_SECOND_DIVISION_B_CENTRAL;
    } else {
        division_id = PORTUGUESE_SECOND_DIVISION_B_SOUTH;
    }
    s32 clubs_list = allocate(80);
    if (clubs_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(por_second_b_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 582);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    club = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            reserve = club->reserve_division;
            if (reserve != 0 && *(s32 *)reserve == division_id && *(s32 *)division == PORTUGUESE_SECOND_DIVISION_B) {
                if (count >= 20) {
                    REPORT_ERROR(por_second_b_source, 599);
                    club->division = 0;
                } else {
                    ((s32 *)clubs_list)[count++] = (s32)club;
                }
            }
        }
    }
    if (count < 20) {
        {
            char file_name_4[256];
            char file_type_4[256];
            split_path(por_second_b_source, 0, 0, file_name_4, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 612);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
        return result;
    }
    s32 league = (u32)(new fn_0068b100((s32)this, 20, clubs_list, 2, (s32)this->competition, rounds, value_2, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, group, value, this->field_51, 1, 0, this->field_d9, -1, 0, 2));
    s32 index = (s8)group;
    ((s32 *)this->child_stages)[index] = league;
    if (((s32 *)this->child_stages)[index] == 0) {
        {
            char file_name_3[256];
            char file_type_3[256];
            split_path(por_second_b_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 623);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    here::fn_009452ca(clubs_list);
    result = here::fn_009452ca(rounds);
    this->current_stage = (Club *)index;
    return result;
}
