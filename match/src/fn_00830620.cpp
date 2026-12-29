#include "game.h"
struct fn_00918200 { u8 body[0x102]; fn_00918200(s16, s32); };
struct fn_0092bf50 { u8 body[0x192]; fn_0092bf50(s16, s32); };
struct fn_0090f210 { u8 body[0xbb]; fn_0090f210(s16, s32); };
struct fn_009149f0 { u8 body[0xbd]; fn_009149f0(s16, s32); };
struct fn_009202b0 { u8 body[0xf0]; fn_009202b0(s16, s32); };
struct fn_0091df90 { u8 body[0xf7]; fn_0091df90(s16, s32); };
struct fn_00911bf0 { u8 body[0xfb]; fn_00911bf0(s16, s32); };

s32 create_world_cup_comps(s32 continent)
{
    char file_name[256];
    char file_type[256];
    char *list;
    s16 year;
    if (continent == 0) {
        REPORT_ERROR(setup_source, 0x2ede);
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
    *(s32 *)(continent + 12) = 7;
    list = (char *)allocate_zeroed(28, 1);
    *(s32 *)(continent + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x2efb, g_00a81d04);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(continent + 16) = (s32)(u32)(new fn_0092bf50(year = game_year, (s32)&competitions[FIFA_WORLD_CUP]));
    *(s32 *)(*(s32 *)(continent + 16) + 4) = (s32)(u32)(new fn_0090f210(year = game_year, (s32)&competitions[WORLD_CUP_AFRICAN_QUALIFYING_SECTION]));
    *(s32 *)(*(s32 *)(continent + 16) + 8) = (s32)(u32)(new fn_00911bf0(year = game_year, (s32)&competitions[WORLD_CUP_ASIAN_QUALIFYING_SECTION]));
    *(s32 *)(*(s32 *)(continent + 16) + 12) = (s32)(u32)(new fn_009149f0(year = game_year, (s32)&competitions[WORLD_CUP_CONCACAF_QUALIFYING_SECTION]));
    *(s32 *)(*(s32 *)(continent + 16) + 16) = (s32)(u32)(new fn_00918200(year = game_year, (s32)&competitions[WORLD_CUP_EUROPEAN_QUALIFYING_SECTION]));
    *(s32 *)(*(s32 *)(continent + 16) + 20) = (s32)(u32)(new fn_0091df90(year = game_year, (s32)&competitions[WORLD_CUP_OCEANIA_QUALIFYING_SECTION]));
    *(s32 *)(*(s32 *)(continent + 16) + 24) = (s32)(u32)(new fn_009202b0(year = game_year, (s32)&competitions[WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION]));
    Date date(25, 6, 2001, -1);
    *(s16 *)(continent + 21) = date.day;
    *(s16 *)(continent + 27) = 1996;
    *(s8 *)(continent + 29) = 2;
    *(s32 *)(continent + 38) = 0;
    return 1;
}
