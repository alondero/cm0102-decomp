#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 shortlist_manager_source[];  // g_00a825a4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 person_contract_index[];  // g_00ae2d0c
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void compare_interest_entries();  // fn_00757ea0
void compare_by_club_then_person();  // fn_00844740
struct T {
    void add_shortlist_entry(s32, s32);  // fn_008423f0
};

void T::add_shortlist_entry(s32 person, s32 club)
{
    s32 self = (s32)this;
    u8 text[8];
    if (*(s32 *)self == 0) {
        s32 block = allocate(800);
        *(s32 *)self = block;
        if (block == 0) {
            {
                u8 file_type[256];
                {
                    u8 file_name[256];
                    split_path((u32)shortlist_manager_source, 0, 0, (u32)file_name, (u32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x1594);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 8) = 100;
    }
    if (*(s32 *)(self + 4) == 0) {
        s32 block_2 = allocate(800);
        *(s32 *)(self + 4) = block_2;
        if (block_2 == 0) {
            {
                u8 file_name_2[256];
                {
                    u8 file_type_2[256];
                    split_path((u32)shortlist_manager_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 0x159d);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 12) = 100;
    }
    s32 entries = *(s32 *)self;
    if (entries != 0) {
        *(s32 *)text = *(s32 *)person;
        if (club != 0) {
            *(s32 *)(text + 4) = *(s32 *)club;
        } else {
            *(s32 *)(text + 4) = -1;
        }
        if (fn_00946464((u32)text, entries, *(s32 *)(self + 16), 8, (u32)compare_interest_entries) != 0) {
            return;
        }
    }
    s32 capacity = *(s32 *)(self + 8);
    if (capacity == *(s32 *)(self + 16)) {
        s32 grown = fn_00945667(*(s32 *)self, capacity * 8 + 800);
        *(s32 *)self = grown;
        if (grown == 0) {
            {
                u8 file_name_3[256];
                {
                    u8 file_type_3[256];
                    split_path((u32)shortlist_manager_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 0x15b5);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 8) += 100;
    }
    s32 capacity_2 = *(s32 *)(self + 12);
    if (capacity_2 == *(s32 *)(self + 20)) {
        s32 grown_2 = fn_00945667(*(s32 *)(self + 4), capacity_2 * 8 + 800);
        *(s32 *)(self + 4) = grown_2;
        if (grown_2 == 0) {
            {
                u8 file_name_4[256];
                {
                    u8 file_type_4[256];
                    split_path((u32)shortlist_manager_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 0x15be);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 12) += 100;
    }
    *(s32 *)(*(s32 *)self + *(s32 *)(self + 16) * 8) = *(s32 *)person;
    *(s32 *)(*(s32 *)self + *(s32 *)(self + 16) * 8 + 4) = *(s32 *)club;
    s32 value = *(s32 *)self;
    s32 count = *(s32 *)(self + 16) += 1;
    fn_00945333(value, count, 8, (u32)compare_interest_entries);
    *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 20) * 8) = *(s32 *)person;
    *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 20) * 8 + 4) = *(s32 *)club;
    s32 value_2 = *(s32 *)(self + 4);
    s32 count_2 = *(s32 *)(self + 20) += 1;
    fn_00945333(value_2, count_2, 8, (u32)compare_by_club_then_person);
    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
        *(s8 *)(*(s32 *)person * 79 + *(s32 *)person_contract_index + 11) = (*(s8 *)(*(s32 *)person * 79 + *(s32 *)person_contract_index + 11) + 1 ^ *(s8 *)(*(s32 *)person * 79 + *(s32 *)person_contract_index + 11)) & 15 ^ *(s8 *)(*(s32 *)person * 79 + *(s32 *)person_contract_index + 11);
    }
}
