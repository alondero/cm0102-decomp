#include "game.h"
struct fn_007c7d80 { u8 body[0xb2]; fn_007c7d80(u16, s32); };
struct fn_007ca4e0 { u8 body[0xb2]; fn_007ca4e0(u16, s32); };
struct fn_007cc920 { u8 body[0xb2]; fn_007cc920(u16, s32); };
struct fn_007cb1d0 { u8 body[0xee]; fn_007cb1d0(u16, s32); };
struct fn_007c8a80 { u8 body[0xf2]; fn_007c8a80(s16, s32); };

s32 create_polish_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x35cf);
        return 0;
    }
    *(s16 *)(nation + 50) = 17;
    *(s16 *)(nation + 55) = 5;
    *(s8 *)(nation + 52) = 6;
    *(s16 *)(nation + 53) = game_year;
    *(s16 *)(nation + 70) = 5;
    *(s16 *)(nation + 65) = 27;
    *(s8 *)(nation + 67) = 4;
    *(s16 *)(nation + 68) = game_year + 1;
    s16 year = game_year;
    *(s32 *)(nation + 12) = 5;
    list = (char *)allocate_zeroed(20, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x35eb, g_00a821c0);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_007c8a80(year, (s32)&competitions[POLISH_FIRST_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_007cb1d0(year, (s32)&competitions[POLISH_SECOND_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_007c7d80(year, (s32)&competitions[POLISH_FA_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_007ca4e0(year, (s32)&competitions[POLISH_LEAGUE_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 16) = (s32)(u32)(new fn_007cc920(year, (s32)&competitions[POLISH_SUPER_CUP]));
    Date date(20, 5, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    return 1;
}
