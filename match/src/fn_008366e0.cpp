#include "game.h"
struct fn_007cd980 { u8 body[0xb2]; fn_007cd980(u16, s32); };
struct fn_007d2e40 { u8 body[0xb2]; fn_007d2e40(u16, s32); };
struct fn_007ce720 { u8 body[0xee]; fn_007ce720(u16, s32); };
struct fn_007d0950 { u8 body[0xee]; fn_007d0950(u16, s32); };
struct fn_007d1920 { u8 body[0xee]; fn_007d1920(u16, s32); };

s32 create_portuguese_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x3612);
        return 0;
    }
    *(s16 *)(nation + 50) = 25;
    *(s16 *)(nation + 55) = 6;
    *(s8 *)(nation + 52) = 7;
    *(s16 *)(nation + 53) = game_year;
    *(s16 *)(nation + 70) = 6;
    *(s16 *)(nation + 65) = 8;
    *(s8 *)(nation + 67) = 5;
    *(s16 *)(nation + 68) = game_year + 1;
    s16 year = game_year;
    if ((s8)(*(s8 *)(*(s32 *)nation + 284) & 4) != 0) {
        *(s32 *)(nation + 12) = 5;
    } else {
        *(s32 *)(nation + 12) = 4;
    }
    list = (char *)allocate_zeroed(*(s32 *)(nation + 12) * 4, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x3631, g_00a821f4);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_007ce720(year, (s32)&competitions[PORTUGUESE_PREMIER_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_007d0950(year, (s32)&competitions[PORTUGUESE_SECOND_DIVISION]));
    s8 count = 2;
    if ((s8)(*(s8 *)(*(s32 *)nation + 284) & 4) != 0) {
        *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_007d1920(year, (s32)&competitions[PORTUGUESE_SECOND_DIVISION_B]));
        count = 3;
    }
    ((s32 *)*(s32 *)(nation + 16))[count++] = (s32)(u32)(new fn_007cd980(year, (s32)&competitions[PORTUGUESE_CUP]));
    ((s32 *)*(s32 *)(nation + 16))[count++] = (s32)(u32)(new fn_007d2e40(year, (s32)&competitions[PORTUGUESE_SUPER_CUP]));
    Date date(20, 5, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = (s32)&competitions[PORTUGUESE_SUPER_CUP];
    return 1;
}
