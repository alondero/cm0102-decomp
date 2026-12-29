#include "game.h"
struct fn_00661d30 { u8 body[0xb2]; fn_00661d30(u16, s32); };
struct fn_00665380 { u8 body[0xb2]; fn_00665380(u16, s32); };
struct fn_00665d70 { u8 body[0xb2]; fn_00665d70(u16, s32); };
struct fn_00662b30 { u8 body[0xee]; fn_00662b30(u16, s32); };
struct fn_006644c0 { u8 body[0xee]; fn_006644c0(u16, s32); };

s32 create_japanese_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x3502);
        return 0;
    }
    *(s16 *)(nation + 50) = 14;
    *(s16 *)(nation + 55) = 5;
    *(s8 *)(nation + 52) = 2;
    *(s16 *)(nation + 53) = g_00dd6eca;
    *(s16 *)(nation + 70) = 5;
    *(s16 *)(nation + 65) = 28;
    *(s8 *)(nation + 67) = 10;
    *(s16 *)(nation + 68) = g_00dd6eca;
    s16 year = g_00dd6eca;
    *(s32 *)(nation + 12) = 5;
    list = (char *)allocate_zeroed(20, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x351e, g_00a82150);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_00662b30(year, (s32)&competitions[JAPANESE_J_LEAGUE_1]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_006644c0(year, (s32)&competitions[JAPANESE_J_LEAGUE_2]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_00661d30(year, (s32)&competitions[JAPANESE_EMPEROR_S_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_00665380(year, (s32)&competitions[JAPANESE_YAMAZAKI_NABISCO_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 16) = (s32)(u32)(new fn_00665d70(year, (s32)&competitions[JAPANESE_XEROX_SUPER_CUP]));
    Date date(25, 0, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = 0;
    return 1;
}
