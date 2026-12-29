#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 shortlist_manager_source[];  // g_00a825a4
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 g_00ae23a8;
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
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    void build_transfer_lists(u32);  // fn_00839e60
    s8 fits_position_list(s32, s32);  // fn_00844300
};

void T::build_transfer_lists(u32 value)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 match_count;
    s32 table = 2;
    s32 slot = self + 24;
    do {
        s32 left = 16;
        do {
            s32 block = *(s32 *)slot;
            if (block != 0) {
                free_memory(block);
                *(s32 *)slot = 0;
            }
            slot = slot + 4;
            left = left - 1;
        } while (left != 0);
        table = table - 1;
    } while (table != 0);
    *(s32 *)(self + 216) = 0;
    s8 manager = 0;
    do {
        s32 person = *(s32 *)g_00ae23bc;
        s32 value_2 = 0;
        if (*(s32 *)person_count > 0) {
            match_count = 0;
            do {
                if (((T *)self)->fits_position_list(person, manager) != 0) {
                    match_count = match_count + 1;
                }
                value_2 = value_2 + 1;
                person = person + 110;
            } while (value_2 < *(s32 *)person_count);
        } else {
            match_count = 0;
        }
        if (match_count > *(s32 *)(self + 216)) {
            *(s32 *)(self + 216) = match_count;
        }
        manager = manager + 1;
    } while (manager < 16);
    s32 value_3 = 0;
    do {
        s8 value_4 = 0;
        do {
            s32 memory = allocate(*(s32 *)(self + 216) * 12);
            *(s32 *)(self + value_4 * 4 + value_3 * 4 + 24) = memory;
            if (memory == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 268);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            value_4 = value_4 + 1;
        } while (value_4 < 16);
        value_3 = value_3 + 16;
    } while (value_3 < 32);
    memset((s32 *)(self + 152), 0, 64);
    s32 entry_person = *(s32 *)g_00ae23bc;
    for (s32 person_index = 0; person_index < *(s32 *)person_count - 16; person_index = person_index + 1, entry_person = entry_person + 110) {
        s8 list = 0;
        do {
            if (((T *)self)->fits_position_list(entry_person, list) != 0) {
                s32 position = *(s32 *)(self + list * 4 + 152);
                if (position >= *(s32 *)(self + 216)) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 289);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                } else {
                    *(s32 *)(*(s32 *)(self + list * 4 + 24) + position * 12) = person_index;
                    *(s32 *)(*(s32 *)(self + list * 4 + 88) + *(s32 *)(self + list * 4 + 152) * 12) = person_index;
                    s32 nation = *(s32 *)(entry_person + 26);
                    if (nation == 0) {
                        s32 nation_id = random_below(*(s32 *)nation_count);
                        nation = g_00ae23a8 + nation_id * 290;
                        *(s32 *)(entry_person + 26) = nation;
                    }
                    *(s32 *)(*(s32 *)(self + list * 4 + 24) + *(s32 *)(self + list * 4 + 152) * 12 + 4) = *(s32 *)nation;
                    *(s32 *)(*(s32 *)(self + list * 4 + 88) + *(s32 *)(self + list * 4 + 152) * 12 + 4) = *(s32 *)*(s32 *)(entry_person + 26);
                    *(s32 *)(*(s32 *)(self + list * 4 + 24) + *(s32 *)(self + list * 4 + 152) * 12 + 8) = *(s32 *)(entry_person + 82);
                    s32 club = club_of(entry_person);
                    s32 contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(entry_person, club);
                    if (contract != 0) {
                        *(s32 *)(*(s32 *)(self + list * 4 + 88) + *(s32 *)(self + list * 4 + 152) * 12 + 8) = *(s8 *)(contract + 61);
                    } else {
                        *(s32 *)(*(s32 *)(self + list * 4 + 88) + *(s32 *)(self + list * 4 + 152) * 12 + 8) = 100;
                    }
                    *(s32 *)(self + list * 4 + 152) += 1;
                }
            }
            list = list + 1;
        } while (list < 16);
    }
}
