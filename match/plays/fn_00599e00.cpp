#include "game.h"
extern "C" s32 g_00ae2a38;
struct T {

};

u8 Finance2::expand_stadium(s32 seats_wanted, s32 capacity_wanted, s32 date, s8 check_funds)
{
    s32 self = (s32)this;
    s32 new_standing;
    s32 new_seats;
    s32 seating_capacity;
    Stadium *stadium;
    s32 capacity;
    s16 value;
    s16 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 expansion_capacity;
    s64 value_8;
    s32 value_9;
    s32 value_10;
    s64 value_11;
    s32 value_12;
    s64 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s8 value_19;
    s32 value_20;
    s32 value_21;
    s32 expansion_capacity_2;
    value = 0;
    if (is_human_club(&clubs[*(s32 *)(self + 8)]) != 0) {
        return 0;
    }
    stadium = clubs[*(s32 *)(self + 8)].stadium;
    if (stadium == 0) {
        return 0;
    }
    seating_capacity = stadium->seating_capacity;
    new_seats = seats_wanted - seating_capacity;
    if (new_seats < 0) {
        new_seats = 0;
    }
    if (seats_wanted == capacity_wanted) {
        capacity = stadium->capacity;
        new_standing = 0;
        if (capacity > seats_wanted) {
            value_5 = capacity - seating_capacity;
            if (value_5 > 0) {
                new_seats += value_5;
            }
        }
    } else {
        capacity = stadium->capacity;
        new_standing = capacity_wanted - capacity - new_seats;
        if (new_standing < 0) {
            new_standing = 0;
        }
    }
    if (new_seats != 0 || new_standing != 0) {
        if (new_seats > seating_capacity) {
            value_3 = capacity - seating_capacity;
            value_2 = value_3;
            if (value_3 > 0) {
                value_4 = new_seats - seating_capacity;
                value = value_4;
                if (value_4 >= value_3) {
                    value = value_2;
                }
            }
        }
        if (check_funds != 0) {
            if (capacity > 0x1d4c0) {
                return 0;
            }
            expansion_capacity_2 = capacity + new_standing + new_seats;
            if (stadium->expansion_capacity < expansion_capacity_2) {
                stadium->expansion_capacity = expansion_capacity_2;
            }
            value_9 = new_seats / 1000 * 0xb71b0 + new_seats * 125 + value * 75 + new_standing * 50 + 0xb71b0;
            value_17 = *(s32 *)(self + 8);
            value_18 = (s32)clubs + value_17;
            value_16 = value_17 * 580 + value_18;
            value_21 = *(s32 *)(value_16 + 191);
            value_15 = value_16;
            if (value_21 != 0) {
                value_20 = *(s32 *)(value_21 + 105);
                if (value_20 != 0) {
                    value_11 = value_9;
                    if (value_11 >= *(s64 *)self) {
                        value_19 = *(s8 *)(value_20 + 32);
                        if (value_9 >= value_19 * 0x7a120) {
                            if (value_19 < 20) {
                                *(s8 *)(value_20 + 32) = value_19 + 1;
                            }
                            return 0;
                        }
                    }
                    *(s32 *)(*(s32 *)(value_15 + 105) + 60) += (s16)(new_standing + new_seats);
                    clubs[*(s32 *)(self + 8)].stadium->seating_capacity += (s16)(new_seats + value);
                    if (random_below(clubs[*(s32 *)(self + 8)].chairman->non_player->resources) == 0) {
                        value_13 = *(s64 *)self;
                        if (value_11 > value_13 && value_9 < clubs[*(s32 *)(self + 8)].chairman->non_player->resources * 0x7a120) {
                            value_14 = *(s32 *)(self + 180) + value_9;
                            *(s32 *)(self + 340) += value_9;
                            *(s32 *)(self + 180) = value_14;
                            *(s64 *)self = value_13 + value_11;
                        }
                    }
                    value_12 = *(s32 *)(self + 300) + value_9;
                    *(s32 *)(self + 140) += value_9;
                    *(s32 *)(self + 300) = value_12;
                    *(s64 *)self -= value_11;
                    if (value != 0 && new_standing == 0) {
                        ((Finance *)(T *)g_00ae2a38)->post_finance_club_news(*(s32 *)(self + 8), date, new_standing);
                        goto L58_l;
                    }
                    goto L54_l;
                }
            }
            value_8 = value_9;
            if (value_8 >= *(s64 *)self && value_9 >= 0xf4240 && random_below(5) != 0) {
                return 0;
            }
            clubs[*(s32 *)(self + 8)].stadium->capacity += (s16)(new_standing + new_seats);
            clubs[*(s32 *)(self + 8)].stadium->seating_capacity += (s16)(new_seats + value);
            value_10 = *(s32 *)(self + 140) + value_9;
            *(s32 *)(self + 300) += value_9;
            *(s32 *)(self + 140) = value_10;
            *(s64 *)self -= value_8;
            if (value != 0 && new_standing == 0) {
                ((Finance *)(T *)g_00ae2a38)->post_finance_club_news(*(s32 *)(self + 8), date, new_standing);
                goto L58_l;
            }
        L54_l:;
            ;
            ((Finance *)(T *)g_00ae2a38)->post_finance_club_news(*(s32 *)(self + 8), date, 1);
        L58_l:;
            ;
            if (seats_wanted == capacity_wanted) {
                clubs[*(s32 *)(self + 8)].stadium->seating_capacity = clubs[*(s32 *)(self + 8)].stadium->capacity;
                return 1;
            }
        } else {
            expansion_capacity = capacity + new_standing + new_seats;
            if (stadium->expansion_capacity < expansion_capacity) {
                stadium->expansion_capacity = expansion_capacity;
            }
            clubs[*(s32 *)(self + 8)].stadium->capacity += (s16)(new_standing + new_seats);
            clubs[*(s32 *)(self + 8)].stadium->seating_capacity += (s16)(new_seats + value);
            value_6 = new_seats / 1000 * 0xb71b0 + new_seats * 125 + value * 75 + new_standing * 50 + 0xb71b0;
            value_7 = *(s32 *)(self + 300) + value_6;
            *(s32 *)(self + 140) += value_6;
            *(s32 *)(self + 300) = value_7;
            *(s64 *)self -= value_6;
            if (value != 0 && new_standing == 0) {
                ((Finance *)(T *)g_00ae2a38)->post_finance_club_news(*(s32 *)(self + 8), date, new_standing);
            } else {
                ((Finance *)(T *)g_00ae2a38)->post_finance_club_news(*(s32 *)(self + 8), date, 1);
            }
            if (seats_wanted == capacity_wanted) {
                clubs[*(s32 *)(self + 8)].stadium->seating_capacity = clubs[*(s32 *)(self + 8)].stadium->capacity;
            }
        }
    }
    return 1;
}
