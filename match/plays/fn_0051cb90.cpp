#include "game.h"
struct T {
    void send_next_round_opponent_news(s32, s32);  // fn_00522950
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 fn_007875e0(s32);
};
#include "never_set.h"
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b7431c;
SLOT(31, V7c_0, void, (s32));
void before() {}

u32 Cup::schedule_tie_match(s16 round, s16 tie, s32 is_first_leg)
{
    s32 self = (s32)this;
    char frame__158[32];
    s32 value;
    s32 value_2;
    s32 value_3;
    u8 fixture[80];
    s32 result;
    Club *game_date_2;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s16 weekday_2;
    s32 year;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    Club *game_date_3;
    s32 value_13;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s32 value_17;
    char *text;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    Player *player;
    s32 value_22;
    s8 value_23;
    s16 world_reputation;
    s16 potential_ability;
    s16 value_24;
    s32 value_25;
    Competition *competition;
    s16 *pointer;
    s16 value_26;
    s8 value_27;
    s32 value_28;
    value_3 = *(s32 *)*(s32 *)(self + 4);
    if (tie == -1) {
        value_26 = *(s16 *)(*(s32 *)(self + 163) + round * 104 + 26);
        tie = 0;
        if (value_26 > 0) {
            value_28 = ((s32 *)*(s32 *)(self + 173))[round];
            while (1) {
                value_27 = *(s8 *)(tie * 53 + value_28 + 52);
                if (value_27 != 1) {
                    if (value_27 != 2) {
                        tie++;
                        if (tie >= value_26) {
                            break;
                        }
                    } else {
                        is_first_leg = 0;
                        goto L9_l;
                    }
                } else {
                    is_first_leg = 1;
                    goto L9_l;
                }
            }
            result = 0;
            return result;
        L9_l:;
            ;
            if (tie != -1) {
                goto L12_l;
            }
        }
        result = 0;
        return result;
    }
L12_l:;
    ;
    if (is_first_leg != 0) {
        *(s8 *)(((s32 *)*(s32 *)(self + 173))[round] + tie * 53 + 52) = 2;
    } else {
        value_17 = tie * 53;
        *(s8 *)(((s32 *)*(s32 *)(self + 173))[round] + value_17 + 52) = 3;
        value_21 = *(s32 *)(self + 173);
        value_20 = value_21 + round * 4;
        pointer = (s16 *)(((s32 *)value_21)[round] + value_17);
        if (*pointer != -1 && pointer[1] != -1) {
            competition = (Competition *)*(s32 *)(self + 4);
            if (competition != 0) {
                value_25 = *(s32 *)competition;
                *(s32 *)&fixture[20] = (s32)competition;
                *(s32 *)fixture = value_25;
            } else {
                *(s32 *)fixture = -1;
                *(s32 *)&fixture[20] = 0;
            }
            value_24 = *(s16 *)(self + 58);
            *(s16 *)&fixture[44] = *(s16 *)(self + 64);
            *(s16 *)&fixture[50] = value_24;
            value_22 = *(s32 *)(self + 163);
            value_6 = round * 104;
            value_2 = value_6;
            player = (Player *)(value_6 + value_22);
            potential_ability = player->potential_ability;
            if (*(s8 *)(value_6 + value_22 + 33) == 2) {
                potential_ability += 3;
            }
            *(s16 *)&fixture[48] = potential_ability;
            *(s16 *)&fixture[52] = player->home_reputation;
            *(s8 *)&fixture[58] = player->right_side;
            *(s16 *)&fixture[54] = player->current_reputation;
            world_reputation = player->world_reputation;
            *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xf4ff;
            *(s16 *)&fixture[56] = world_reputation;
            value_23 = *(s8 *)(self + 68);
            *(s8 *)&fixture[67] = -1;
            *(s8 *)&fixture[68] = -1;
            *(s8 *)&fixture[75] = -1;
            *(s8 *)&fixture[76] = -1;
            *(s8 *)&fixture[69] = -1;
            *(s8 *)&fixture[70] = -1;
            *(s8 *)&fixture[71] = -1;
            *(s8 *)&fixture[72] = -1;
            *(s8 *)&fixture[73] = -1;
            *(s8 *)&fixture[74] = -1;
            *(s32 *)&fixture[8] = -1;
            *(s8 *)&fixture[66] = value_23;
            NEVER_SET(fixture[60], 0x90);
            *(s8 *)&fixture[61] = 0;
            *(s8 *)&fixture[62] = 0;
            *(s8 *)&fixture[59] = -1;
            *(s8 *)&fixture[64] = 1;
            *(s8 *)&fixture[65] = 1;
            if (player->consistency < 2 && (s16)(*(s32 *)&fixture[56] & 2048) != 0) {
                *(s16 *)&fixture[56] = *(s8 *)(*(s32 *)(self + 167) + *(s16 *)(value_17 + *(s32 *)value_20) * 6 + 4) < *(s8 *)(*(s32 *)(self + 167) + *(s16 *)(value_17 + *(s32 *)value_20 + 2) * 6 + 4) ? 2048 : 0x1000;
                value_6 = value_2;
            }
            ((V7c_0 *)self)->call((u32)fixture);
            value_14 = *(s32 *)(self + 163);
            value_13 = value_6 + value_14;
            if (*(s8 *)(value_6 + value_14 + 33) < 2 && *(s8 *)(value_13 + 32) > 0) {
                *(s8 *)&fixture[78] = *(s8 *)&fixture[78] | 4;
            } else {
                *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xfbff;
            }
            value_19 = *(s32 *)(self + 173) + round * 4;
            text = (char *)*(s32 *)(self + 167);
            value = value_19;
            value_18 = *(s32 *)((s32)text + *(s16 *)(value_17 + *(s32 *)value_19) * 6);
            *(s32 *)&fixture[28] = value_18;
            if (value_18 != 0) {
                *(s32 *)&fixture[12] = *(s32 *)value_18;
            } else {
                *(s32 *)&fixture[12] = -1;
            }
            value_16 = *(s32 *)((s32)text + *(s16 *)(value_17 + *(s32 *)value + 2) * 6);
            *(s32 *)&fixture[32] = value_16;
            if (value_16 != 0) {
                *(s32 *)&fixture[16] = *(s32 *)value_16;
            } else {
                *(s32 *)&fixture[16] = -1;
            }
            value_15 = *(s16 *)(self + 64);
            *(s16 *)&fixture[40] = *(s8 *)(value_13 + 5) + value_15;
            *(s16 *)&fixture[42] = *(s16 *)(value_13 + 3);
            *(s8 *)&fixture[63] = *(s8 *)(value_13 + 6);
            if (round < *(s16 *)(self + 60) - 1) {
                *(s16 *)&fixture[38] = *(s16 *)(value_13 + 107);
                *(s16 *)&fixture[36] = *(s8 *)(value_13 + 109) + value_15;
            } else {
                *(s16 *)&fixture[38] = 0;
                *(s16 *)&fixture[36] = 0;
            }
            g_00dd7ef4->assign_match_stadium(*(s32 *)(value_13 + 19), (u32)fixture, *(s32 *)(self + 36));
            game_date_3 = (Club *)*(s32 *)&game_date;
            *(s32 *)((u8 *)&frame__158 + 28) = (s32)g_00ae2c94;
            *(s32 *)((u8 *)&frame__158 + 24) = (s32)game_date_3;
            value_12 = date_earlier((u32)((u8 *)&frame__158 + 24), (u32)&Date(*(s16 *)&fixture[42], *(s16 *)&fixture[40]));
            if (value_12 == 0) {
                Date result_2 = ((T *)&game_date)->add_days_to_date(1);
                *(s16 *)&fixture[42] = result_2.day;
                *(s16 *)&fixture[40] = result_2.year;
            }
            fixture_manager->schedule_fixture((Preferences *)fixture, 1);
            if ((((T *)g_00b7431c)->fn_007875e0(*(s32 *)&fixture[28]) != 0 || ((T *)g_00b7431c)->fn_007875e0(*(s32 *)&fixture[32]) != 0) && (s16)(*(s16 *)(value_6 + *(s32 *)(self + 163) + 13) & 256) == 0) {
                Message news(20, 0);
                ((NewsObject *)&news)->set_value(0, *(s32 *)*(s32 *)(self + 4));
                ((NewsObject *)&news)->set_value(1, *(s16 *)(self + 58));
                ((NewsObject *)&news)->set_value(2, *(s16 *)(value_6 + *(s32 *)(self + 163) + 7));
                ((NewsObject *)&news)->set_value(5, *(s8 *)(value_6 + *(s32 *)(self + 163) + 33) == 2);
                ((NewsObject *)&news)->set_value(6, *(s32 *)&fixture[4]);
                ((NewsObject *)&news)->set_value(7, *(u16 *)&fixture[42]);
                ((NewsObject *)&news)->set_value(8, *(u16 *)&fixture[40]);
                if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)&fixture[28]) != 0) {
                    ((NewsObject *)&news)->set_value(3, *(s32 *)&fixture[12]);
                    ((NewsObject *)&news)->set_value(4, *(s32 *)&fixture[16]);
                } else {
                    ((NewsObject *)&news)->set_value(3, *(s32 *)&fixture[16]);
                    ((NewsObject *)&news)->set_value(4, *(s32 *)&fixture[12]);
                }
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, (Club *)*(s32 *)&fixture[28]);
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, (Club *)*(s32 *)&fixture[32]);
            }
            if (*(s32 *)(g_00adadfc + value_3 * 4) != 0) {
                value_11 = *(s32 *)(self + 163);
                value_10 = value_6 + value_11;
                if (*(s8 *)(value_6 + value_11 + 33) == 2) {
                    if (*(s8 *)(value_10 + 32) > 0) {
                        *(s8 *)&fixture[78] = *(s8 *)&fixture[78] | 4;
                    } else {
                        *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xfbff;
                    }
                    *(s16 *)&fixture[48] = *(s16 *)(value_10 + 7) + 4;
                    {
                    Date date(*(s16 *)(value_10 + 3), (s16)(*(s8 *)(value_10 + 5) + *(s16 *)(self + 64)));
                    ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->add_days_to_date(*(u8 *)(value_6 + *(s32 *)(self + 163) + 34)));
                    year = *(s32 *)&date.year;
                    value_9 = *(s32 *)&date;
                    *(s16 *)&fixture[40] = year;
                    *(s16 *)&fixture[42] = value_9;
                    weekday_2 = ((Date *)(u32)&Date(value_9, year))->weekday();
                    }
                    if (weekday_2 != 5) {
                        *(s8 *)&fixture[63] = 2;
                        if (weekday_2 != 6) {
                            goto L61_l;
                        }
                    }
                    *(s8 *)&fixture[63] = 1;
                L61_l:;
                    ;
                    value_7 = *(s32 *)&fixture[32];
                    *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xf4ff;
                    *(s32 *)&fixture[32] = *(s32 *)&fixture[28];
                    value_8 = *(s32 *)&fixture[12];
                    *(s32 *)&fixture[12] = *(s32 *)&fixture[16];
                    value_5 = *(s32 *)(self + 163);
                    *(s32 *)&fixture[16] = value_8;
                    value_4 = *(s32 *)(self + 36);
                    *(s32 *)&fixture[28] = value_7;
                    g_00dd7ef4->assign_match_stadium(*(s32 *)(value_6 + value_5 + 19), (u32)fixture, value_4);
                    game_date_2 = (Club *)*(s32 *)&game_date;
                    *(s32 *)((u8 *)&frame__158 + 20) = (s32)g_00ae2c94;
                    *(s32 *)((u8 *)&frame__158 + 16) = (s32)game_date_2;
                    if (date_earlier((u32)((u8 *)&frame__158 + 16), (u32)&Date(*(s16 *)&fixture[42], *(s16 *)&fixture[40])) == 0) {
                        Date result_3 = ((T *)&game_date)->add_days_to_date(1);
                        *(s16 *)&fixture[42] = result_3.day;
                        *(s16 *)&fixture[40] = result_3.year;
                    }
                    fixture_manager->schedule_fixture((Preferences *)fixture, 1);
                }
            }
        } else {
            ((T *)self)->send_next_round_opponent_news(round, tie);
        }
    }
    result = 1;
    return result;
}
