#include "game.h"
struct fn_005837c0 { u8 body[0xb2]; fn_005837c0(s16, s32); };
struct fn_009022e0 { u8 body[179]; fn_009022e0(s16, s32); };
struct fn_00632fb0 { u8 body[182]; fn_00632fb0(s16, s32); };
struct fn_0057a100 { u8 body[178]; fn_0057a100(s16, s32); };
void before() {}

s32 create_european_club_comps(s32 continent)
{
    char file_name[256];
    char file_type[256];
    s16 year;
    char *list;
    s32 unused = 0;
    if (continent == 0) {
        REPORT_ERROR(setup_source, 0x2fac);
        return 0;
    } else {
        *(s16 *)(continent + 50) = 23;
        *(s16 *)(continent + 53) = game_year;
        *(s8 *)(continent + 52) = 5;
        *(s16 *)(continent + 55) = -1;
        *(s16 *)(continent + 65) = 20;
        *(s16 *)(continent + 68) = game_year;
        *(s8 *)(continent + 67) = 4;
        *(s16 *)(continent + 70) = 5;
        if (is_continent_selected((Continent *)*(s32 *)(continent + 4)) != 0) {
            *(s32 *)(continent + 12) = 4;
            list = (char *)allocate_zeroed(16, 1);
            *(s32 *)(continent + 16) = (s32)list;
            if (list == 0) {
                split_path(setup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x2fcd, g_00a81dac);
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, 0);
                return 0;
            }
            *(s32 *)*(s32 *)(continent + 16) = (s32)(new fn_005837c0(year = game_year, (s32)&competitions[EUROPEAN_CHAMPIONS_CUP]));
            *(s32 *)(*(s32 *)(continent + 16) + 4) = (s32)(new fn_009022e0(year = game_year, (s32)&competitions[UEFA_CUP]));
            *(s32 *)(*(s32 *)(continent + 16) + 8) = (s32)(new fn_00632fb0(year = game_year, (s32)&competitions[INTER_TOTO_CUP]));
            *(s32 *)(*(s32 *)(continent + 16) + 12) = (s32)(new fn_0057a100(year = game_year, (s32)&competitions[EUROPEAN_SUPER_CUP]));
        } else {
            *(s32 *)(continent + 12) = 0;
            *(s32 *)(continent + 16) = 0;
        }
        Date date(21, 5, 2001, -1);
        *(s16 *)(continent + 21) = date.day;
        *(s16 *)(continent + 27) = 2001;
        *(s8 *)(continent + 29) = 1;
        *(s32 *)(continent + 38) = 0;
        return 1;
    }
}
