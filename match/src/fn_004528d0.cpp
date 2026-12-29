#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 club_records_source[];  // g_0098b6a0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void clear_club_record(s32);  // fn_00452fe0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 get_season_record(s32, s32);  // fn_004528d0
};

u32 T::get_season_record(s32 club, s32 create)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (club == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x16b5);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        s32 value = *(s32 *)(self + 28);
        s32 value_2 = *(s32 *)club * 106 + value;
        s32 value_3 = value_2;
        if (*(s32 *)(value_2 + 4) == -1 && create != 0) {
            s32 value_4 = *(s32 *)(self + 20);
            if (*(s32 *)(self + 24) == value_4) {
                s32 value_5 = value_4 + 50;
                *(s32 *)(self + 20) = value_5;
                s32 value_6 = fn_00945667(*(s32 *)(self + 16), value_5 * 907);
                *(s32 *)(self + 16) = value_6;
                if (value_6 == 0) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        split_path((u32)club_records_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x16c9);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
            }
            *(s32 *)(value_3 + 4) = *(s32 *)(self + 24);
            *(s32 *)(self + 24) += 1;
            clear_club_record(*(s32 *)(value_3 + 4) * 907 + *(s32 *)(self + 16));
        }
        s32 value_7 = *(s32 *)(value_3 + 4);
        if (value_7 > -1) {
            return value_7 * 907 + *(s32 *)(self + 16);
        }
    }
    return 0;
}
