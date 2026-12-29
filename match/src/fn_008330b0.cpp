#include "game.h"
struct fn_00517480 { u8 body[0xb2]; fn_00517480(u16, s32); };
struct fn_00513e10 { u8 body[0xef]; fn_00513e10(u16, s32); };
struct fn_00515310 { u8 body[0xef]; fn_00515310(u16, s32); };
struct fn_00516430 { u8 body[0xef]; fn_00516430(u16, s32); };

s32 create_croatian_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x3239);
        return 0;
    }
    *(s16 *)(nation + 50) = 24;
    *(s16 *)(nation + 55) = 5;
    *(s8 *)(nation + 52) = 6;
    *(s16 *)(nation + 53) = game_year;
    *(s16 *)(nation + 70) = 5;
    *(s16 *)(nation + 65) = 14;
    *(s8 *)(nation + 67) = 4;
    *(s16 *)(nation + 68) = game_year + 1;
    s16 year = game_year;
    *(s32 *)(nation + 12) = 4;
    list = (char *)allocate_zeroed(16, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x3256, g_00a81f7c);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_00513e10(year, (s32)&competitions[CROATIAN_A1_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_00515310(year, (s32)&competitions[CROATIAN_A2_A_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_00516430(year, (s32)&competitions[CROATIAN_A2_B_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_00517480(year, (s32)&competitions[CROATIAN_CUP]));
    Date date(20, 5, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = 0;
    return 1;
}
