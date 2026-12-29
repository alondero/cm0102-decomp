#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 cup_source[];  // g_009b55ac
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

void fn_00521f10(s32 rounds, s16 round, s16 slot, s16 day_offset, s8 time_of_day, s8 channel, s32 broadcaster)
{
    if (slot >= 0 && slot < 8) {
        if (day_offset >= -1 && day_offset <= 6) {
            if (time_of_day >= -1 && time_of_day < 3) {
                if (channel >= -1 && channel <= 3) {
                    *(s8 *)(slot * 7 + round * 104 + rounds + 39) = day_offset;
                    *(s8 *)(slot * 7 + round * 104 + rounds + 40) = time_of_day;
                    *(s8 *)(slot * 7 + round * 104 + rounds + 41) = channel;
                    *(s32 *)(slot * 7 + round * 104 + rounds + 35) = broadcaster;
                    return;
                }
                {
                    u8 file_type[256];
                    {
                        u8 file_name[256];
                        split_path((u32)cup_source, 0, 0, (u32)file_name, (u32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x16f7);
                    }
                }
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            {
                u8 file_name_2[256];
                {
                    u8 file_type_2[256];
                    split_path((u32)cup_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 0x16f3);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        {
            u8 file_name_3[256];
            {
                u8 file_type_3[256];
                split_path((u32)cup_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 0x16ef);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    {
        u8 file_name_4[256];
        {
            u8 file_type_4[256];
            split_path((u32)cup_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 0x16eb);
        }
    }
    show_message((u32)error_title, (u32)message_text, 0);
    *(s32 *)left_button_down = 0;
    shut_down_game();
    do_nothing_finland_awards();
    exit_program(-1);
}
