#include "game.h"

u32 split_position_mask(s32 mask, s32 row_code, s32 column_code)
{
    s16 unused;
    if ((s16)(mask & 1) != 0) {
        *(s16 *)row_code = 1;
    } else if ((s8)(mask & 2) != 0) {
        *(s16 *)row_code = 2;
    } else if ((s8)(mask & 4) != 0) {
        *(s16 *)row_code = 4;
    } else if ((s8)(mask & 8) != 0) {
        *(s16 *)row_code = 8;
    } else if ((s8)(mask & 16) != 0) {
        *(s16 *)row_code = 16;
    } else if ((s8)(mask & 32) != 0) {
        *(s16 *)row_code = 32;
    } else {
        switch ((s8)(mask & 64)) {
        case 0:
            {
                char file_name[256];
                {
                    char file_type[256];
                    split_path(formation_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3133);
                }
            }
            show_message(error_title, message_text, 0);
            goto L29_l;
        default:
            *(s16 *)row_code = 64;
            break;
        }
    }
    if ((s8)(mask & 128) != 0) {
        *(s16 *)column_code = 128;
        return 1;
    }
    if ((s16)(mask & 256) != 0) {
        *(s16 *)column_code = 256;
        return 1;
    }
    if ((s16)(mask & 512) != 0 || (s16)(mask & 1) != 0) {
        *(s16 *)column_code = 512;
        return 1;
    }
    if ((s16)(mask & 1024) != 0) {
        *(s16 *)column_code = 1024;
        return 1;
    }
    if ((s16)(mask & 2048) != 0) {
        *(s16 *)column_code = 2048;
        return 1;
    }
    {
        char file_type_2[256];
        {
            char file_name_2[256];
            split_path(formation_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3174);
        }
    }
    show_message(error_title, message_text, 0);
L29_l:;
    ;
    left_button_down = 0;
    return 0;
}
