#include "game.h"
struct T {

};
extern "C" s32 g_00b7431c;
void before() {}

void Cup::send_next_round_opponent_news(s16 round, s16 tie)
{
    Club *away_two;
    s16 value;
    s16 *pointer;
    s16 value_2;
    s16 *pointer_2;
    s32 round_ties;
    char *entrants;
    Club *known_other;
    s16 value_3;
    Club *home_two;
    s16 value_4;
    Club *away_one;
    s16 value_5;
    s16 *pointer_3;
    s16 value_6;
    Club *known_club;
    s16 value_7;
    Club *home_one;
    s16 value_8;
    s32 value_9;
    round_ties = this->round_ties;
    known_club = 0;
    pointer_2 = (s16 *)(((s32 *)round_ties)[round] + tie * 53);
    value_7 = *pointer_2;
    if (value_7 == -1 || pointer_2[1] == -1) {
        value_9 = round * 104;
        if (*(s16 *)(this->round_table + value_9 + 26) >= 2) {
            if (value_7 == -1) {
                value_6 = pointer_2[7];
                if (value_6 != -1) {
                    pointer_3 = (s16 *)(pointer_2[5] * 53 + ((s32 *)round_ties)[value_6]);
                    value_8 = *pointer_3;
                    if (value_8 != -1) {
                        value_5 = pointer_3[1];
                        if (value_5 != -1) {
                            entrants = this->entrants;
                            home_one = (Club *)*(s32 *)((s32)entrants + value_8 * 6);
                            if (home_one == 0) {
                                home_one = 0;
                            }
                            away_one = (Club *)*(s32 *)((s32)entrants + value_5 * 6);
                            if (away_one == 0) {
                                away_one = 0;
                            }
                        } else {
                            return;
                        }
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            } else {
                entrants = this->entrants;
                known_club = (Club *)*(s32 *)((s32)entrants + value_7 * 6);
                away_one = 0;
                home_one = 0;
                if (known_club != 0) {
                    away_one = 0;
                    home_one = 0;
                } else {
                    known_club = 0;
                }
            }
            value_3 = pointer_2[1];
            if (value_3 == -1) {
                value_2 = pointer_2[8];
                if (value_2 != -1) {
                    pointer = (s16 *)(pointer_2[6] * 53 + ((s32 *)round_ties)[value_2]);
                    value_4 = *pointer;
                    if (value_4 != -1) {
                        value = pointer[1];
                        if (value != -1) {
                            home_two = (Club *)*(s32 *)((s32)entrants + value_4 * 6);
                            if (home_two == 0) {
                                home_two = 0;
                            }
                            away_two = (Club *)*(s32 *)((s32)entrants + value * 6);
                            if (away_two != 0) {
                                known_other = 0;
                                goto L24_l;
                            }
                        } else {
                            return;
                        }
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            } else {
                known_other = (Club *)*(s32 *)((s32)entrants + value_3 * 6);
                if (known_other != 0) {
                    home_two = 0;
                    goto L23_l;
                }
                home_two = 0;
            }
            known_other = 0;
        L23_l:;
            ;
            away_two = 0;
        L24_l:;
            ;
            Message news(38, 0);
            ((NewsObject *)&news)->set_value(0, *(s32 *)this->competition);
            ((NewsObject *)&news)->set_value(1, this->field_3a);
            ((NewsObject *)&news)->set_value(2, *(s16 *)(this->round_table + value_9 + 7));
            if (known_club != 0) {
                ((NewsObject *)&news)->set_value(3, *(s32 *)known_club);
                ((NewsObject *)&news)->set_value(4, -1);
            } else {
                ((NewsObject *)&news)->set_value(3, *(s32 *)home_one);
                ((NewsObject *)&news)->set_value(4, *(s32 *)away_one);
            }
            if (known_other != 0) {
                ((NewsObject *)&news)->set_value(5, *(s32 *)known_other);
                ((NewsObject *)&news)->set_value(6, -1);
            } else {
                ((NewsObject *)&news)->set_value(5, *(s32 *)home_two);
                ((NewsObject *)&news)->set_value(6, *(s32 *)away_two);
            }
            if (known_club != 0) {
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, known_club);
            } else {
                if (home_one != 0) {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, home_one);
                }
                if (away_one != 0) {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, away_one);
                }
            }
            if (known_other != 0) {
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, known_other);
            } else {
                if (home_two != 0) {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, home_two);
                }
                if (away_two != 0) {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, away_two);
                }
            }
        }
    }
}
