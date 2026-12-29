#include "game.h"
struct fn_0090a150 { u8 body[0xb2]; fn_0090a150(u16, s32); };
struct fn_0090aeb0 { u8 body[0xb2]; fn_0090aeb0(u16, s32); };
struct fn_00906f80 { u8 body[0xee]; fn_00906f80(u16, s32); };

s32 create_finnish_comps_2(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x380b);
        return 0;
    }
    *(s16 *)(nation + 55) = 5;
    *(s16 *)(nation + 50) = 22;
    *(s8 *)(nation + 52) = 2;
    *(s16 *)(nation + 53) = g_00dd6eca;
    *(s16 *)(nation + 70) = 2;
    *(s16 *)(nation + 65) = 6;
    *(s8 *)(nation + 67) = 0;
    *(s16 *)(nation + 68) = g_00dd6eca + 1;
    s16 year = g_00dd6eca;
    *(s32 *)(nation + 12) = 3;
    list = (char *)allocate_zeroed(12, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x3827, g_00a822fc);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_00906f80(year, (s32)&competitions[AMERICAN_MAJOR_LEAGUE]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_0090aeb0(year, (s32)&competitions[US_OPEN_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_0090a150(year, (s32)&competitions[AMERICAN_MLS_ALL_STARS]));
    Date date(20, 1, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = 0;
    return 1;
}
