#include "game.h"
struct fn_00592250 { u8 body[0xb2]; fn_00592250(u16, s32); };
struct fn_00595170 { u8 body[0xee]; fn_00595170(u16, s32); };
struct fn_00592eb0 { u8 body[0xfe]; fn_00592eb0(u16, s32); };

s32 create_finnish_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x3311);
        return 0;
    }
    *(s16 *)(nation + 55) = 5;
    *(s16 *)(nation + 50) = 29;
    *(s8 *)(nation + 52) = 3;
    *(s16 *)(nation + 53) = g_00dd6eca;
    *(s16 *)(nation + 70) = 6;
    *(s16 *)(nation + 65) = 12;
    *(s8 *)(nation + 67) = 10;
    *(s16 *)(nation + 68) = game_year + 1;
    s16 year = g_00dd6eca;
    *(s32 *)(nation + 12) = 3;
    list = (char *)allocate_zeroed(12, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x332d, g_00a82018);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_00595170(year, (s32)&competitions[FINNISH_PREMIER_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_00592eb0(year, (s32)&competitions[FINNISH_FIRST_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_00592250(year, (s32)&competitions[FINNISH_CUP]));
    Date date(27, 11, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 0;
    *(s32 *)(nation + 38) = 0;
    return 1;
}
