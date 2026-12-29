#include "game.h"

u32 TeamAward::load_from_file(char *file)
{
    if (read_buffered((char *)((s32)this + 29), 8, 1, file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(team_award_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 105, g_00a8c844);
            }
        }
    } else {
        if (read_buffered((char *)&this->position_masks[20], 517, 1, file) != 1) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(team_award_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format_2, version_text(), file_name_2, file_type_2, 112, g_00a8c80c);
                }
            }
        } else {
            if (read_buffered((char *)&this->substitute_count, 1, 1, file) != 1) {
                {
                    char file_name_3[256];
                    {
                        char file_type_3[256];
                        split_path(team_award_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format_2, version_text(), file_name_3, file_type_3, 119, g_00a8c7d8);
                    }
                }
            } else {
                if (read_buffered((char *)&this->field_254, 4, 1, file) != 1) {
                    {
                        char file_name_4[256];
                        {
                            char file_type_4[256];
                            split_path(team_award_source, 0, 0, file_name_4, file_type_4);
                            print_to_text(message_text, error_format_2, version_text(), file_name_4, file_type_4, 126, g_00a8c798);
                        }
                    }
                } else {
                    if (read_buffered((char *)&this->field_258, 4, 1, file) != 1) {
                        {
                            char file_name_5[256];
                            {
                                char file_type_5[256];
                                split_path(team_award_source, 0, 0, file_name_5, file_type_5);
                                print_to_text(message_text, error_format_2, version_text(), file_name_5, file_type_5, 133, g_00a8c758);
                            }
                        }
                    } else {
                        return 1;
                    }
                }
            }
        }
    }
    format_text(message_title, load_error_title);
    format_text(message_body, load_error_format, message_text);
    show_message(message_title, message_body, 0);
    return 0;
}
