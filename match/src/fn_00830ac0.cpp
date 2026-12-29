#include "game.h"
struct fn_0057ce10 { u8 body[0x102]; fn_0057ce10(s16, s32); };
struct fn_0057a890 { u8 body[0x142]; fn_0057a890(s16, s32); };
struct fn_00401000 { u8 body[0xf4]; fn_00401000(s16, s32); };
struct fn_0040e860 { u8 body[0xf4]; fn_0040e860(s16, s32); };
struct fn_007988b0 { u8 body[0xf4]; fn_007988b0(u16, s32); };
struct fn_0058b310 { u8 body[0xf6]; fn_0058b310(s16, s32); };
struct fn_005e0660 { u8 body[0xf6]; fn_005e0660(s16, s32); };
struct fn_0079f530 { u8 body[0xf6]; fn_0079f530(s16, s32); };

s32 create_other_international_comps(s32 continent)
{
    s16 year;
    char file_name[256];
    char file_type[256];
    char *list;
    if (continent == 0) {
        REPORT_ERROR(setup_source, 0x2f22);
        return 0;
    }
    *(s16 *)(continent + 50) = 1;
    *(s16 *)(continent + 53) = game_year;
    *(s8 *)(continent + 52) = 6;
    *(s16 *)(continent + 55) = 5;
    *(s16 *)(continent + 65) = 1;
    *(s16 *)(continent + 68) = game_year;
    *(s8 *)(continent + 67) = 6;
    *(s16 *)(continent + 70) = 5;
    *(s32 *)(continent + 12) = 8;
    list = (char *)allocate_zeroed(32, 1);
    *(s32 *)(continent + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x2f3e, g_00a81d3c);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(continent + 16) = (s32)(u32)(new fn_0079f530(year = game_year, (s32)&competitions[FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES]));
    *(s32 *)(*(s32 *)(continent + 16) + 4) = (s32)(u32)(new fn_0057a890(year = game_year, (s32)&competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP]));
    *(s32 *)(*(s32 *)(continent + 16) + 8) = (s32)(u32)(new fn_0057ce10(year = game_year, (s32)&competitions[EUROPEAN_CHAMPIONSHIP_QUALIFYING]));
    *(s32 *)(*(s32 *)(continent + 16) + 12) = (s32)(u32)(new fn_00401000(year = game_year, (s32)&competitions[AFRICAN_CUP_OF_NATIONS]));
    *(s32 *)(*(s32 *)(continent + 16) + 16) = (s32)(u32)(new fn_005e0660(year = game_year, (s32)&competitions[COPA_AMERICA]));
    *(s32 *)(*(s32 *)(continent + 16) + 20) = (s32)(u32)(new fn_007988b0(year = game_year, (s32)&competitions[OCEANIA_NATIONS_CUP]));
    *(s32 *)(*(s32 *)(continent + 16) + 24) = (s32)(u32)(new fn_0040e860(year = game_year, (s32)&competitions[ASIAN_CUP]));
    if (CONFEDERATIONS_CUP != -1) {
        *(s32 *)(*(s32 *)(continent + 16) + 28) = (u32)(new fn_0058b310(year = game_year, (s32)&competitions[CONFEDERATIONS_CUP]));
    } else {
        *(s32 *)(continent + 12) -= 1;
    }
    Date date(15, 7, 2001, -1);
    *(s16 *)(continent + 21) = date.day;
    *(s16 *)(continent + 27) = 2001;
    *(s8 *)(continent + 29) = 2;
    *(s32 *)(continent + 38) = 0;
    return 1;
}
