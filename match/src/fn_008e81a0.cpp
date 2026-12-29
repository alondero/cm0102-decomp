#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 transfer_offer_source[];  // g_00a9e318
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 found_contract[];  // g_00ae1080
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 g_00de1f54[];
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    s32 find_contract(s32);  // fn_004cf5a0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    void delete_all_items();  // fn_0068d040
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
    u32 remove_exchange_person(s32);  // fn_008e81a0
};

u32 T::remove_exchange_person(s32 person)
{
    s32 self = (s32)this;
    u8 file_type[256];
    u8 file_name[256];
    s32 club;
    s32 list = *(s32 *)(self + 4);
    if (list == 0) {
        split_path((u32)transfer_offer_source, 0, 0, (u32)file_name, (u32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 1655);
        s32 result = show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return result;
    }
    *(s32 *)(list + 10) = *(s32 *)(list + 2);
    s32 item = ((T *)*(s32 *)(self + 4))->next_item();
    if (item != 0) {
        do {
            if (*(s32 *)item == *(s32 *)person) {
                ((T *)*(s32 *)(self + 4))->remove_matching_item(item);
            }
            item = ((T *)*(s32 *)(self + 4))->next_item();
        } while (item != 0);
    }
    s32 remaining = *(s32 *)(self + 4);
    if (*(s16 *)remaining == 0) {
        if (remaining != 0) {
            ((T *)remaining)->delete_all_items();
            delete_object(remaining);
        }
        *(s32 *)(self + 4) = 0;
    }
    s32 contract = ((T *)*(s32 *)contract_manager_2)->find_contract(person);
    *(s32 *)found_contract = contract;
    if (contract != 0) {
        club = *(s32 *)clubs + *(s32 *)(contract + 4) * 581;
    } else {
        club = 0;
    }
    *(s32 *)(self + 27) += ((T *)*(s32 *)contract_manager_2)->calculate_player_value(person, club, 0, -1, 0);
    s32 person_id = *(s32 *)person;
    s32 flags = *(s32 *)(*(s32 *)g_00de1f54 + 2158);
    s32 flag_slot = flags + person_id * 8 + 2;
    *(s8 *)flag_slot -= 1;
    return flag_slot;
}
