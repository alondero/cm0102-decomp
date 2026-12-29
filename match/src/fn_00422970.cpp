#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 fn_009452ca(s32) throw();
}
void before() {}

u32 League::create_second_series()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    Club *clubs_2;
    Competition *division;
    Competition *reserve_division;
    s16 count = 0;
    s32 fixtures = ((V3c_0 *)(s32)this)->call(0, (u32)&value, (u32)&value_2, 0);
    s32 club_list = allocate(this->team_count * 4);
    if (club_list == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                {
                    char file_name[256];
                    char file_type[256];
                    split_path(bel_third_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 728);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            }
        }
    } else {
        clubs_2 = clubs;
        s32 count_2 = 0;
        s32 value_3 = club_list;
        if (club_count - nation_count * 2 > 0) {
            do {
                division = clubs_2->division;
                if (division != 0) {
                    reserve_division = clubs_2->reserve_division;
                    if (reserve_division != 0 && *(s32 *)reserve_division == BELGIAN_THIRD_DIVISION_B && division == this->competition) {
                        if (count >= this->team_count) {
                            {
                                char file_type_4[256];
                                {
                                    char file_name_4[256];
                                    split_path(bel_third_source, 0, 0, file_name_4, file_type_4);
                                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 745);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                            clubs_2->division = 0;
                            value_3 = club_list;
                        } else {
                            ((s32 *)value_3)[count++] = (s32)clubs_2;
                        }
                    }
                }
                count_2++;
                clubs_2++;
            } while (count_2 < club_count - nation_count * 2);
        }
        if (count < this->team_count) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    {
                        char file_name_2[256];
                        char file_type_2[256];
                        split_path(bel_third_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 758);
                        result = show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return result;
                }
            }
        } else {
            *(s32 *)this->child_stages = (s32)(u32)(new fn_0068b100((s32)this, this->team_count, club_list, 2, (s32)this->competition, fixtures, value, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, 0, value_2, this->field_51, 1, 0, this->field_d9, -1, 0, 2));
            if (*(s32 *)this->child_stages == 0) {
                {
                    char file_name_3[256];
                    char file_type_3[256];
                    split_path(bel_third_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 769);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            } else {
                here::fn_009452ca(club_list);
                result = here::fn_009452ca(fixtures);
                this->current_stage = 0;
                return result;
            }
        }
    }
    return result;
}
