#include "game.h"
struct T {
    s32 apply_euro_config(s32, s16);  // fn_009059e0
};
namespace here {
    s32 fn_00945333(s32, s32, s32, s32) throw();
}

s16 UefaSeeding::build_club_entries(s32 out_list)
{
    char unused[256];
    char unused_2[256];
    char *list;
    Club *club;
    s16 count = 0;
    list = (char *)allocate(club_count * 12);
    *(s32 *)out_list = (s32)list;
    if (list == 0) {
        REPORT_ERROR(uefa_seeding_source, 749);
        return 0;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i++, club = club + 1) {
            if (club->nation != 0 && is_human_club(club) == 0 && club->nation->continent != 0 && *(s32 *)club->nation->continent == g_009cfa10) {
                club->euro_flag = -1;
                *(s32 *)((s32)g_00ae2d14 + *(s32 *)club * 6) = -1;
                *(s32 *)((s32)list + count * 12) = (s32)club;
                *(s32 *)((s32)list + count * 12 + 4) = *(s32 *)club->nation;
                *(s8 *)((s32)list + count * 12 + 8) = club->reputation / 500;
                if (club->last_division != 0) {
                    *(s16 *)((s32)list + count * 12 + 9) = club->last_division->reputation;
                    *(s8 *)((s32)list + count * 12 + 11) = club->last_position;
                    if (club->last_division->nation == 0 || club->last_division->nation->league_selected == 0) {
                        club->last_division = 0;
                        club->last_position = 0;
                    }
                } else {
                    *(s16 *)((s32)list + count * 12 + 9) = -1;
                    *(s8 *)((s32)list + count * 12 + 11) = 127;
                }
                count++;
            }
    }
    s32 result = here::fn_00945333((s32)list, count, 12, (u32)compare_club_entries);
    if (*(s16 *)&this->year == 2001) {
        result = ((T *)this)->apply_euro_config((s32)list, count);
    }
    return (u16)count;
}
