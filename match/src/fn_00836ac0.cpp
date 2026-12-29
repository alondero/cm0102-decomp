#include "game.h"
struct fn_007e9210 { u8 body[0xb2]; fn_007e9210(u16, s32); };
struct fn_007e9f30 { u8 body[0xee]; fn_007e9f30(u16, s32); };
struct fn_007eaa80 { u8 body[0xef]; fn_007eaa80(u16, s32); };

s32 create_russian_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x365a);
        return 0;
    }
    *(s16 *)(nation + 55) = 5;
    *(s16 *)(nation + 50) = 25;
    *(s8 *)(nation + 52) = 2;
    *(s16 *)(nation + 53) = g_00dd6eca;
    *(s16 *)(nation + 70) = 6;
    *(s16 *)(nation + 65) = 12;
    *(s8 *)(nation + 67) = 10;
    *(s16 *)(nation + 68) = g_00dd6eca;
    s16 year = g_00dd6eca;
    s16 next_year = game_year;
    *(s32 *)(nation + 12) = 3;
    list = (char *)allocate_zeroed(12, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x3679, g_00a8222c);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_007eaa80(year, (s32)&competitions[RUSSIAN_PREMIER_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_007e9f30(year, (s32)&competitions[RUSSIAN_FIRST_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_007e9210(next_year, (s32)&competitions[RUSSIAN_CUP]));
    Date date(27, 11, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = 0;
    return 1;
}
