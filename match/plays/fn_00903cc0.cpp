#include "game.h"

u32 UefaSeeding::allocate_nation_places()
{
    u8 whole_frame[512];
    s32 result;
    s8 third_pick;
    s32 third_bonus;
    s8 i;
    s8 second_pick;
    s32 second_bonus;
    s8 first_pick;
    s32 first_bonus;
    s32 excluded_id;
    s32 record;
    s32 row;
    s8 intertoto_count;
    s16 game_year_2;
    s32 third_id;
    s32 value;
    s32 second_id;
    s32 nation_id;
    i = 0;
    intertoto_count = 0;
    if (this->nation_count > 0) {
        third_bonus = 255;
        second_bonus = 255;
        first_bonus = 255;
        do {
            row = i * 18 + (s32)this;
            nation_id = *(s32 *)row;
            record = row;
            if (nation_id == g_009cf2fc) {
                first_bonus = (u8)i;
            } else if (nation_id == g_009cf470) {
                second_bonus = (u8)i;
            } else if (nation_id == g_009cf240) {
                third_bonus = (u8)i;
            }
            if (nation_id == g_009cf3a0) {
                *(s8 *)(record + 12) = 0;
            }
            if (i < 3) {
                *(s8 *)(record + 12) = 4;
            } else if (i < 6) {
                *(s8 *)(record + 12) = 3;
            } else if (i < 15) {
                *(s8 *)(record + 12) = 2;
            } else if (i < 48) {
                *(s8 *)(record + 12) = 1;
            } else {
                *(s8 *)(record + 12) = 0;
            }
            second_id = *(s32 *)record;
            if (second_id == g_009cf3a0 || second_id == g_009cf450) {
                *(s8 *)(record + 13) = 0;
            }
            if (i < 6) {
                *(s8 *)(record + 13) = 3;
            } else if (i < 8) {
                *(s8 *)(record + 13) = 4;
            } else if (i < 15) {
                *(s8 *)(record + 13) = 2;
            } else if (i < 21) {
                *(s8 *)(record + 13) = 3;
            } else if (i < 48) {
                *(s8 *)(record + 13) = 2;
            } else if (i < 50) {
                *(s8 *)(record + 13) = 1;
            }
            third_id = *(s32 *)record;
            if (third_id != g_009cf3d4 && third_id != g_009cf450 && third_id != g_009cf20c && third_id != g_009cf258 && third_id != g_009cf3a0) {
                if (third_id == g_009cf45c) {
                    *(s8 *)(record + 14) = 1;
                    goto L66_l;
                }
                game_year_2 = game_year;
                if (third_id == g_009cf300 && game_year_2 == 2001) {
                    *(s8 *)(record + 14) = 4;
                    goto L66_l;
                }
                if (third_id == g_009cf314 && game_year_2 == 2001) {
                    *(s8 *)(record + 14) = 3;
                    goto L66_l;
                }
                value = g_009cf434;
                if (third_id != value && third_id != g_009cf408 && third_id != g_009cf488 && third_id != g_009cf448 || game_year_2 != 2001) {
                    if (third_id == g_009cf2e4 && game_year_2 != 2001) {
                        *(s8 *)(record + 14) = 1;
                        goto L66_l;
                    }
                    if ((third_id == g_009cf360 || third_id == value) && game_year_2 == 2001) {
                        *(s8 *)(record + 14) = 1;
                        goto L66_l;
                    }
                    if (intertoto_count >= 16 && (third_id != g_009cf244 || game_year_2 != 2000)) {
                        if (intertoto_count < 43) {
                            intertoto_count++;
                            *(s8 *)(record + 14) = 1;
                            goto L66_l;
                        }
                        intertoto_count++;
                        *(s8 *)(record + 14) = 0;
                        goto L66_l;
                    }
                    intertoto_count++;
                    *(s8 *)(record + 14) = 2;
                    goto L66_l;
                }
            }
            *(s8 *)(record + 14) = 0;
        L66_l:;
            ;
            i++;
        } while (i < this->nation_count);
    } else {
        third_bonus = 255;
        second_bonus = 255;
        first_bonus = 255;
    }
    if (game_year == 2001) {
        if ((s8)first_bonus == -1 || (s8)second_bonus == -1 || (s8)third_bonus == -1) {
            REPORT_ERROR(uefa_seeding_source, 645);
        }
        first_pick = first_bonus;
        second_pick = second_bonus;
        third_pick = third_bonus;
        goto L74_l;
    }
L73_l:;
    ;
    first_pick = random_below(this->nation_count);
    second_pick = random_below(this->nation_count);
    third_pick = random_below(this->nation_count);
L74_l:;
    ;
    if (first_pick != -1 && second_pick != -1 && third_pick != -1 && first_pick != second_pick && first_pick != third_pick && second_pick != third_pick) {
        excluded_id = g_009cf360;
        if (*(s32 *)((s32)this + first_pick * 18) != excluded_id && *(s32 *)((s32)this + second_pick * 18) != excluded_id && *(s32 *)((s32)this + third_pick * 18) != excluded_id) {
            result = (s32)this + third_pick * 18 + 13;
            *(s8 *)((s32)this + first_pick * 18 + 13) += 1;
            *(s8 *)((s32)this + second_pick * 18 + 13) += 1;
            *(s8 *)result += 1;
            return result;
        }
    }
    goto L73_l;
}
