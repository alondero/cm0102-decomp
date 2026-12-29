#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    void add_player_fatigue(s32, s32, s32);  // fn_0062bd10
    s8 pick_injury_type(s32, s32, s32);  // fn_0062d140
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};
#include "never_set.h"
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)

void Injury::apply_match_fatigue(s32 match, char *team_data)
{
    s32 left;
    s8 index;
    s32 item;
    Person *player;
    s32 value;
    s32 value_2;
    s32 value_3;
    s8 injury_type;
    s8 severity;
    s8 category;
    s8 value_4;
    LinkedList *match_knocks;
    s32 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s32 value_9;
    NEVER_SET(severity, 0);
    value_3 = (s32)(team_data + 448);
    for (left = 2; left != 0; left--) {
        index = 0;
        value_2 = value_3;
        while (index < 20) {
            value = *(s32 *)(value_2 - 48);
            if (value != -1) {
                player = (Person *)(*(s32 *)g_00ae23bc + value * 110);
                if (player == 0 || *(s32 *)player < person_count) {
                    if (team_data[76] != 0) {
                        if (index < 11) {
                            value_6 = 90;
                            goto L18_l;
                        }
                    } else if (index < 11) {
                        value_6 = *(s8 *)(value_2 + 4);
                        if (value_6 <= -1) {
                            value_6 = *(s8 *)value_2;
                            if (value_6 <= -1) {
                                value_6 = team_data[77];
                            }
                        }
                        goto L18_l;
                    }
                    value_7 = *(s8 *)(value_2 + 2);
                    if (value_7 == -1) {
                        value_6 = 0;
                    } else {
                        value_8 = *(s8 *)(value_2 + 4);
                        if (value_8 <= -1) {
                            value_8 = *(s8 *)value_2;
                            if (value_8 <= -1) {
                                value_8 = team_data[77];
                            }
                        }
                        value_6 = value_8 - value_7;
                    }
                L18_l:;
                    ;
                    value_9 = 0x2710 - *(s16 *)(value_2 + 6);
                    value_5 = value_9 / 100;
                    *(s16 *)&value_9 = value_6;
                    value_5 += value_9;
                    if (*(s8 *)(match + 64) == 0) {
                        value_5 = (s16)value_5 / 2;
                    } else if (*(s8 *)&player->year_of_birth > random_below(3) + 33) {
                        value_5 = (s32)((double)(s16)value_5 * 1.25);
                    } else if (*(s8 *)&player->year_of_birth < -random_below(5) + 23) {
                        value_5 = value_5 * 2;
                    }
                    if (((T *)&g_00dd6ec8)->fn_00456740(*(s32 *)&game_date, (s32)g_00ae2c94) != 0) {
                        value_5 = 0;
                    }
                    ((T *)this)->add_player_fatigue((s32)player, *(s16 *)(value_2 + 6), value_5);
                    if (*(s8 *)(value_2 - 17) != 0) {
                        match_knocks = this->match_knocks;
                        if (match_knocks != 0) {
                            match_knocks->field_a = match_knocks->field_2;
                            item = this->match_knocks->next_item();
                            if (item != 0) {
                                do {
                                    if (*(s32 *)item == value) {
                                        category = *(s8 *)(item + 4);
                                        if (category != 7 || player->player->goalkeeper >= 15) {
                                            value_4 = *(s8 *)(item + 5);
                                            if (value_4 > 95) {
                                                severity = 2;
                                            } else if (value_4 > 65) {
                                                severity = 1;
                                            } else if (value_4 > 50) {
                                                severity = 0;
                                            }
                                            injury_type = ((T *)this)->pick_injury_type(category, severity, (s32)player);
                                            if (injury_type > -1) {
                                                clear_player_injury(player, 0);
                                                if (*(s32 *)match == -2) {
                                                    ((T *)this)->fn_0062d250(injury_type, 0, (s32)player, 0, 1, -1, 0, 0);
                                                } else {
                                                    ((T *)this)->fn_0062d250(injury_type, 0, (s32)player, match, 1, -1, 0, 0);
                                                }
                                            }
                                        }
                                    }
                                    item = this->match_knocks->next_item();
                                } while (item != 0);
                            }
                        }
                    }
                }
            }
            index++;
            value_2 += 73;
        }
        value_3 += 1573;
    }
}
