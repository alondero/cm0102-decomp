#include "game.h"
struct T {
    u8 roll_composure_check(s8, s32);  // fn_007164b0
};
extern "C" double pow(double, double);
#pragma optimize("p", on)

u8 T::roll_composure_check(s8 difficulty, s32 opponent)
{
    s32 self = (s32)this;
    s8 weight;
    s32 result;
    double limit;
    s32 value;
    u32 value_2;
    if (opponent != 0) {
        weight = 8;
        if (opponent == *(s32 *)(self + 422)) {
            goto L3_l;
        }
    }
    weight = 1;
L3_l:;
    ;
    value = (s32)pow(*(float *)(self + 418), 2.0);
    value_2 = difficulty - 1;
    switch ((s32)value_2) {
    case 0:
        result = random_below(-(s8)(s32)*(float *)(self + 418) + 110);
        goto L14_l;
    case 1:
        if (random_below((s32)(400000.0 / (double)value)) < weight) {
            goto L17_l;
        }
        goto L18_l;
    case 2:
        limit = 2000000.0 / (double)value;
        break;
    case 3:
        if (random_below((s32)(4000000.0 / (double)value)) < weight) {
            return 1;
        }
        goto L18_l;
    case 4:
        limit = 8000000.0 / (double)value;
        break;
    default:
        goto L18_l;
    }
    result = random_below((s32)limit);
L14_l:;
    ;
    if (result >= weight) {
        goto L18_l;
    }
L17_l:;
    ;
    return 1;
L18_l:;
    ;
    return 0;
}
