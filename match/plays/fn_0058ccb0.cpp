#include "game.h"
extern "C" s32 g_00ae23a8;

Club *League::pick_entrant_nation(s32 competition, char *chosen, s16 chosen_count)
{
    s32 values[8];
    Club *latest_placed_club;
    Club *national_team;
    Club *national_team_2;
    s32 value = g_009cf360;
    values[0] = g_009cf260;
    values[2] = g_009cf488;
    values[5] = g_009cf224;
    values[6] = g_009cf300;
    s32 value_2 = g_009cf314;
    values[1] = value;
    s32 value_3 = g_009cf218;
    values[7] = value_2;
    values[3] = value_3;
    s32 value_4 = g_009cf4f8;
    values[4] = value_4;
    if (competition == -1) {
        s32 value_5 = g_009cf280;
        s16 year = this->year;
        values[0] = value_4;
        values[2] = g_009cf3d0;
        s32 value_6 = g_009cf368;
        values[1] = value_5;
        values[3] = value_6;
        if (year < 2002) {
            national_team_2 = get_national_team((Nation *)(g_00ae23a8 + value_5 * 290));
            s16 count = 0;
            if (chosen_count > 0) {
                while (1) {
                    if (((s32 *)chosen)[count] != (s32)national_team_2) {
                        count++;
                        if (count >= chosen_count) {
                            return national_team_2;
                        }
                    } else {
                        break;
                    }
                }
            } else {
                return national_team_2;
            }
        }
        while (1) {
            s32 result = random_below(4);
            national_team = get_national_team((Nation *)(g_00ae23a8 + values[result] * 290));
            s16 count_2 = 0;
            if (chosen_count > 0) {
                while (((s32 *)chosen)[count_2] != (s32)national_team) {
                    count_2++;
                    if (count_2 >= chosen_count) {
                        return national_team;
                    }
                }
            } else {
                return national_team;
            }
        }
        return national_team;
    }
    s32 value_7 = competition * 107;
    latest_placed_club = get_latest_placed_club((Competition *)(value_7 + (s32)competitions), 0);
    for (s16 i = 0; i < chosen_count; i++) {
        if (((s32 *)chosen)[i] == (s32)latest_placed_club) {
            latest_placed_club = get_latest_placed_club((Competition *)(value_7 + (s32)competitions), 1);
            break;
        }
    }
    for (s16 j = 0; j < chosen_count; j++) {
        if (((s32 *)chosen)[j] == (s32)latest_placed_club) {
            latest_placed_club = get_latest_placed_club((Competition *)(value_7 + (s32)competitions), 2);
            break;
        }
    }
    s8 count_3 = 0;
    while (count_3 < 8) {
        if (latest_placed_club != 0) {
            break;
        }
        latest_placed_club = get_national_team((Nation *)(g_00ae23a8 + values[count_3] * 290));
        for (s16 k = 0; k < chosen_count; k++) {
            if (((s32 *)chosen)[k] == (s32)latest_placed_club) {
                latest_placed_club = 0;
                break;
            }
        }
        count_3++;
    }
    return latest_placed_club;
}
