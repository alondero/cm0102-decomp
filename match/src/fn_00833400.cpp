#include "game.h"
struct fn_005509b0 { u8 body[0xb2]; fn_005509b0(u16, s32); };
struct fn_005516f0 { u8 body[0xee]; fn_005516f0(u16, s32); };
struct fn_005525e0 { u8 body[0xee]; fn_005525e0(u16, s32); };
struct fn_00553e80 { u8 body[0xee]; fn_00553e80(u16, s32); };

s32 create_croatian_comps_setup(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x327e);
        return 0;
    }
    *(s16 *)(nation + 50) = 27;
    *(s16 *)(nation + 55) = 6;
    *(s8 *)(nation + 52) = 6;
    *(s16 *)(nation + 53) = game_year;
    *(s16 *)(nation + 70) = 6;
    *(s16 *)(nation + 65) = 14;
    *(s8 *)(nation + 67) = 5;
    *(s16 *)(nation + 68) = game_year + 1;
    s16 year = game_year;
    *(s32 *)(nation + 12) = 4;
    list = (char *)allocate_zeroed(16, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x329a, g_00a81fb0);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_005525e0(year, (s32)&competitions[DANISH_PREMIER_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_005516f0(year, (s32)&competitions[DANISH_FIRST_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_00553e80(year, (s32)&competitions[DANISH_SECOND_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_005509b0(year, (s32)&competitions[DANISH_CUP]));
    Date date(20, 5, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = 0;
    return 1;
}
