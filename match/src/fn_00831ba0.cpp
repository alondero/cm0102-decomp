#include "game.h"
struct Yr { u16 v; Yr(u16 x) : v(x) {} };
struct fn_00410650 { u8 body[0xb2]; fn_00410650(Yr, s32); };
struct fn_0040aae0 { u8 body[0xba]; fn_0040aae0(Yr, s32); };
struct fn_0040cbe0 { u8 body[0xba]; fn_0040cbe0(Yr, s32); };

s32 create_asian_club_comps(s32 continent)
{
    char file_name[256];
    char file_type[256];
    s32 result;
    s32 value;
    char *list;
    if (continent == 0) {
        REPORT_ERROR(setup_source, 0x308d);
        result = 0;
    } else {
        *(s16 *)(continent + 50) = 1;
        *(s16 *)(continent + 53) = game_year;
        *(s8 *)(continent + 52) = 6;
        *(s16 *)(continent + 55) = 5;
        *(s16 *)(continent + 65) = 1;
        *(s16 *)(continent + 68) = game_year;
        *(s16 *)(continent + 70) = 5;
        *(s8 *)(continent + 67) = 6;
        if (is_continent_selected((Continent *)*(s32 *)(continent + 4)) != 0) {
            *(s32 *)(continent + 12) = 3;
            list = (char *)allocate_zeroed(12, 1);
            *(s32 *)(continent + 16) = (s32)list;
            if (list == 0) {
                split_path(setup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x30ad, g_00a81e68);
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, 0);
                return 0;
            }
            s32 competition = (u32)(new fn_0040aae0(Yr(game_year), (s32)&competitions[ASIAN_CHAMPIONS_CUP]));
            value = -1;
            *(s32 *)*(s32 *)(continent + 16) = competition;
            *(s32 *)(*(s32 *)(continent + 16) + 4) = (s32)(u32)(new fn_0040cbe0(Yr(game_year), (s32)&competitions[ASIAN_CUP_WINNERS_CUP]));
            *(s32 *)(*(s32 *)(continent + 16) + 8) = (u32)(new fn_00410650(Yr(game_year), (s32)&competitions[ASIAN_SUPER_CUP]));
        } else {
            *(s32 *)(continent + 12) = 0;
            *(s32 *)(continent + 16) = 0;
            value = -1;
        }
        Date date(28, 7, 2001, value);
        *(s16 *)(continent + 21) = date.day;
        *(s16 *)(continent + 27) = 2001;
        *(s8 *)(continent + 29) = 1;
        *(s32 *)(continent + 38) = 0;
        result = 1;
    }
    return result;
}
