#include "game.h"
struct Yr { u16 v; Yr(u16 x) : v(x) {} };
struct fn_00632080 { u8 body[0xb2]; fn_00632080(Yr, s32); };
struct fn_0092b4b0 { u8 body[0xb2]; fn_0092b4b0(Yr, s32); };
struct fn_00929140 { u8 body[0xf6]; fn_00929140(Yr, s32); };

s32 create_world_club_comps(s32 continent)
{
    char file_name[256];
    char file_type[256];
    s32 result;
    char *list;
    if (continent == 0) {
        REPORT_ERROR(setup_source, 0x2f69);
        result = 0;
    } else {
        *(s16 *)(continent + 50) = 1;
        *(s16 *)(continent + 53) = game_year;
        *(s8 *)(continent + 52) = 6;
        *(s16 *)(continent + 55) = 5;
        *(s16 *)(continent + 65) = 1;
        *(s16 *)(continent + 68) = game_year;
        *(s8 *)(continent + 67) = 6;
        *(s16 *)(continent + 70) = 5;
        if (INTER_AMERICAN_CUP == -1) {
            *(s32 *)(continent + 12) = 2;
        } else {
            *(s32 *)(continent + 12) = 3;
        }
        list = (char *)allocate_zeroed(*(s32 *)(continent + 12) * 4, 1);
        *(s32 *)(continent + 16) = (s32)list;
        if (list == 0) {
            split_path(setup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x2f88, g_00a81d74);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            result = 0;
        } else {
            *(s32 *)*(s32 *)(continent + 16) = (s32)(u32)(new fn_00929140(Yr(game_year), (s32)&competitions[FIFA_CLUB_WORLD_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(continent + 16) + 4) = (s32)(u32)(new fn_0092b4b0(Yr(game_year), (s32)&competitions[WORLD_CLUB_CUP]));
            if (INTER_AMERICAN_CUP != -1) {
                *(s32 *)(*(s32 *)(continent + 16) + 8) = (s32)(u32)(new fn_00632080(Yr(game_year), (s32)&competitions[INTER_AMERICAN_CUP]));
            }
            Date date(20, 5, 2001, -1);
            *(s16 *)(continent + 21) = date.day;
            *(s16 *)(continent + 27) = 2001;
            *(s8 *)(continent + 29) = 1;
            *(s32 *)(continent + 38) = 0;
            result = 1;
        }
    }
    return result;
}
