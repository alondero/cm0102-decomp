#include "game.h"
#pragma optimize("p", on)

s64 get_money_rounding_step(s64 amount, s32 flags)
{
    double number;
    double result;
    double result_2;
    double result_3;
    double result_4;
    double result_5;
    double result_6;
    double result_7;
    double number_2;
    double result_8;
    double result_9;
    double result_10;
    if ((s8)(flags & 4) != 0) {
        number_2 = (double)amount;
        result_10 = currency_unit_scale * 10000.0;
        if (number_2 <= result_10) {
            return (s64)(currency_unit_scale * 1000.0);
        }
        if (number_2 <= currency_unit_scale * 30000.0) {
            return (s64)(currency_unit_scale * 2000.0);
        }
        result_9 = currency_unit_scale * 100000.0;
        if (number_2 <= result_9) {
            return (s64)(currency_unit_scale * 5000.0);
        }
        result_8 = currency_unit_scale * 250000.0;
        if (number_2 <= result_8) {
            return (s64)result_10;
        }
        result_3 = currency_unit_scale * 1000000.0;
        if (number_2 <= result_3) {
            return (s64)(currency_unit_scale * 25000.0);
        }
        if (number_2 <= currency_unit_scale * 5000000.0) {
            return (s64)result_9;
        }
        if (number_2 <= currency_unit_scale * 20000000.0) {
            return (s64)result_8;
        }
        if (number_2 <= currency_unit_scale * 50000000.0) {
            goto L43_l;
        }
    } else if ((s8)(flags & 8) != 0) {
        number = (double)amount;
        result_7 = currency_unit_scale * 10.0;
        if (number <= result_7) {
            return (s64)currency_unit_scale;
        }
        result_6 = currency_unit_scale * 100.0;
        if (number <= result_6) {
            return (s64)(currency_unit_scale * 5.0);
        }
        result_5 = currency_unit_scale * 250.0;
        if (number <= result_5) {
            return (s64)result_7;
        }
        if (number <= currency_unit_scale * 1000.0) {
            return (s64)(currency_unit_scale * 25.0);
        }
        result_4 = currency_unit_scale * 5000.0;
        if (number <= result_4) {
            return (s64)result_6;
        }
        if (number <= currency_unit_scale * 20000.0) {
            return (s64)result_5;
        }
        if (number <= currency_unit_scale * 50000.0) {
            return (s64)(currency_unit_scale * 500.0);
        }
        result_2 = currency_unit_scale * 100000.0;
        if (number <= result_2) {
            return (s64)result_4;
        }
        result = currency_unit_scale * 250000.0;
        if (number <= result) {
            return (s64)(currency_unit_scale * 10000.0);
        }
        result_3 = currency_unit_scale * 1000000.0;
        if (number <= result_3) {
            return (s64)(currency_unit_scale * 25000.0);
        }
        if (number <= currency_unit_scale * 5000000.0) {
            return (s64)result_2;
        }
        if (number <= currency_unit_scale * 20000000.0) {
            return (s64)result;
        }
        if (number <= currency_unit_scale * 50000000.0) {
            goto L43_l;
        }
    } else {
        return 1000;
    }
    return (s64)result_3;
L43_l:;
    ;
    return (s64)(currency_unit_scale * 500000.0);
}
