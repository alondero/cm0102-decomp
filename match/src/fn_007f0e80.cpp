#include "game.h"

s32 ScoPrm::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    u32 value;
    u32 split_weekday;
    if (this->year == 1999) {
        if (stage == -1) {
            if (out_flag != 0) {
                *(s32 *)out_flag = 1;
            }
            *(s16 *)out_rounds = 36;
            *(s16 *)out_points = 0;
            s32 rounds = allocate(2340);
            if (rounds == 0) {
                {
                    char unused[256];
                    {
                        char unused_2[256];
                        REPORT_ERROR(sco_prm_source, 175);
                        return 0;
                    }
                }
            }
            set_round_date(rounds, 0, 29, 6, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 0, 1, -1, -1, -1, 0);
            set_round_date(rounds, 1, 5, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 1, 1, -1, -1, -1, 0);
            set_round_date(rounds, 2, 12, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 2, 1, -1, -1, -1, 0);
            set_round_date(rounds, 3, 19, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 3, 1, -1, -1, -1, 0);
            set_round_date(rounds, 4, 26, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 4, 1, -1, -1, -1, 0);
            set_round_date(rounds, 5, 9, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 5, 1, -1, -1, -1, 0);
            set_round_date(rounds, 6, 16, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 6, 1, -1, -1, -1, 0);
            set_round_date(rounds, 7, 23, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 7, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 7, 1, -1, -1, -1, 0);
            set_round_date(rounds, 8, 30, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 8, 1, -1, -1, -1, 0);
            set_round_date(rounds, 9, 14, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 9, 1, -1, -1, -1, 0);
            set_round_date(rounds, 10, 17, 9, 0, 1, 2, this->year, 0);
            set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
            set_round_date(rounds, 11, 21, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 11, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 11, 1, -1, -1, -1, 0);
            set_round_date(rounds, 12, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 12, 1, -1, -1, -1, 0);
            set_round_date(rounds, 13, 4, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 13, 1, -1, -1, -1, 0);
            set_round_date(rounds, 14, 11, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 14, 1, -1, -1, -1, 0);
            set_round_date(rounds, 15, 18, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 15, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
            set_round_date(rounds, 16, 25, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 16, 1, -1, -1, -1, 0);
            set_round_date(rounds, 17, 29, 10, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
            set_round_date(rounds, 18, 2, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 18, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 18, 1, -1, -1, -1, 0);
            set_round_date(rounds, 19, 9, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
            set_round_date(rounds, 20, 16, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
            {
                char text[8];
                split_weekday = (s16)(*(s16 *)(rounds + 1300) - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
            }
            switch ((s32)split_weekday) {
            case 0:
                set_round_date(rounds, 21, 20, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 1:
                set_round_date(rounds, 21, 21, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 2:
                set_round_date(rounds, 21, 22, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 3:
                set_round_date(rounds, 21, 23, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 4:
                set_round_date(rounds, 21, 20, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 5:
                set_round_date(rounds, 21, 21, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 6:
                set_round_date(rounds, 21, 22, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
                break;
            default:
                {
                    char file_name[256];
                    {
                        char file_type[256];
                        split_path(sco_prm_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 328);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                set_round_date(rounds, 21, 22, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
                set_round_date(rounds, 22, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
                break;
            }
            set_round_date(rounds, 23, 2, 0, 1, 1, 2, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 20, 0, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 27, 0, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 3, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 26, 1, -1, -1, -1, 0);
            set_round_date(rounds, 27, 10, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 27, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 27, 1, -1, -1, -1, 0);
            set_round_date(rounds, 28, 24, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 28, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 28, 1, -1, -1, -1, 0);
            set_round_date(rounds, 29, 3, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 29, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 29, 1, -1, -1, -1, 0);
            set_round_date(rounds, 30, 17, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 30, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 30, 1, -1, -1, -1, 0);
            set_round_date(rounds, 31, 31, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 31, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 31, 1, -1, -1, -1, 0);
            set_round_date(rounds, 32, 7, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 32, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 32, 1, -1, -1, -1, 0);
            set_round_date(rounds, 33, 6, 4, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 33, 0, 5, 2, 2, 0);
            set_round_draw(rounds, 33, 1, -1, -1, -1, 0);
            set_round_date(rounds, 34, 13, 4, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 34, 0, -1, -1, -1, 0);
            set_round_date(rounds, 35, 20, 4, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 35, 0, -1, -1, -1, 0);
            return rounds;
        }
    } else {
        if (stage == -1) {
            if (out_flag != 0) {
                *(s32 *)out_flag = 1;
            }
            *(s16 *)out_rounds = 38;
            *(s16 *)out_points = 0;
            s32 rounds_2 = allocate(2470);
            if (rounds_2 == 0) {
                {
                    char unused_3[256];
                    {
                        char unused_4[256];
                        REPORT_ERROR(sco_prm_source, 403);
                        return 0;
                    }
                }
            }
            set_round_date(rounds_2, 0, 29, 6, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 0, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 0, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 1, 5, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 1, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 1, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 2, 12, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 2, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 2, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 3, 19, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 3, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 3, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 4, 26, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 4, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 4, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 5, 9, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 5, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 5, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 6, 16, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 6, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 6, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 7, 23, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 7, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 7, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 8, 30, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 8, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 8, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 9, 14, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 9, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 9, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 10, 17, 9, 0, 1, 2, this->year, 0);
            set_round_draw(rounds_2, 10, 0, -1, -1, -1, 0);
            set_round_date(rounds_2, 11, 21, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 11, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 11, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 12, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 12, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 12, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 13, 4, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 13, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 13, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 14, 11, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 14, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 14, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 15, 18, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 15, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 15, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 16, 25, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 16, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 16, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 17, 29, 10, 0, 2, 2, this->year, 0);
            set_round_draw(rounds_2, 17, 0, -1, -1, -1, 0);
            set_round_date(rounds_2, 18, 2, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 18, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 18, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 19, 9, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 19, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 19, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 20, 16, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 20, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 20, 1, -1, -1, -1, 0);
            {
                char text_2[8];
                value = (s16)(*(s16 *)(rounds_2 + 1300) - (*((Date *)text_2)->set_date(1, 11, this->year, -1)).day + 1) - 13;
            }
            switch ((s32)value) {
            case 0:
                set_round_date(rounds_2, 21, 20, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date(rounds_2, 22, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 1:
                set_round_date(rounds_2, 21, 21, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date(rounds_2, 22, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 2:
                set_round_date(rounds_2, 21, 22, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date(rounds_2, 22, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 3:
                set_round_date(rounds_2, 21, 23, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date(rounds_2, 22, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 4:
                set_round_date(rounds_2, 21, 20, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date(rounds_2, 22, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 5:
                set_round_date(rounds_2, 21, 21, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date(rounds_2, 22, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 6:
                set_round_date(rounds_2, 21, 22, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date(rounds_2, 22, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            default:
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(sco_prm_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 547);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                set_round_date(rounds_2, 21, 22, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date(rounds_2, 22, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            }
            set_round_date(rounds_2, 23, 2, 0, 1, 1, 2, this->year, 0);
            set_round_draw(rounds_2, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds_2, 24, 20, 0, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds_2, 25, 27, 0, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds_2, 26, 3, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 26, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 26, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 27, 10, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 27, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 27, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 28, 24, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 28, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 28, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 29, 3, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 29, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 29, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 30, 17, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 30, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 30, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 31, 31, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 31, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 31, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 32, 7, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 32, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 32, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 33, 14, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 33, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 33, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 34, 21, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 34, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 34, 0, -1, -1, -1, 0);
            set_round_date(rounds_2, 35, 28, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 35, 0, -1, -1, -1, 0);
            set_round_date(rounds_2, 36, 5, 4, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 36, 0, 5, 2, 2, 0);
            set_round_draw(rounds_2, 36, 1, -1, -1, -1, 0);
            set_round_date(rounds_2, 37, 12, 4, 1, 5, 1, this->year, 0);
            set_round_draw(rounds_2, 37, 0, -1, -1, -1, 0);
            return rounds_2;
        }
        if (stage == 0 || stage == 1) {
            if (out_flag != 0) {
                *(s32 *)out_flag = 1;
            }
            *(s16 *)out_rounds = 5;
            *(s16 *)out_points = stage != 0 ? 1100 : 1099;
            s32 playoff = allocate(325);
            if (playoff == 0) {
                {
                    char unused_5[256];
                    {
                        char unused_6[256];
                        REPORT_ERROR(sco_prm_source, 633);
                        return 0;
                    }
                }
            }
            set_round_date(playoff, 0, 14, 3, 1, 5, 1, this->year, 0);
            set_round_draw(playoff, 0, 0, -1, -1, -1, 0);
            set_round_date(playoff, 1, 21, 3, 1, 5, 1, this->year, 0);
            set_round_draw(playoff, 1, 0, -1, -1, -1, 0);
            set_round_date(playoff, 2, 28, 3, 1, 5, 1, this->year, 0);
            set_round_draw(playoff, 2, 0, -1, -1, -1, 0);
            set_round_date(playoff, 3, 5, 4, 1, 5, 1, this->year, 0);
            set_round_draw(playoff, 3, 0, -1, -1, -1, 0);
            set_round_date(playoff, 4, 12, 4, 1, 5, 1, this->year, 0);
            set_round_draw(playoff, 4, 0, -1, -1, -1, 0);
            return playoff;
        }
    }
    return 0;
}
