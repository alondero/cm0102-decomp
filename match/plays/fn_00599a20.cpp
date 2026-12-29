#include "game.h"
#pragma optimize("p", on)

u32 Finance::collect_match_day_income(s32 add_to_balance)
{
    s32 self = (s32)this;
    s32 result;
    char *text;
    u32 value;
    s32 value_2;
    s32 ticket_sales;
    double number;
    s32 value_3;
    Club *club;
    s32 crowd;
    double number_2;
    Stadium *stadium;
    Club *club_2;
    double number_3;
    double number_4;
    s16 value_4;
    s32 attendance;
    s32 random_roll;
    TeamAward *team_award;
    s32 value_5;
    double number_5;
    double reputation;
    Nation *nation;
    s32 value_6;
    Competition *division;
    s8 state_of_development;
    double number_6;
    double number_7;
    s32 capacity;
    Stadium *stadium_2;
    s32 value_7;
    s8 value_8;
    double number_8;
    Stadium *stadium_3;
    Stadium *stadium_4;
    club_2 = &clubs[*(s32 *)(self + 8)];
    if (club_2 != 0) {
        stadium_4 = club_2->stadium;
        if (stadium_4 != 0 && stadium_4->capacity < 1500) {
            stadium_4->capacity = (s32)((double)club_2->reputation * 2.5);
            stadium_3 = club_2->stadium;
            if (stadium_3->capacity < 1500) {
                stadium_3->capacity = 1500;
            }
        }
        value_4 = *(s16 *)(*(s32 *)club_2 * 73 + *(s32 *)manager_manager + 8);
    } else {
        value_4 = 0;
    }
    number_4 = (double)value_4 * 0.0001;
    if (number_4 <= 0.15) {
        number_4 = 0.15;
    }
    attendance = club_2->attendance;
    number_3 = (double)club_2->reputation * 0.00025;
    if (number_3 <= 0.5) {
        number_3 = 0.5;
    }
    stadium = club_2->stadium;
    if (stadium != 0) {
        number_8 = (double)stadium->capacity * 0.875;
    } else {
        number_8 = 1250.0;
    }
    number_2 = (double)(s32)((double)(s32)((double)attendance * number_4) * number_3);
    if (number_8 <= number_2) {
        if (stadium != 0) {
        number_2 = (double)stadium->capacity * 0.875;
    } else {
        number_2 = 1250.0;
    }
    }
    crowd = (s32)number_2;
    if (crowd != 0) {
        club = (Club *)*(s32 *)(self + 24);
        if ((s32)club < crowd) {
            value_8 = *(s8 *)(self + 356) += 1;
            if (value_8 < 0 || value_8 > 8) {
                *(s8 *)(self + 356) = 8;
            }
            value_3 = crowd - (s32)club;
            number = ((float *)g_009c8758)[*(s8 *)(self + 356)];
            ticket_sales = (random_below(11) + 95) * (s32)((double)value_3 * number) / 100;
            value_7 = *(s32 *)(self + 24) += ticket_sales;
            if (club_2->division != 0) {
                reputation = (double)club_2->reputation;
            } else {
                reputation = (double)club_2->reputation;
            }
            value_5 = (s32)((reputation * 0.002 + 4.0) * 20.0) * ticket_sales;
            stadium_2 = club_2->stadium;
            if (stadium_2 != 0) {
                capacity = stadium_2->capacity;
                if (capacity != 0) {
                    number_7 = (double)capacity * 0.875;
                    goto L31_l;
                }
            }
            number_7 = 1250.0;
        L31_l:;
            ;
            number_6 = (double)value_7 / number_7;
            *(float *)(self + 352) = number_6;
            if (number_6 > 0.875) {
                *(s32 *)(self + 352) = 0x3f600000;
            }
            nation = club_2->nation;
            if (nation != 0) {
                state_of_development = nation->state_of_development;
            } else {
                state_of_development = 3;
            }
            switch (state_of_development) {
            default:
                value_5 = value_5 / 10;
                break;
            case 2:
                value_5 = value_5 / 4;
                break;
            case 1:
                ;
            }
            division = club_2->division;
            if (division != 0 && *(s32 *)division == g_009cf570) {
                number_5 = (double)value_5 * 1.25;
            } else {
                value_6 = *(s32 *)club_2;
                if (value_6 == g_009d0250) {
                    number_5 = (double)value_5 * 1.5;
                } else if (value_6 == g_009d0110) {
                    number_5 = (double)value_5 * 1.3;
                } else if (value_6 == g_009d0248) {
                    number_5 = (double)value_5 * 0.75;
                } else if (value_6 == g_009d0244) {
                    number_5 = (double)value_5 * 0.9;
                } else if (value_6 == g_009d024c) {
                    number_5 = (double)value_5 * 1.3;
                } else if (nation != 0 && *(s32 *)nation == g_009cf314) {
                    number_5 = (double)value_5 * 1.2;
                } else {
                    goto L58_l;
                }
            }
            value_5 = (s32)number_5;
        L58_l:;
            ;
            if (add_to_balance != 0) {
                *(s32 *)(self + 172) += value_5;
                *(s32 *)(self + 332) += value_5;
                *(s64 *)self += value_5;
            }
            random_roll = random_below(club_2->reputation);
            value_2 = (s32)(((double)(random_roll + random_below(club_2->reputation) + 1) * 0.001 + 1.0) * (double)ticket_sales);
            text = (char *)*(u32 *)self;
            team_award = (TeamAward *)(*(s32 *)(self + 188) + value_2);
            *(s32 *)(self + 348) += value_2;
            value = (u32)text + value_2;
            *(s32 *)(self + 188) = (s32)team_award;
            result = *(s32 *)(self + 4) + (value_2 >> 31) + (value < (u32)text);
            *(s64 *)self += value_2;
            return result;
        }
    }
    return crowd;
}
