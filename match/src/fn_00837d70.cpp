#include "game.h"
struct fn_008fc3b0 { u8 body[0xb2]; fn_008fc3b0(u16, s32); };
struct fn_008fcf60 { u8 body[0xee]; fn_008fcf60(u16, s32); };
struct fn_008fe6f0 { u8 body[0xee]; fn_008fe6f0(u16, s32); };
struct fn_008ff4c0 { u8 body[0xee]; fn_008ff4c0(u16, s32); };

s32 create_croatian_comps_4(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x37c9);
        return 0;
    }
    *(s16 *)(nation + 50) = 8;
    *(s16 *)(nation + 55) = 6;
    *(s8 *)(nation + 52) = 7;
    *(s16 *)(nation + 53) = game_year;
    *(s16 *)(nation + 70) = 6;
    *(s16 *)(nation + 65) = 21;
    *(s8 *)(nation + 67) = 4;
    *(s16 *)(nation + 68) = game_year + 1;
    s16 year = game_year;
    *(s32 *)(nation + 12) = 4;
    list = (char *)allocate_zeroed(16, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x37e5, g_00a82294);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_008fcf60(year, (s32)&competitions[TURKISH_PREMIER_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_008fe6f0(year, (s32)&competitions[TURKISH_2_DIVISION_CATEGORY_A]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_008ff4c0(year, (s32)&competitions[TURKISH_2_DIVISION_CATEGORY_B]));
    *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_008fc3b0(year, (s32)&competitions[TURKISH_CUP]));
    Date date(20, 5, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = 0;
    return 1;
}
