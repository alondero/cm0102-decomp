#include "game.h"

u8 ScoutManager::get_manager_flag(u32 *index_pointer)
{
    u8 *self = (u8 *)this;
    char scratch[512];
    u32 *selected;
    selected = index_pointer;
    if ((u32)selected == 0) {
        s32 table_index = current_page;
        u32 fallback_value = *(u32 *)((u32)page_managers + (u32)table_index * 0x300u);
        if (fallback_value == 0u) {
            split_path(scout_manager_source, (char *)0u, (char *)0u, &scratch[256], scratch);
            print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x12cu);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0u;
            return 0xffu;
        }
        selected = (u32 *)fallback_value;
    }
    u32 value = *selected;
    u32 difference = value - *(u32 *)&person_count + 0x10u;
    s32 signed_difference = (s32)difference;
    if (signed_difference >= 0 && signed_difference <= 0x0f) {
        return self[0x4cu + difference];
    }
    split_path(scout_manager_source, (char *)0u, (char *)0u, scratch, &scratch[256]);
    print_to_text(message_text, error_format, version_text(), scratch, &scratch[256], 0x136u);
    show_message(error_title, message_text, 0);
    *(u32 *)&left_button_down = 0u;
    return 0xffu;
}
