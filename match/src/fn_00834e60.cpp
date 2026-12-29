#include "game.h"
struct fn_00639bb0 { u8 body[0x120]; fn_00639bb0(u16, s32); };
struct fn_006340a0 { u8 body[0xb2]; fn_006340a0(s16, s32); };
struct fn_006364a0 { u8 body[0xb2]; fn_006364a0(s16, s32); };
struct fn_006387a0 { u8 body[0xb2]; fn_006387a0(u16, s32); };
struct fn_00639280 { u8 body[0xb2]; fn_00639280(u16, s32); };
struct fn_00634c40 { u8 body[0xee]; fn_00634c40(u16, s32); };
struct fn_0063acd0 { u8 body[0xee]; fn_0063acd0(s16, s32); };
struct fn_00636dd0 { u8 body[0xf6]; fn_00636dd0(u16, s32); };

s32 create_irish_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x3466);
        return 0;
    }
    *(s16 *)(nation + 50) = 1;
    *(s16 *)(nation + 55) = 6;
    *(s8 *)(nation + 52) = 7;
    *(s16 *)(nation + 53) = game_year;
    *(s16 *)(nation + 70) = 6;
    *(s16 *)(nation + 65) = 23;
    *(s8 *)(nation + 67) = 3;
    *(s16 *)(nation + 68) = game_year + 1;
    s16 year = game_year;
    *(s32 *)(nation + 12) = 8;
    list = (char *)allocate_zeroed(32, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x3482, g_00a820e8);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_00639bb0(year, (s32)&competitions[IRISH_PREMIER_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_00634c40(year, (s32)&competitions[IRISH_FIRST_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_006340a0(year, (s32)&competitions[IRISH_SENIOR_CHALLENGE_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_00636dd0(year, (s32)&competitions[IRISH_LEAGUE_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 16) = (s32)(u32)(new fn_0063acd0(year, (s32)&competitions[IRISH_SUPER_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 20) = (s32)(u32)(new fn_00639280(year, (s32)&competitions[IRISH_PRESIDENTS_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 24) = (s32)(u32)(new fn_006387a0(year, (s32)&competitions[IRISH_MUNSTER_SENIOR_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 28) = (s32)(u32)(new fn_006364a0(year, (s32)&competitions[IRISH_LEINSTER_SENIOR_CUP]));
    Date date(20, 5, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = (s32)&competitions[IRISH_SUPER_CUP];
    *(s32 *)(nation + 30) = (s32)&competitions[IRISH_SENIOR_CHALLENGE_CUP];
    return 1;
}
