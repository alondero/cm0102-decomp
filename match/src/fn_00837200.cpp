#include "game.h"
struct fn_0066a460 { u8 body[0xb2]; fn_0066a460(u16, s32); };
struct fn_0066d820 { u8 body[0xb2]; fn_0066d820(u16, s32); };
struct fn_0066ae70 { u8 body[0xee]; fn_0066ae70(u16, s32); };
struct fn_0066bf00 { u8 body[0xf6]; fn_0066bf00(u16, s32); };

s32 create_south_korean_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x36e9);
        return 0;
    }
    *(s16 *)(nation + 55) = 6;
    *(s16 *)(nation + 50) = 25;
    *(s8 *)(nation + 52) = 2;
    *(s16 *)(nation + 53) = g_00dd6eca;
    *(s16 *)(nation + 70) = 5;
    *(s16 *)(nation + 65) = 25;
    *(s8 *)(nation + 67) = 10;
    *(s16 *)(nation + 68) = g_00dd6eca;
    s16 year = g_00dd6eca;
    *(s32 *)(nation + 12) = 4;
    list = (char *)allocate_zeroed(16, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x3705, g_00a82294);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_0066ae70(year, (s32)&competitions[SOUTH_KOREA_LEAGUE]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_0066a460(year, (s32)&competitions[SOUTH_KOREA_FA_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_0066bf00(year, (s32)&competitions[SOUTH_KOREA_LEAGUE_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_0066d820(year, (s32)&competitions[SOUTH_KOREA_SUPER_CUP]));
    Date date(20, 0, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = (s32)&competitions[SOUTH_KOREA_SUPER_CUP];
    return 1;
}
