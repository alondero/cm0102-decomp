#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b7433c;
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void compare_entry_ids();  // fn_007bce50
struct T {
    s32 find_staff_note(s32, s32);  // fn_00795750
    void copy_result(s32);  // fn_007af580
    u32 insert_or_update_result(s32);  // fn_007af870
};

u32 T::insert_or_update_result(s32 entry)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 found;
    s32 count;
    if (entry == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 916);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    count = *(s32 *)(self + 502);
    if (count != 0) {
        found = fn_00946464(entry, *(s32 *)(self + 494), count, 45, (u32)compare_entry_ids);
        if (found != 0) {
            ((T *)found)->copy_result(entry);
            goto L11_l;
        }
    }
    value_4 = *(s32 *)(self + 498);
    if (*(s32 *)(self + 502) == value_4) {
        value_3 = value_4 + 250;
        *(s32 *)(self + 498) = value_3;
        value_2 = fn_00945667(*(s32 *)(self + 494), value_3 * 45);
        *(s32 *)(self + 494) = value_2;
        if (value_2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 949);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    if (((T *)g_00b7433c)->find_staff_note(*(s32 *)g_00ae23bc + *(s32 *)self * 110, *(s32 *)g_00ae23bc + *(s32 *)(entry + 12) * 110) == 0) {
        *(s8 *)(entry + 44) = -1;
    }
    ((T *)(*(s32 *)(self + 502) * 45 + *(s32 *)(self + 494)))->copy_result(entry);
    value = *(s32 *)(self + 502) += 1;
    fn_00945333(*(s32 *)(self + 494), value, 45, (u32)compare_entry_ids);
L11_l:;
    ;
    *(s32 *)(self + 676) = 0;
    return 1;
}
