#include "game.h"
struct fn_008916f0 { u8 body[0x11e]; fn_008916f0(u16, s32); };
struct fn_0088cbb0 { u8 body[0xb8]; fn_0088cbb0(s16, s32); };
struct fn_0088e5e0 { u8 body[0xee]; fn_0088e5e0(s16, s32); };
struct fn_0088fb10 { u8 body[0xee]; fn_0088fb10(u16, s32); };

s32 create_swedish_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x377d);
        return 0;
    }
    *(s8 *)(nation + 52) = 3;
    *(s16 *)(nation + 55) = 6;
    *(s16 *)(nation + 50) = 6;
    *(s16 *)(nation + 53) = g_00dd6eca;
    *(s16 *)(nation + 70) = 6;
    *(s16 *)(nation + 65) = 26;
    *(s8 *)(nation + 67) = 9;
    *(s16 *)(nation + 68) = g_00dd6eca;
    s16 year = g_00dd6eca;
    s16 next_year = game_year;
    if ((s8)(*(s8 *)(*(s32 *)nation + 284) & 4) != 0) {
        *(s32 *)(nation + 12) = 4;
    } else {
        *(s32 *)(nation + 12) = 3;
    }
    list = (char *)allocate_zeroed(*(s32 *)(nation + 12) * 4, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x379f, g_00a822c8);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_0088fb10(year, (s32)&competitions[SWEDISH_PREMIER_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_0088e5e0(year, (s32)&competitions[SWEDISH_FIRST_DIVISION]));
    s8 count = 2;
    if (*(s32 *)(nation + 12) == 4) {
        *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_008916f0(year, (s32)&competitions[SWEDISH_SECOND_DIVISION]));
        count = 3;
    }
    ((s32 *)*(s32 *)(nation + 16))[count++] = (s32)(u32)(new fn_0088cbb0(next_year, (s32)&competitions[SWEDISH_CUP]));
    Date date(27, 11, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = 0;
    return 1;
}
