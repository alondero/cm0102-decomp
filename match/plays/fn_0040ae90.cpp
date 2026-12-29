#include "game.h"
namespace here {
    void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

u32 AsiaClubChamp::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    u8 whole_frame[512];
    if (stage != -1 && stage != 0) {
        if (stage != 1 && stage != 2) {
            if (stage == 3) {
                if (has_groups != 0) {
                    *(s32 *)has_groups = 0;
                }
                *(s16 *)team_total = 3;
                if (name_id != 0) {
                    *(s16 *)name_id = 0;
                }
                s32 final_rounds = allocate(312);
                if (final_rounds == 0) {
                    REPORT_ERROR(asia_club_champ_source, 293);
                    return 0;
                }
                set_round_day(final_rounds, 0, 26, 2, 1, 0, this->year);
                set_round_dates_with_time(final_rounds, 0, 24, 4, 1, 3, 2, this->year, 1);
                set_round_broadcast_slot(final_rounds, 0, 0, 3, 1, 3, 16);
                set_round_broadcast_slot(final_rounds, 0, 1, 3, 2, 3, 16);
                set_round_broadcast_slot(final_rounds, 0, 2, -1, -1, -1, 0);
                *(s16 *)(final_rounds + 7) = 130;
                *(s16 *)(final_rounds + 9) = 0;
                *(s16 *)(final_rounds + 11) = 0;
                *(s16 *)(final_rounds + 13) = 899;
                *(s8 *)(final_rounds + 23) = 6;
                *(s16 *)(final_rounds + 24) = 4;
                *(s16 *)(final_rounds + 26) = 2;
                *(s16 *)(final_rounds + 28) = 4;
                *(s16 *)(final_rounds + 15) = 0;
                *(s16 *)(final_rounds + 30) = 0;
                *(s8 *)(final_rounds + 32) = 0;
                *(s8 *)(final_rounds + 33) = 1;
                *(s8 *)(final_rounds + 34) = 0;
                *(s32 *)(final_rounds + 92) = 0;
                *(s32 *)(final_rounds + 96) = 0;
                *(s32 *)(final_rounds + 100) = 0;
                set_round_day(final_rounds, 1, 25, 4, 1, 4, this->year);
                set_round_dates_with_time(final_rounds, 1, 26, 4, 1, 5, 2, this->year, 16);
                *(s16 *)(final_rounds + 111) = 150;
                *(s16 *)(final_rounds + 113) = 1;
                *(s16 *)(final_rounds + 115) = 0;
                *(s16 *)(final_rounds + 117) = 131;
                *(s16 *)(final_rounds + 119) = 0;
                *(s8 *)(final_rounds + 127) = 6;
                *(s16 *)(final_rounds + 128) = 2;
                *(s16 *)(final_rounds + 130) = 1;
                *(s16 *)(final_rounds + 132) = 0;
                *(s16 *)(final_rounds + 134) = 0;
                *(s8 *)(final_rounds + 136) = 0;
                *(s8 *)(final_rounds + 137) = 1;
                *(s8 *)(final_rounds + 138) = 0;
                *(s32 *)(final_rounds + 196) = 0;
                *(s32 *)(final_rounds + 200) = 0;
                *(s32 *)(final_rounds + 204) = 0;
                set_round_day(final_rounds, 2, 25, 4, 1, 4, this->year);
                set_round_dates_with_time(final_rounds, 2, 26, 4, 1, 5, 1, this->year, 16);
                *(s16 *)(final_rounds + 215) = 140;
                *(s16 *)(final_rounds + 217) = 2;
                *(s16 *)(final_rounds + 219) = 0;
                *(s16 *)(final_rounds + 221) = 131;
                *(s16 *)(final_rounds + 223) = 0;
                *(s8 *)(final_rounds + 231) = 6;
                *(s16 *)(final_rounds + 232) = 2;
                *(s16 *)(final_rounds + 234) = 1;
                *(s16 *)(final_rounds + 236) = 0;
                *(s16 *)(final_rounds + 238) = 0;
                *(s8 *)(final_rounds + 240) = 0;
                *(s8 *)(final_rounds + 241) = 1;
                *(s8 *)(final_rounds + 242) = 0;
                *(s32 *)(final_rounds + 300) = 0;
                *(s32 *)(final_rounds + 304) = 0;
                *(s32 *)(final_rounds + 308) = 0;
                return final_rounds;
            }
            return 0;
        }
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = 0;
        *(s16 *)name_id = stage != 1 ? 1155 : 1154;
        s32 draw_rounds = allocate(195);
        if (draw_rounds == 0) {
            REPORT_ERROR(asia_club_champ_source, 259);
            return 0;
        }
        here::fn_0068a160(draw_rounds, 0, 21, 2, 1, 2, 1, this->year, 1);
        set_round_draw(draw_rounds, 0, 0, 2, 2, 3, 16);
        set_round_draw(draw_rounds, 0, 1, 2, 1, 3, 16);
        set_round_draw(draw_rounds, 0, 2, -1, -1, -1, 0);
        here::fn_0068a160(draw_rounds, 1, 23, 2, 1, 4, 1, this->year, 1);
        set_round_draw(draw_rounds, 1, 0, 4, 2, 3, 16);
        set_round_draw(draw_rounds, 1, 1, 4, 1, 3, 16);
        set_round_draw(draw_rounds, 1, 2, -1, -1, -1, 0);
        here::fn_0068a160(draw_rounds, 2, 25, 2, 1, 6, 1, this->year, 1);
        set_round_draw(draw_rounds, 2, 0, 6, 2, 3, 16);
        set_round_draw(draw_rounds, 2, 1, 6, 1, 3, 16);
        set_round_draw(draw_rounds, 2, 2, -1, -1, -1, 0);
        return draw_rounds;
    }
    if (has_groups != 0) {
        *(s32 *)has_groups = 0;
    }
    *(s16 *)team_total = 2;
    *(s16 *)name_id = stage != -1 ? 1153 : 1152;
    s32 knockout_rounds = allocate(208);
    if (knockout_rounds == 0) {
        REPORT_ERROR(asia_club_champ_source, 197);
        return 0;
    }
    set_round_day(knockout_rounds, 0, 1, 7, 0, 5, this->year);
    set_round_dates_with_time(knockout_rounds, 0, 23, 7, 0, 2, 2, this->year, 0);
    *(s16 *)(knockout_rounds + 7) = 10;
    *(s16 *)(knockout_rounds + 9) = 0;
    *(s16 *)(knockout_rounds + 11) = 0;
    *(s16 *)(knockout_rounds + 13) = 0;
    *(s8 *)(knockout_rounds + 23) = 4;
    *(s16 *)(knockout_rounds + 24) = 16;
    *(s16 *)(knockout_rounds + 26) = 8;
    *(s16 *)(knockout_rounds + 28) = 16;
    *(s16 *)(knockout_rounds + 15) = 131;
    *(s16 *)(knockout_rounds + 30) = 0;
    *(s8 *)(knockout_rounds + 32) = 0;
    *(s8 *)(knockout_rounds + 33) = 2;
    *(s8 *)(knockout_rounds + 34) = 21;
    *(s32 *)(knockout_rounds + 92) = 0;
    *(s32 *)(knockout_rounds + 96) = 0;
    *(s32 *)(knockout_rounds + 100) = 0;
    set_round_day(knockout_rounds, 1, 14, 8, 0, 3, this->year);
    set_round_dates_with_time(knockout_rounds, 1, 20, 8, 0, 2, 2, this->year, 0);
    *(s16 *)(knockout_rounds + 111) = 20;
    *(s16 *)(knockout_rounds + 113) = 1;
    *(s16 *)(knockout_rounds + 115) = 0;
    *(s16 *)(knockout_rounds + 117) = 0;
    *(s16 *)(knockout_rounds + 119) = 131;
    *(s8 *)(knockout_rounds + 127) = 4;
    *(s16 *)(knockout_rounds + 128) = 8;
    *(s16 *)(knockout_rounds + 130) = 4;
    *(s16 *)(knockout_rounds + 132) = 0;
    *(s16 *)(knockout_rounds + 134) = 0;
    *(s8 *)(knockout_rounds + 136) = 0;
    *(s8 *)(knockout_rounds + 137) = 2;
    *(s8 *)(knockout_rounds + 138) = 7;
    *(s32 *)(knockout_rounds + 196) = 0;
    *(s32 *)(knockout_rounds + 200) = 0;
    *(s32 *)(knockout_rounds + 204) = 0;
    return knockout_rounds;
    return 0;
}
