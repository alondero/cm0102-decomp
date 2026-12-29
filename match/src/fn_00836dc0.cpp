#include "game.h"
struct fn_007ec980 { u8 body[0xb2]; fn_007ec980(u16, s32); };
struct fn_007ed310 { u8 body[0xb2]; fn_007ed310(u16, s32); };
struct fn_007ef9e0 { u8 body[0xb3]; fn_007ef9e0(u16, s32); };
struct fn_007edfc0 { u8 body[0xee]; fn_007edfc0(u16, s32); };
struct fn_007f0b80 { u8 body[0xee]; fn_007f0b80(u16, s32); };
struct fn_007f3250 { u8 body[0xee]; fn_007f3250(u16, s32); };
struct fn_007f41f0 { u8 body[0xee]; fn_007f41f0(u16, s32); };

s32 create_scottish_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x36a1);
        return 0;
    }
    *(s16 *)(nation + 55) = 5;
    *(s16 *)(nation + 50) = 2;
    *(s8 *)(nation + 52) = 7;
    *(s16 *)(nation + 53) = game_year;
    *(s16 *)(nation + 70) = 5;
    *(s16 *)(nation + 65) = 24;
    *(s8 *)(nation + 67) = 4;
    *(s16 *)(nation + 68) = game_year + 1;
    s16 year = game_year;
    *(s32 *)(nation + 12) = 7;
    list = (char *)allocate_zeroed(28, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x36bd, g_00a82260);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_007f0b80(year, (s32)&competitions[SCOTTISH_PREMIER_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_007edfc0(year, (s32)&competitions[SCOTTISH_FIRST_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_007f3250(year, (s32)&competitions[SCOTTISH_SECOND_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_007f41f0(year, (s32)&competitions[SCOTTISH_THIRD_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 16) = (s32)(u32)(new fn_007ed310(year, (s32)&competitions[SCOTTISH_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 20) = (s32)(u32)(new fn_007ef9e0(year, (s32)&competitions[SCOTTISH_LEAGUE_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 24) = (s32)(u32)(new fn_007ec980(year, (s32)&competitions[SCOTTISH_LEAGUE_CHALLENGE_CUP]));
    Date date(20, 5, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = 2001;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = 0;
    return 1;
}
