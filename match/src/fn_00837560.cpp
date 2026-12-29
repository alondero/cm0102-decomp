#include "game.h"
struct fn_0084cf50 { u8 body[0xb2]; fn_0084cf50(u16, s32); };
struct fn_008586b0 { u8 body[0xb2]; fn_008586b0(u16, s32); };
struct fn_008539a0 { u8 body[0xee]; fn_008539a0(u16, s32); };
struct fn_00855f40 { u8 body[0xee]; fn_00855f40(u16, s32); };
struct fn_0084e130 { u8 body[0xf2]; fn_0084e130(u16, s32); };

s32 create_spanish_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x372e);
        return 0;
    }
    *(s16 *)(nation + 55) = 6;
    *(s16 *)(nation + 50) = 1;
    *(s8 *)(nation + 52) = 8;
    *(s16 *)(nation + 53) = game_year;
    *(s16 *)(nation + 70) = 5;
    *(s16 *)(nation + 65) = 14;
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
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x374d, g_00a82294);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_0084e130(year, (s32)&competitions[SPANISH_FIRST_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_008539a0(year, (s32)&competitions[SPANISH_SECOND_DIVISION]));
    if (*(s32 *)(nation + 12) == 5) {
        *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_00855f40(year, (s32)&competitions[SPANISH_SECOND_DIVISION_B]));
        *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_0084cf50(year, (s32)&competitions[SPANISH_CUP]));
        *(s32 *)(*(s32 *)(nation + 16) + 16) = (u32)(new fn_008586b0(year, (s32)&competitions[SPANISH_SUPER_CUP]));
    } else {
        *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_0084cf50(year, (s32)&competitions[SPANISH_CUP]));
        *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_008586b0(year, (s32)&competitions[SPANISH_SUPER_CUP]));
    }
    Date date(20, 5, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = (s32)&competitions[SPANISH_SUPER_CUP];
    return 1;
}
