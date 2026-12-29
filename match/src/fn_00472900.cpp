#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void open_tournament_setup(s32 setup, s32 is_new)
{
    char file_type[256];
    char file_name[256];
    char *working_copy;
    if (setup == 0) {
        split_path(club_screens_source, (char *)setup, (char *)setup, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x347d);
        show_message(error_title, message_text, setup);
        left_button_down = setup;
        return;
    }
    if (screens.open_page((u32)draw_tournament_setup, (char *)(u32)click_tournament_setup, 1, 0, 0) != 0) {
        working_copy = allocate_object(209);
        memcpy((s32 *)working_copy, (s32 *)setup, 209);
        screens.set_page_value(0, setup, 0);
        screens.set_page_value(1, is_new, 0);
        screens.set_page_value(2, (s32)working_copy, 0);
    }
}
