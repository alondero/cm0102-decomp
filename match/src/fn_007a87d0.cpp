#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_regen_source[];  // g_00a6bf9c
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    void queue_person_for_rebirth(s32);  // fn_007a87d0
};

void T::queue_person_for_rebirth(s32 entry)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 person_id = *(s32 *)entry;
    if (person_id < 0 || person_id > *(s32 *)person_count) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_regen_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2717);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        s32 person = *(s32 *)g_00ae23bc + person_id * 110;
        s32 value = *(s32 *)(self + 24);
        if (*(s32 *)(self + 20) == value - 1) {
            s32 drive = fn_00945667(*(s32 *)(self + 16), value * 12 + 3000);
            *(s32 *)(self + 16) = drive;
            *(s32 *)(self + 24) += 250;
            if (drive == 0) {
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    split_path((u32)player_regen_source, drive, drive, (s32)file_name_2, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_2, file_type_2, 2732);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
        }
        *(s32 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12) = *(s32 *)entry;
        *(s16 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12 + 4) = *(s16 *)(entry + 4);
        *(s16 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12 + 6) = *(s16 *)(entry + 6);
        *(s32 *)(self + 20) += 1;
        if (*(s32 *)(person + 105) != 0) {
            s32 value_2 = *(s32 *)(self + 36);
            if (*(s32 *)(self + 32) == value_2 - 1) {
                s32 value_3 = fn_00945667(*(s32 *)(self + 28), value_2 * 16 + 4000);
                *(s32 *)(self + 28) = value_3;
                *(s32 *)(self + 36) += 250;
                if (value_3 == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_3[256];
                        split_path((u32)player_regen_source, 0, 0, (s32)file_name_3, (s32)file_type_3);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_3, 2757);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
            }
            *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28)) = *(s32 *)*(s32 *)(person + 105);
            s32 value_4 = *(s32 *)(person + 26);
            if (value_4 != 0) {
                *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28) + 4) = *(s32 *)value_4;
            } else {
                *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28) + 4) = random_below(*(s32 *)nation_count);
            }
            *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28) + 12) = *(s32 *)person;
            *(s32 *)(self + 32) += 1;
        }
        if (*(s32 *)(person + 97) != 0) {
            s32 value_5 = *(s32 *)(self + 68);
            s32 value_6 = *(s32 *)(self + 64);
            if (value_6 == value_5 - 1) {
                *(s32 *)(self + 60) = fn_00945667(*(s32 *)(self + 60), value_5 * 16 + 4000);
                value_6 = *(s32 *)(self + 64);
                *(s32 *)(self + 68) += 250;
                if (value_6 == 0) {
                    {
                        u8 file_name_4[256];
                        u8 file_type_4[256];
                        split_path((u32)player_regen_source, 0, 0, (s32)file_name_4, (s32)file_type_4);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_4, file_type_4, 2793);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
            }
            *(s32 *)(value_6 * 16 + *(s32 *)(self + 60)) = *(s32 *)*(s32 *)(person + 97);
            *(s32 *)(*(s32 *)(self + 64) * 16 + *(s32 *)(self + 60) + 4) = *(s32 *)*(s32 *)(person + 26);
            *(s32 *)(*(s32 *)(self + 64) * 16 + *(s32 *)(self + 60) + 12) = *(s32 *)person;
            *(s32 *)(self + 64) += 1;
            return;
        }
    }
}
