#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};
#pragma optimize("p", on)

s32 compare_substitutes(s32 left, s32 right)
{
    s32 second_value;
    s32 second;
    s32 first_value;
    double number;
    s32 first;
    first = *(s32 *)left;
    second = *(s32 *)right;
    if (first != 0 && *(s32 *)(first + 109) != 0) {
        if (second != 0 && *(s32 *)(second + 109) != 0) {
            if (*(s8 *)(first + 25) == -2) {
                return -1;
            }
            if (*(s8 *)(second + 25) != -2) {
                if (((T *)first)->get_player_flags() != 1 || *(s8 *)(*(s32 *)(first + 109) + 15) >= 20) {
                    if (((T *)second)->get_player_flags() == 1 && *(s8 *)(*(s32 *)(second + 109) + 15) < 20) {
                        return 1;
                    }
                    first_value = (s32)((double)*(s16 *)(first + 53) + *(float *)(first + 77));
                    if (((T *)first)->get_player_flags() != 4 && ((T *)first)->get_player_flags() != 2) {
                        if (((T *)first)->get_player_flags() == 8) {
                            number = (double)first_value * 1.2;
                        } else if (((T *)first)->get_player_flags() == 16) {
                            number = (double)first_value * 1.1;
                        } else {
                            if (((T *)first)->get_player_flags() != 32 && ((T *)first)->get_player_flags() != 64) {
                                goto L24_l;
                            }
                            first_value = (s32)(double)first_value;
                            goto L23_l;
                        }
                    } else {
                        number = (double)first_value * 1.35;
                    }
                    first_value = (s32)number;
                L23_l:;
                    ;
                L24_l:;
                    ;
                    second_value = (s32)((double)*(s16 *)(second + 53) + *(float *)(second + 77));
                    if (((T *)first)->get_player_flags() != 4 && ((T *)first)->get_player_flags() != 2) {
                        if (((T *)first)->get_player_flags() == 8) {
                            return first_value - (s32)((double)second_value * 1.25);
                        }
                        if (((T *)first)->get_player_flags() == 16) {
                            return first_value - (s32)((double)second_value * 1.1);
                        }
                        if (((T *)first)->get_player_flags() == 32 || ((T *)first)->get_player_flags() == 64) {
                            return first_value - (s32)(double)second_value;
                        }
                    } else {
                        second_value = (s32)((double)second_value * 1.35);
                    }
                    return first_value - second_value;
                }
            } else {
                return 1;
            }
        }
        return -1;
    }
    return 1;
}
