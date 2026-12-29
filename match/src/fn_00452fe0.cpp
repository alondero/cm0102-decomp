#include "game.h"

u32 clear_club_record(s32 record)
{
    char file_type[256];
    char file_name[256];
    if (record == 0) {
        split_path(club_records_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x17ed);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    *(s32 *)(record + 497) = -0x40800000;
    *(s32 *)(record + 1) = -1;
    *(s32 *)(record + 8) = -1;
    *(s32 *)(record + 14) = -1;
    *(s32 *)(record + 49) = -1;
    *(s32 *)(record + 84) = -1;
    *(s32 *)(record + 119) = -1;
    *(s32 *)(record + 133) = -1;
    *(s32 *)(record + 164) = -1;
    *(s32 *)(record + 195) = -1;
    *(s32 *)(record + 226) = -1;
    *(s32 *)(record + 257) = -1;
    *(s32 *)(record + 280) = -1;
    *(s32 *)(record + 300) = -1;
    *(s32 *)(record + 320) = -1;
    *(s32 *)(record + 340) = -1;
    *(s8 *)(record + 360) = -1;
    *(s8 *)(record + 387) = -1;
    *(s8 *)(record + 414) = -1;
    *(s8 *)(record + 470) = -1;
    *(s8 *)(record + 528) = -1;
    *(s8 *)(record + 555) = -1;
    *(s16 *)(record + 583) = -1;
    *(s16 *)(record + 609) = -1;
    *(s32 *)(record + 675) = -1;
    *(s32 *)(record + 738) = -1;
    *(s16 *)(record + 761) = -1;
    *(s32 *)(record + 787) = -1;
    *(s32 *)(record + 828) = -1;
    *(s32 *)(record + 869) = -1;
    *(s32 *)(record + 875) = -1;
    *(s32 *)(record + 893) = -1;
    return 1;
}
