#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_pl_source[];  // g_00a16058
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    void move_player_to_square(s8, s8);  // fn_006f46b0
};

void T::move_player_to_square(s8 column, s8 row)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (column != *(s8 *)(self + 258) || row != *(s8 *)(self + 259)) {
        s8 value = *(s8 *)(self + 40);
        if (value > -1) {
            s32 value_2 = *(s32 *)(self + 414);
            s32 value_3 = value_2 + *(s8 *)(self + 259) * 90 + *(s8 *)(self + 258) * 1080 + 0x215e;
            s32 value_4 = value_2 + row * 90 + column * 1080 + 0x215e;
            s32 value_5 = *(s8 *)(self + 39);
            s8 value_6 = *(s8 *)(value_5 + value_3 + 88);
            if (value_6 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)match_pl_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1315);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                return;
            }
            *(s32 *)(value_3 + value * 4 + value_5 * 44) = *(s32 *)(value_3 + value_6 * 4 + value_5 * 44 - 4);
            *(s8 *)(*(s8 *)(self + 39) + value_3 + 88) -= 1;
            s8 value_7 = *(s8 *)(self + 40);
            s32 value_8 = *(s32 *)(value_3 + *(s8 *)(self + 39) * 44 + value_7 * 4);
            if (value_8 != 0) {
                *(s8 *)(value_8 + 40) = value_7;
            }
            s32 value_9 = (s32)*(s8 *)(self + 39) + value_4 + 88;
            *(s8 *)(self + 40) = *(s8 *)((s32)*(s8 *)(self + 39) + value_4 + 88);
            *(s8 *)value_9 += 1;
            *(s32 *)(value_4 + *(s8 *)(self + 39) * 44 + *(s8 *)(self + 40) * 4) = self;
        } else {
            s32 value_10 = *(s32 *)(self + 414) + row * 90 + column * 1080 + 0x215e;
            s32 value_11 = (s32)*(s8 *)(self + 39) + value_10 + 88;
            *(s8 *)(self + 40) = *(s8 *)((s32)*(s8 *)(self + 39) + value_10 + 88);
            *(s8 *)value_11 += 1;
            s32 value_12 = *(s8 *)(self + 39);
            if (*(s8 *)(value_12 + value_10 + 88) > 11) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)match_pl_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x1338);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            *(s32 *)(value_10 + value_12 * 44 + *(s8 *)(self + 40) * 4) = self;
        }
        *(s8 *)(self + 258) = column;
        *(s8 *)(self + 259) = row;
        s32 value_13 = *(s32 *)(self + 414);
        if (self == *(s32 *)(value_13 + 0xf582)) {
            *(s8 *)(value_13 + 0x8ea7) = column;
            *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
        }
    }
}
