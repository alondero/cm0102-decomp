#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s8 ContractManager::get_current_contract_offers(Club *club, s32 out_list)
{
    char file_type[256];
    char file_name[256];
    s32 offer;
    LinkedList *offer_list;
    s8 count = 0;
    s32 value = 0;
    offer_list = this->offer_list;
    count = 0;
    s8 value_2 = 0;
    value = 0;
    if (offer_list != 0) {
        offer_list->field_a = offer_list->field_2;
        while ((offer = this->offer_list->next_item()) != 0) {
            if (*(s32 *)(offer + 4) == *(s32 *)club) {
                s8 value_3 = ((Bits0_6 *)(offer + 53))->field;
                if (value_3 != 5 && value_3 != 6) {
                    if (value_2 == count) {
                        value_2 += 20;
                        value = fn_00945667(value, value_2 * 111);
                        if (this->offer_list == 0) {
                            split_path(contract_manager_source, 0, 0, file_name, file_type);
                            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 1612, g_009a8220);
                            format_text(message_title, error_title_2);
                            format_text(message_body, error_message_format, message_text);
                            show_message(message_title, message_body, 0);
                            *(s32 *)out_list = 0;
                            return 0;
                        }
                    }
                    memcpy((s32 *)(count++ * 111 + value), (s32 *)offer, 111);
                }
            }
        }
    }
    *(s32 *)out_list = value;
    return count;
}
