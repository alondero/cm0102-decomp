#include "game.h"
struct fn_005f8820 { u8 body[0xb2]; fn_005f8820(u16, s32); };
struct fn_005f7610 { u8 body[0xee]; fn_005f7610(u16, s32); };
struct fn_005f5490 { u8 body[0xf2]; fn_005f5490(u16, s32); };
struct fn_005f3450 { u8 body[0xf6]; fn_005f3450(s16, s32); };

s32 create_croatian_comps_3(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x3423);
        return 0;
    }
    *(s16 *)(nation + 55) = 5;
    *(s16 *)(nation + 50) = 16;
    *(s8 *)(nation + 52) = 7;
    *(s16 *)(nation + 53) = game_year;
    *(s16 *)(nation + 70) = 5;
    *(s16 *)(nation + 65) = 7;
    *(s8 *)(nation + 67) = 5;
    *(s16 *)(nation + 68) = game_year + 1;
    s16 year = game_year;
    *(s32 *)(nation + 12) = 4;
    list = (char *)allocate_zeroed(16, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x343f, g_00a820b4);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_005f7610(year, (s32)&competitions[DUTCH_KPN_TELECOMPETITION]));
    *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_005f5490(year, (s32)&competitions[DUTCH_TOTO_DIVISION]));
    *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_005f3450(year, (s32)&competitions[DUTCH_AMSTEL_CUP]));
    *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_005f8820(year, (s32)&competitions[DUTCH_SUPER_CUP]));
    Date date(20, 5, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = 0;
    return 1;
}
