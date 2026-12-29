#include "game.h"

u32 reset_record_book(s32 book)
{
    char file_type[256];
    char file_name[256];
    if (book == 0) {
        split_path(comp_stats_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1a84);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    *(s32 *)(book + 393) = -0x40800000;
    *(s32 *)(book + 1) = -1;
    *(s8 *)book = -1;
    *(s16 *)(book + 5) = -1;
    *(s16 *)(book + 13) = -1;
    *(s16 *)(book + 21) = -1;
    *(s8 *)(book + 29) = -1;
    *(s32 *)(book + 37) = -1;
    *(s32 *)(book + 72) = -1;
    *(s32 *)(book + 107) = -1;
    *(s32 *)(book + 125) = -1;
    *(s32 *)(book + 156) = -1;
    *(s32 *)(book + 179) = -1;
    *(s32 *)(book + 203) = -1;
    *(s32 *)(book + 227) = -1;
    *(s32 *)(book + 251) = -1;
    *(s8 *)(book + 275) = -1;
    *(s8 *)(book + 306) = -1;
    *(s8 *)(book + 362) = -1;
    *(s8 *)(book + 428) = -1;
    *(s8 *)(book + 459) = -1;
    *(s32 *)(book + 531) = -1;
    *(s32 *)(book + 594) = -1;
    return 1;
}
