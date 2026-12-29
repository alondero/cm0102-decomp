#include "game.h"
struct T {
    s32 calculate_territory_percentages(s32);  // fn_006ce9c0
};
#pragma optimize("p", on)

u32 MatchEng::update_period_statistics(s16 minute)
{
    s8 value;
    s32 left;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 left_2;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 left_3;
    s32 value_8;
    s32 value_9;
    s16 period_end_clock = this->period_end_clock;
    if (period_end_clock == 495) {
        value = 0;
    } else {
        value = period_end_clock != 990 ? 2 : 1;
    }
    switch (minute) {
    case 990:
        value_8 = (s32)this + 0x47b1;
        value_9 = (s32)this + 0xf5c0;
        for (left_3 = 2; left_3 != 0; left_3--) {
            *(s8 *)(value_9 + 2) = 0;
            *(s8 *)value_9 = 0;
            *(s8 *)(value_9 + 1) = 0;
            *(s8 *)(value_9 - 2) = 0;
            *(s8 *)(value_9 - 1) = 0;
            *(s16 *)(value_9 + 34) = 0;
            *(s16 *)(value_9 + 36) = 0;
            *(s16 *)(value_9 + 38) = 0;
            *(s16 *)(value_9 + 40) = 0;
            *(s16 *)(value_9 + 42) = 0;
            *(s16 *)(value_9 + 44) = 0;
            *(s16 *)(value_9 + 46) = 0;
            *(s16 *)(value_9 + 48) = 0;
            *(s8 *)(value_9 + 11) = 0;
            *(s8 *)(value_9 + 12) = 0;
            s32 count = 20;
            s32 value_10 = value_8;
            do {
                s8 value_11 = (*(s16 *)(value_10 + 26) + 500) / 1000;
                *(s8 *)value_10 = value_11;
                if (value_11 > 10) {
                    *(s8 *)value_10 = 10;
                }
                if (*(s8 *)value_10 < 1) {
                    *(s8 *)value_10 = 1;
                }
                value_8 = value_10 + 446;
                *(s8 *)(value_9 + 2) += *(s8 *)(value_10 - 12);
                *(s8 *)value_9 += *(s8 *)(value_8 - 460);
                *(s8 *)(value_9 + 1) += *(s8 *)(value_8 - 459);
                *(s8 *)(value_9 - 2) += *(s8 *)(value_8 - 463);
                *(s8 *)(value_9 - 1) += *(s8 *)(value_8 - 462);
                *(s16 *)(value_9 + 34) += *(u8 *)(value_8 - 472);
                *(s16 *)(value_9 + 36) += *(u8 *)(value_8 - 471);
                *(s16 *)(value_9 + 38) += *(u8 *)(value_8 - 469);
                *(s16 *)(value_9 + 40) += *(u8 *)(value_8 - 468);
                *(s16 *)(value_9 + 42) += *(u8 *)(value_8 - 466);
                *(s16 *)(value_9 + 44) += *(u8 *)(value_8 - 465);
                *(s16 *)(value_9 + 46) += *(u8 *)(value_8 - 464);
                *(s16 *)(value_9 + 48) += *(u8 *)(value_8 - 455);
                *(s8 *)(value_9 + 11) += *(s8 *)(value_8 - 438);
                count--;
                *(s8 *)(value_9 + 12) += *(s8 *)(value_8 - 437);
                value_10 = value_8;
            } while (count != 0);
            value_9 += 54;
        }
        break;
    case 1:
        this->field_f628 = (double)(s8)(random_below(7) + 3);
        this->field_f62c = (double)(s8)(random_below(7) + 3);
        if (random_below(5) + *(u8 *)&this->home_goals + *(u8 *)&this->away_goals < 10) {
            value_7 = 10;
        } else {
            value_7 = random_below(5) + *(u8 *)&this->home_goals + *(u8 *)&this->away_goals;
        }
        value_5 = (s32)this + 0x47b1;
        value_6 = (s32)this + 0xf5c0;
        this->field_f630 = (double)(s8)value_7;
        for (left_2 = 2; left_2 != 0; left_2--) {
            *(s8 *)(value_6 + 2) = 0;
            *(s8 *)value_6 = 0;
            *(s8 *)(value_6 + 1) = 0;
            *(s8 *)(value_6 - 2) = 0;
            *(s8 *)(value_6 - 1) = 0;
            *(s16 *)(value_6 + 34) = 0;
            *(s16 *)(value_6 + 36) = 0;
            *(s16 *)(value_6 + 38) = 0;
            *(s16 *)(value_6 + 40) = 0;
            *(s16 *)(value_6 + 42) = 0;
            *(s16 *)(value_6 + 44) = 0;
            *(s16 *)(value_6 + 46) = 0;
            *(s16 *)(value_6 + 48) = 0;
            *(s8 *)(value_6 + 11) = 0;
            *(s8 *)(value_6 + 12) = 0;
            s32 count_2 = 20;
            s32 value_12 = value_5;
            do {
                s8 value_13 = (*(s16 *)(value_12 + 26) + 500) / 1000;
                *(s8 *)value_12 = value_13;
                if (value_13 > 10) {
                    *(s8 *)value_12 = 10;
                }
                if (*(s8 *)value_12 < 1) {
                    *(s8 *)value_12 = 1;
                }
                value_5 = value_12 + 446;
                *(s8 *)(value_6 + 2) += *(s8 *)(value_12 - 12);
                *(s8 *)value_6 += *(s8 *)(value_5 - 460);
                *(s8 *)(value_6 + 1) += *(s8 *)(value_5 - 459);
                *(s8 *)(value_6 - 2) += *(s8 *)(value_5 - 463);
                *(s8 *)(value_6 - 1) += *(s8 *)(value_5 - 462);
                *(s16 *)(value_6 + 34) += *(u8 *)(value_5 - 472);
                *(s16 *)(value_6 + 36) += *(u8 *)(value_5 - 471);
                *(s16 *)(value_6 + 38) += *(u8 *)(value_5 - 469);
                *(s16 *)(value_6 + 40) += *(u8 *)(value_5 - 468);
                *(s16 *)(value_6 + 42) += *(u8 *)(value_5 - 466);
                *(s16 *)(value_6 + 44) += *(u8 *)(value_5 - 465);
                *(s16 *)(value_6 + 46) += *(u8 *)(value_5 - 464);
                *(s16 *)(value_6 + 48) += *(u8 *)(value_5 - 455);
                *(s8 *)(value_6 + 11) += *(s8 *)(value_5 - 438);
                count_2--;
                *(s8 *)(value_6 + 12) += *(s8 *)(value_5 - 437);
                value_12 = value_5;
            } while (count_2 != 0);
            value_6 += 54;
        }
        break;
    case 0:
        this->field_f628 = (double)(s8)(random_below(7) + 3);
        this->field_f62c = (double)(s8)(random_below(7) + 3);
        if (random_below(5) + *(u8 *)&this->home_goals + *(u8 *)&this->away_goals < 10) {
            value_4 = 10;
        } else {
            value_4 = random_below(5) + *(u8 *)&this->home_goals + *(u8 *)&this->away_goals;
        }
        value_2 = (s32)this + 0x47b1;
        value_3 = (s32)this + 0xf5c0;
        this->field_f630 = (double)(s8)value_4;
        for (left = 2; left != 0; left--) {
            *(s8 *)(value_3 + 2) = 0;
            *(s8 *)value_3 = 0;
            *(s8 *)(value_3 + 1) = 0;
            *(s8 *)(value_3 - 2) = 0;
            *(s8 *)(value_3 - 1) = 0;
            *(s16 *)(value_3 + 34) = 0;
            *(s16 *)(value_3 + 36) = 0;
            *(s16 *)(value_3 + 38) = 0;
            *(s16 *)(value_3 + 40) = 0;
            *(s16 *)(value_3 + 42) = 0;
            *(s16 *)(value_3 + 44) = 0;
            *(s16 *)(value_3 + 46) = 0;
            *(s16 *)(value_3 + 48) = 0;
            *(s8 *)(value_3 + 11) = 0;
            *(s8 *)(value_3 + 12) = 0;
            s32 count_3 = 20;
            s32 value_14 = value_2;
            do {
                s8 value_15 = (*(s16 *)(value_14 + 26) + 500) / 1000;
                *(s8 *)value_14 = value_15;
                if (value_15 > 10) {
                    *(s8 *)value_14 = 10;
                }
                if (*(s8 *)value_14 < 1) {
                    *(s8 *)value_14 = 1;
                }
                value_2 = value_14 + 446;
                *(s8 *)(value_3 + 2) += *(s8 *)(value_14 - 12);
                *(s8 *)value_3 += *(s8 *)(value_2 - 460);
                *(s8 *)(value_3 + 1) += *(s8 *)(value_2 - 459);
                *(s8 *)(value_3 - 2) += *(s8 *)(value_2 - 463);
                *(s8 *)(value_3 - 1) += *(s8 *)(value_2 - 462);
                *(s16 *)(value_3 + 34) += *(u8 *)(value_2 - 472);
                *(s16 *)(value_3 + 36) += *(u8 *)(value_2 - 471);
                *(s16 *)(value_3 + 38) += *(u8 *)(value_2 - 469);
                *(s16 *)(value_3 + 40) += *(u8 *)(value_2 - 468);
                *(s16 *)(value_3 + 42) += *(u8 *)(value_2 - 466);
                *(s16 *)(value_3 + 44) += *(u8 *)(value_2 - 465);
                *(s16 *)(value_3 + 46) += *(u8 *)(value_2 - 464);
                *(s16 *)(value_3 + 48) += *(u8 *)(value_2 - 455);
                *(s8 *)(value_3 + 11) += *(s8 *)(value_2 - 438);
                count_3--;
                *(s8 *)(value_3 + 12) += *(s8 *)(value_2 - 437);
                value_14 = value_2;
            } while (count_3 != 0);
            value_3 += 54;
        }
        break;
    default:
        ;
    }
    return ((T *)this)->calculate_territory_percentages(value);
}
