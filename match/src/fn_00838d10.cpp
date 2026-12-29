#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct R { u8 p[95]; s8 type; u8 q[14]; };
#pragma pack(pop)

u32 count_human_managers(s32 waiting_only)
{
    char file_type[256];
    char file_name[256];
    if (*(s32 *)g_00ae23bc == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x39d8);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count = 0;
    for (s32 i = 0; i < 16; i++) {
        R *p = (R *)*(s32 *)g_00ae23bc + (person_count - i - 1);
        if (p->type == 1 && (waiting_only == 0 || screens.get_person_ready_flag((Person *)p) != 0)) {
            count++;
        }
    }
    return count;
}
