#include "game.h"

u32 PlayerSearch::save_search(char *file)
{
    char *report;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(player_search_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2309);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)this, 4, 1, file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(player_search_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2316);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_4, 1, 1, file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(player_search_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 2323);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 5), 363, 1, file) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(player_search_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 2330);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_174, 24, 1, file) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(player_search_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 2337);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->club_index, 4, 1, file) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(player_search_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 2344);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->nation_index, 4, 1, file) != 1) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(player_search_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 2351);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->region, 1, 1, file) != 1) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(player_search_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 2358);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->competition_index, 4, 1, file) != 1) {
        {
            char file_name_9[256];
            {
                char file_type_9[256];
                split_path(player_search_source, 0, 0, file_name_9, file_type_9);
                print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 2365);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->youth_search, 4, 1, file) != 1) {
        {
            char file_name_10[256];
            {
                char file_type_10[256];
                split_path(player_search_source, 0, 0, file_name_10, file_type_10);
                print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 2372);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->opposition_club, 4, 1, file) != 1) {
        {
            char file_name_11[256];
            {
                char file_type_11[256];
                split_path(player_search_source, 0, 0, file_name_11, file_type_11);
                print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 2379);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_1a1, 4, 1, file) != 1) {
        {
            char file_name_12[256];
            {
                char file_type_12[256];
                split_path(player_search_source, 0, 0, file_name_12, file_type_12);
                print_to_text(message_text, error_format, version_text(), file_name_12, file_type_12, 2387);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->next_report_date, 8, 1, file) != 1) {
        {
            char file_name_13[256];
            {
                char file_type_13[256];
                split_path(player_search_source, 0, 0, file_name_13, file_type_13);
                print_to_text(message_text, error_format, version_text(), file_name_13, file_type_13, 2394);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 421), 8, 1, file) != 1) {
        {
            char file_name_14[256];
            {
                char file_type_14[256];
                split_path(player_search_source, 0, 0, file_name_14, file_type_14);
                print_to_text(message_text, error_format, version_text(), file_name_14, file_type_14, 2401);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_1b5, 1, 1, file) != 1) {
        {
            char file_name_15[256];
            {
                char file_type_15[256];
                split_path(player_search_source, 0, 0, file_name_15, file_type_15);
                print_to_text(message_text, error_format, version_text(), file_name_15, file_type_15, 2408);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 438), 8, 1, file) != 1) {
        {
            char file_name_16[256];
            {
                char file_type_16[256];
                split_path(player_search_source, 0, 0, file_name_16, file_type_16);
                print_to_text(message_text, error_format, version_text(), file_name_16, file_type_16, 2415);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 446), 8, 1, file) != 1) {
        {
            char file_name_17[256];
            {
                char file_type_17[256];
                split_path(player_search_source, 0, 0, file_name_17, file_type_17);
                print_to_text(message_text, error_format, version_text(), file_name_17, file_type_17, 2422);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 454), 4, 10, file) != 10) {
        {
            char file_name_18[256];
            {
                char file_type_18[256];
                split_path(player_search_source, 0, 0, file_name_18, file_type_18);
                print_to_text(message_text, error_format, version_text(), file_name_18, file_type_18, 2429);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    prune_results(0);
    if (write_buffered((char *)&this->result_capacity, 4, 1, file) != 1) {
        {
            char file_name_19[256];
            {
                char file_type_19[256];
                split_path(player_search_source, 0, 0, file_name_19, file_type_19);
                print_to_text(message_text, error_format, version_text(), file_name_19, file_type_19, 2439);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 value = (s32)&this->result_count;
    if (write_buffered((char *)value, 4, 1, file) != 1) {
        {
            char file_name_20[256];
            {
                char file_type_20[256];
                split_path(player_search_source, 0, 0, file_name_20, file_type_20);
                print_to_text(message_text, error_format, version_text(), file_name_20, file_type_20, 2446);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count = *(s32 *)value;
    if (count > 0 && write_buffered(this->results, 45, count, file) != *(s32 *)value) {
        {
            char file_name_21[256];
            {
                char file_type_21[256];
                split_path(player_search_source, 0, 0, file_name_21, file_type_21);
                print_to_text(message_text, error_format, version_text(), file_name_21, file_type_21, 2456);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->filters, 153, 1, file) != 1) {
        {
            char file_name_22[256];
            {
                char file_type_22[256];
                split_path(player_search_source, 0, 0, file_name_22, file_type_22);
                print_to_text(message_text, error_format, version_text(), file_name_22, file_type_22, 2464);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 659), 17, 1, file) != 1) {
        {
            char file_name_23[256];
            {
                char file_type_23[256];
                split_path(player_search_source, 0, 0, file_name_23, file_type_23);
                print_to_text(message_text, error_format, version_text(), file_name_23, file_type_23, 2471);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_2a4, 4, 1, file) != 1) {
        {
            char file_name_24[256];
            {
                char file_type_24[256];
                split_path(player_search_source, 0, 0, file_name_24, file_type_24);
                print_to_text(message_text, error_format, version_text(), file_name_24, file_type_24, 2478);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_2a8, 4, 1, file) != 1) {
        {
            char file_name_25[256];
            {
                char file_type_25[256];
                split_path(player_search_source, 0, 0, file_name_25, file_type_25);
                print_to_text(message_text, error_format, version_text(), file_name_25, file_type_25, 2485);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_2ac, 4, 1, file) != 1) {
        {
            char file_name_26[256];
            {
                char file_type_26[256];
                split_path(player_search_source, 0, 0, file_name_26, file_type_26);
                print_to_text(message_text, error_format, version_text(), file_name_26, file_type_26, 2492);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (this->club_index > -1) {
        report = this->club_report;
        if (report != 0 && write_buffered(report, 0x51a8, 1, file) != 1) {
            {
                char file_name_27[256];
                {
                    char file_type_27[256];
                    split_path(player_search_source, 0, 0, file_name_27, file_type_27);
                    print_to_text(message_text, error_format, version_text(), file_name_27, file_type_27, 0x1ffb);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 1;
}
