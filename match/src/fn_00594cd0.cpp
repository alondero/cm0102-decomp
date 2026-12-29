#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_first_league()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    Club *clubs_2;
    Competition *division;
    Competition *reserve_division;
    s16 found = 0;
    s32 value_3 = ((V3c_0 *)(s32)this)->call(0, (u32)&value, (u32)&value_2, 0);
    s32 entrants = allocate(this->team_count * 4);
    if (entrants == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(fin_first_source, 1327);
                return;
            }
        }
    } else {
        clubs_2 = clubs;
        s32 count = 0;
        s32 value_4 = entrants;
        if (club_count - nation_count * 2 > 0) {
            do {
                division = clubs_2->division;
                if (division != 0) {
                    reserve_division = clubs_2->reserve_division;
                    if (reserve_division != 0 && *(s32 *)reserve_division == FINNISH_FIRST_DIVISION_SOUTH && division == this->competition) {
                        if (found >= this->team_count) {
                            {
                                char file_type[256];
                                {
                                    char file_name[256];
                                    split_path(fin_first_source, 0, 0, file_name, file_type);
                                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1344);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                            clubs_2->division = 0;
                            value_4 = entrants;
                        } else {
                            ((s32 *)value_4)[found++] = (s32)clubs_2;
                        }
                    }
                }
                count++;
                clubs_2++;
            } while (count < club_count - nation_count * 2);
        }
        if (found < this->team_count) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(fin_first_source, 1357);
                    return;
                }
            }
        } else {
            *(s32 *)this->child_stages = (s32)(u32)(new fn_0068b100((s32)this, this->team_count, entrants, 3, (s32)this->competition, value_3, value, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, 0, value_2, this->field_51, 1, 0, this->field_d9, -1, 0, 2));
            if (*(s32 *)this->child_stages == 0) {
                REPORT_ERROR(fin_first_source, 1368);
                return;
            } else {
                free_memory(entrants);
                free_memory(value_3);
                this->current_stage = 0;
                return;
            }
        }
    }
}
