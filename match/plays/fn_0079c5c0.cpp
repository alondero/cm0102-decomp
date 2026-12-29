#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 officials_manager_source[];  // g_00a6a22c
extern "C" s32 official_count;  // g_00ae2390
extern "C" s32 officials;  // g_00ae23e8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 random_first_name(s32);  // fn_00539b90
s32 random_second_name(s32);  // fn_0053a0e0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s16 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_officials_by_nation();  // fn_0079d480
struct T {
    void add_random_officials(s32, s32);  // fn_0079c5c0
};

void T::add_random_officials(s32 count, s32 nation)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    if (nation == 0 || *(s32 *)(nation + 113) != 0) {
        s32 records = fn_00945667(officials, official_count * 43 + count * 43);
        officials = records;
        if (records == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)officials_manager_source, records, records, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 834);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        s32 new_records = records + official_count * 43;
        if (count > 0) {
            s32 value = new_records + 8;
            s32 count_2 = count;
            do {
                *(s32 *)(value - 4) = random_first_name(nation);
                *(s32 *)value = random_second_name(nation);
                *(s32 *)(value + 14) = nation;
                *(s16 *)(value + 26) = (s8)(random_below(80) + 1);
                *(s16 *)(value + 22) = (s8)(random_below(80) + 40);
                *(s16 *)(value + 24) = (s8)(random_below(80) + 40);
                *(s8 *)(value + 28) = random_below(10) + 5;
                *(s8 *)(value + 29) = random_below(10) + 5;
                *(s8 *)(value + 30) = random_below(10) + 5;
                *(s8 *)(value + 31) = random_below(10) + 7;
                *(s8 *)(value + 32) = random_below(10) + 7;
                *(s8 *)(value + 33) = random_below(10) + 7;
                *(s8 *)(value + 34) = random_below(10) + 7;
                *(s32 *)(value + 18) = 0;
                *(s16 *)(value + 6) = random_below(10) + 1960;
                *(s16 *)(value + 4) = random_below(300) + 1;
                value += 43;
                count_2--;
            } while (count_2 != 0);
            records = officials;
        }
        s32 new_total = official_count += count;
        fn_00945333(records, new_total, 43, (u32)compare_officials_by_nation);
    }
}
