#include "game.h"
struct Yr { u16 v; Yr(u16 x) : v(x) {} };
struct fn_00404250 { u8 body[0xee]; fn_00404250(Yr, s32); };
struct fn_00406bf0 { u8 body[0xf2]; fn_00406bf0(Yr, s32); };
void before() {}

s32 create_argentine_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    s32 result;
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x311f);
        result = 0;
    } else {
        *(s16 *)(nation + 55) = 5;
        *(s16 *)(nation + 50) = 23;
        *(s8 *)(nation + 52) = 7;
        *(s16 *)(nation + 53) = game_year;
        *(s16 *)(nation + 70) = 6;
        *(s16 *)(nation + 65) = 19;
        *(s8 *)(nation + 67) = 6;
        *(s16 *)(nation + 68) = game_year + 1;
        s16 year = game_year;
        *(s32 *)(nation + 12) = 2;
        list = (char *)allocate_zeroed(8, 1);
        *(s32 *)(nation + 16) = (s32)list;
        if (list == 0) {
            split_path(setup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x313c, g_00a81ea0);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            result = 0;
        } else {
            *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_00404250(Yr(year), (s32)&competitions[ARGENTINE_PREMIER_DIVISION]));
            *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_00406bf0(Yr(year), (s32)&competitions[ARGENTINE_SECOND_DIVISION]));
            Date date(1, 7, 2001, -1);
            *(s16 *)(nation + 21) = date.day;
            *(s16 *)(nation + 27) = year;
            *(s8 *)(nation + 29) = 1;
            *(s32 *)(nation + 38) = 0;
            return 1;
        }
    }
    return result;
}
