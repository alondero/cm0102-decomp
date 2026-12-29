#include "game.h"
extern "C" s32 g_00de1f54;

u8 PlayerRegen::decide_unused_retirement(Person *person, s32 out_record)
{
    Club *club;
    s8 retires;
    s8 value;
    s32 value_2;
    s8 value_3;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    NonPlayer *staff_data;
    value_2 = 0;
    retires = 0;
    if (((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->is_on_shortlist(person, 0) == 0) {
        staff_data = person->non_player;
        if (staff_data == 0) {
            if (person->player == 0) {
                value_2 = 1;
            }
            value = value_2;
            value_3 = value_2;
            value_4 = value_2;
            value_5 = value_2;
            value_6 = value_2;
            retires = value_2;
            if (staff_data == 0) {
                retires = value_6;
                if (person->player != 0) {
                    if (((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->is_on_shortlist(person, 0) == 0) {
                        retires = value_5;
                        if (person->club == 0) {
                            retires = value_4;
                            if (person->national_job_nation == 0) {
                                retires = value_3;
                                if (*(u16 *)&game_year * 365 + *(s16 *)&game_date - *(u16 *)&person->joined_club.year * 365 - person->joined_club.day > 365) {
                                    retires = value;
                                    if (random_below(person->player->current_reputation) >= 750) {
                                        goto L16_l;
                                    }
                                    goto L17_l;
                                }
                                goto L16_l;
                            }
                            goto L16_l;
                        }
                        goto L16_l;
                    }
                    return 0;
                }
                goto L16_l;
            }
        }
        if (person->club == 0 && person->national_job_nation == 0) {
            if (staff_data->current_reputation < 50) {
                if (random_below(5) == 0) {
                    goto L17_l;
                }
            }
        } else {
            return 0;
        }
    L16_l:;
        ;
        if (retires == 0) {
            return 0;
        }
    L17_l:;
        ;
        *(s32 *)out_record = *(s32 *)person;
        *(s8 *)(out_record + 24) = 16;
        *(s8 *)(out_record + 25) = 0;
        club = person->club;
        if (club != 0) {
            *(s32 *)(out_record + 4) = *(s32 *)club;
        } else {
            *(s32 *)(out_record + 4) = -1;
        }
        *(s16 *)(out_record + 8) = *(s16 *)&game_date;
        *(s16 *)(out_record + 10) = game_year;
        *(s16 *)(out_record + 16) = *(s16 *)&game_date;
        *(s16 *)(out_record + 18) = game_year;
        return 1;
    }
    return 0;
}
