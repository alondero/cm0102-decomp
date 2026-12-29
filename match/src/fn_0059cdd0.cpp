#include "game.h"
struct T {
    s32 fn_00456770(s32, s32);
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s8 fn_00669360(s32);
}

void Finance::close_finance_season(s32 competition_group)
{
    char unused[256];
    char unused_2[256];
    Finance *finance;
    Club *clubs_2;
    Nation *nation;
    if (((T *)&game_date)->fn_00456770(*(s32 *)&g_00dd6ec8, (s32)g_00dd6ecc) == 0) {
        s32 value = 0;
        if (competition_group == 0) {
            REPORT_ERROR(finance_source, 0x1612);
            return;
        }
        clubs_2 = clubs;
        s32 club_count_2 = 0;
        finance = this;
        if (club_count > 0) {
            while (1) {
                if (is_human_club(clubs_2) == 0) {
                    if (clubs_2->division != 0) {
                        nation = clubs_2->nation;
                        if (nation != 0 && (nation->league_selected != 0 || clubs_2->reputation >= 0x1388) && (u32)nation_season_table + here::fn_00669360((s32)clubs_2) * 72 == competition_group) {
                            finance->review_club_spending(clubs_2);
                            memcpy((s32 *)(finance->field_0 + value + 192), (s32 *)(finance->field_0 + value + 272), 80);
                            memset((s32 *)(this->field_0 + value + 272), 0, 80);
                            finance = this;
                        }
                    }
                    club_count_2++;
                    value += 359;
                    clubs_2++;
                    if (club_count_2 >= club_count) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
}
