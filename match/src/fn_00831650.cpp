#include "game.h"
struct fn_004c0c40 { u8 body[0xb2]; fn_004c0c40(s16, s32); };
struct fn_004c16f0 { u8 body[246]; fn_004c16f0(s16, s32); };
void before() {}

s32 create_north_american_club_comps(s32 continent)
{
    char file_name[256];
    char file_type[256];
    char *list;
    s32 unused = 0;
    if (continent == 0) {
        REPORT_ERROR(setup_source, 0x2ff9);
        return 0;
    } else {
        *(s16 *)(continent + 50) = 1;
        *(s16 *)(continent + 53) = game_year;
        *(s8 *)(continent + 52) = 6;
        *(s16 *)(continent + 55) = 5;
        *(s16 *)(continent + 65) = 1;
        *(s16 *)(continent + 68) = game_year;
        *(s8 *)(continent + 67) = 6;
        *(s16 *)(continent + 70) = 5;
        s16 year = g_00dd6eca;
        if (is_continent_selected((Continent *)*(s32 *)(continent + 4)) != 0) {
            *(s32 *)(continent + 12) = 2;
            list = (char *)allocate_zeroed(8, 1);
            *(s32 *)(continent + 16) = (s32)list;
            if (list == 0) {
                split_path(setup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x301d, g_00a81de8);
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, 0);
                return 0;
            }
            *(s32 *)*(s32 *)(continent + 16) = (s32)(new fn_004c0c40(year, (s32)&competitions[CONCACAF_CHAMPIONS_CUP]));
            *(s32 *)(*(s32 *)(continent + 16) + 4) = (s32)(new fn_004c16f0(year, (s32)&competitions[CONCACAF_MERCONORTE_CUP]));
        } else {
            *(s32 *)(continent + 12) = 0;
            *(s32 *)(continent + 16) = 0;
        }
        Date date(21, 1, 2001, -1);
        *(s16 *)(continent + 21) = date.day;
        *(s16 *)(continent + 27) = 2001;
        *(s8 *)(continent + 29) = 1;
        *(s32 *)(continent + 38) = 0;
        return 1;
    }
}
