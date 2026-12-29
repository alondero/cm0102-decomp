#include "game.h"

void open_award_nominations(void *input)
{
    char scratch[512];
    void *buffer0;
    void *buffer100;
    Person *table_value;
    AwardShortlist2 *object_value;
    u32 input_value = (u32)input;
    if (input_value == 0) {
        buffer0 = (void *)&scratch[0];
        buffer100 = (void *)&scratch[0x100];
        split_path(award_screens_source, 0, 0, (char *)buffer100, (char *)buffer0);
        print_to_text(message_text, error_format, version_text(), buffer100, buffer0, 0x3c4);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return;
    }
    s32 index = (s32)current_page;
    table_value = (Person *)*(u32 *)((u32)page_managers + (u32)index * 0x300);
    object_value = (AwardShortlist2 *)*(u32 *)(input_value + 0x1f);
    u32 slot_result = object_value->get_manager_vote_index(table_value);
    u32 matched = (u16)slot_result == 0xffff ? 1 : 0;
    slot_result = screens.open_page((u32)draw_award_nominations, (char *)(u32)handle_vote_click, matched, 0, 0);
    if (slot_result != 0) {
        screens.set_page_value(0, input_value, 0);
        screens.set_page_value(1, matched, 0);
    }
}
