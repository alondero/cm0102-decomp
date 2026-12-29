#include "game.h"
extern "C" u8 g_00adadfc[];

void __stdcall fn_00690c30(s32 club, s32 kind_out, s32 value_out)
{
    CompStats *comp_stats;
    Competition *competition;
    competition = (Competition *)*(s32 *)(club + 87);
    if (competition != 0) {
        s32 value = ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)competition];
        if (value != 0) {
            comp_stats = (CompStats *)*(s32 *)(value + 8);
            if (comp_stats != 0) {
                s32 club_record = (s32)comp_stats->find_club_record((Club *)club);
                if (club_record != 0) {
                    if (*(s32 *)(club_record + 25) > 1 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(club_record + 37), (Person *)*(s32 *)(club_record + 41)) < 10) {
                        *(s8 *)kind_out = 1;
                        *(s8 *)value_out = *(s8 *)(club_record + 25);
                        return;
                    }
                    if (*(s32 *)(club_record + 45) > 1 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(club_record + 57), (Person *)*(s32 *)(club_record + 61)) < 10) {
                        *(s8 *)kind_out = 3;
                        *(s8 *)value_out = *(s8 *)(club_record + 45);
                        return;
                    }
                    if (*(s32 *)(club_record + 85) > 1 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(club_record + 97), (Person *)*(s32 *)(club_record + 101)) < 10) {
                        *(s8 *)kind_out = 4;
                        *(s8 *)value_out = *(s8 *)(club_record + 85);
                        return;
                    }
                    if (*(s32 *)(club_record + 65) > 1 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(club_record + 77), (Person *)*(s32 *)(club_record + 81)) < 10) {
                        *(s8 *)kind_out = 2;
                        *(s8 *)value_out = *(s8 *)(club_record + 65);
                        return;
                    }
                    *(s8 *)kind_out = 5;
                    *(s8 *)value_out = 0;
                    return;
                }
                *(s8 *)kind_out = 5;
                *(s8 *)value_out = 0;
                return;
            }
        }
    }
    *(s8 *)kind_out = 5;
    *(s8 *)value_out = 0;
}
