#include "game.h"
#pragma pack(push, 1)
struct R { u8 a[21]; u16 w; s32 v; u8 b[45]; };
#pragma pack(pop)
namespace here {
    s8 fn_00669360(s32);
}

u32 format_club_season(u16 year, s32 club, s32 out, s32 size)
{
    char unused[256];
    char unused_2[256];
    if (out == 0 || size < 10) {
        REPORT_ERROR(key_nation_source, 779);
        return 0;
    }
    if (club != 0 && is_human_club((Club *)club) == 0) {
        R *p = &((R *)(s32)nation_season_table)[here::fn_00669360(club)];
        if (p->v != 0) {
            if (year == 0) {
                year = game_year;
                if (game_date.day < p->w) {
                    year--;
                }
            }
            print_to_text((char *)out, g_009eb024, year, (year + 1) % 10);
            return 1;
        }
    }
    if (year == 0) {
        year = game_year;
    }
    print_to_text((char *)out, number_format, year);
    return 1;
}
