#include "game.h"
struct T {
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    s16 get_player_flags();  // fn_00717410
};
#pragma optimize("p", on)

u32 MatchEng::find_nearest_team_player(s8 team, s8 value, s8 value_2, s8 include_busy)
{
    s8 *result;
    s8 *result_2;
    s8 *result_3;
    s8 *result_4;
    s8 *result_5;
    s8 *result_6;
    s8 *result_7;
    s8 *result_8;
    s8 *result_9;
    s8 *result_10;
    s8 *result_11;
    s8 *result_12;
    s8 *result_13;
    s8 *result_14;
    s8 *result_15;
    s8 *result_16;
    s8 *result_17;
    s8 *result_18;
    s8 *result_19;
    s32 best = 0;
    s32 value_3 = team * 8920 + (s32)this;
    float best_distance = 5000.0;
    result_19 = (s8 *)(value_3 + 0x4796);
    best = 0;
    best_distance = 5000.0;
    if (*(s8 *)(value_3 + 0x47af) >= 0 && ((T *)result_19)->get_player_flags() != 1 && (include_busy != 0 || result_19[43] <= 1)) {
        double distance = ((T *)result_19)->get_distance_to_square(value, value_2);
        if (distance == 0.0) {
            return (u32)result_19;
        }
        if (distance < 5000.0) {
            best_distance = distance;
            best = (s32)result_19;
        }
    }
    result_18 = result_19 + 446;
    if (result_19[471] >= 0 && ((T *)result_18)->get_player_flags() != 1 && (include_busy != 0 || result_18[43] <= 1)) {
        double distance_2 = ((T *)result_18)->get_distance_to_square(value, value_2);
        if (distance_2 == 0.0) {
            return (u32)result_18;
        }
        if (distance_2 < best_distance) {
            best_distance = distance_2;
            best = (s32)result_18;
        }
    }
    result_17 = result_18 + 446;
    if (result_18[471] >= 0 && ((T *)result_17)->get_player_flags() != 1 && (include_busy != 0 || result_17[43] <= 1)) {
        double distance_3 = ((T *)result_17)->get_distance_to_square(value, value_2);
        if (distance_3 == 0.0) {
            return (u32)result_17;
        }
        if (distance_3 < best_distance) {
            best_distance = distance_3;
            best = (s32)result_17;
        }
    }
    result_16 = result_17 + 446;
    if (result_17[471] >= 0 && ((T *)result_16)->get_player_flags() != 1 && (include_busy != 0 || result_16[43] <= 1)) {
        double distance_4 = ((T *)result_16)->get_distance_to_square(value, value_2);
        if (distance_4 == 0.0) {
            return (u32)result_16;
        }
        if (distance_4 < best_distance) {
            best_distance = distance_4;
            best = (s32)result_16;
        }
    }
    result_15 = result_16 + 446;
    if (result_16[471] >= 0 && ((T *)result_15)->get_player_flags() != 1 && (include_busy != 0 || result_15[43] <= 1)) {
        double distance_5 = ((T *)result_15)->get_distance_to_square(value, value_2);
        if (distance_5 == 0.0) {
            return (u32)result_15;
        }
        if (distance_5 < best_distance) {
            best_distance = distance_5;
            best = (s32)result_15;
        }
    }
    result_14 = result_15 + 446;
    if (result_15[471] >= 0 && ((T *)result_14)->get_player_flags() != 1 && (include_busy != 0 || result_14[43] <= 1)) {
        double distance_6 = ((T *)result_14)->get_distance_to_square(value, value_2);
        if (distance_6 == 0.0) {
            return (u32)result_14;
        }
        if (distance_6 < best_distance) {
            best_distance = distance_6;
            best = (s32)result_14;
        }
    }
    result_13 = result_14 + 446;
    if (result_14[471] >= 0 && ((T *)result_13)->get_player_flags() != 1 && (include_busy != 0 || result_13[43] <= 1)) {
        double distance_7 = ((T *)result_13)->get_distance_to_square(value, value_2);
        if (distance_7 == 0.0) {
            return (u32)result_13;
        }
        if (distance_7 < best_distance) {
            best_distance = distance_7;
            best = (s32)result_13;
        }
    }
    result_12 = result_13 + 446;
    if (result_13[471] >= 0 && ((T *)result_12)->get_player_flags() != 1 && (include_busy != 0 || result_12[43] <= 1)) {
        double distance_8 = ((T *)result_12)->get_distance_to_square(value, value_2);
        if (distance_8 == 0.0) {
            return (u32)result_12;
        }
        if (distance_8 < best_distance) {
            best_distance = distance_8;
            best = (s32)result_12;
        }
    }
    result_11 = result_12 + 446;
    if (result_12[471] >= 0 && ((T *)result_11)->get_player_flags() != 1 && (include_busy != 0 || result_11[43] <= 1)) {
        double distance_9 = ((T *)result_11)->get_distance_to_square(value, value_2);
        if (distance_9 == 0.0) {
            return (u32)result_11;
        }
        if (distance_9 < best_distance) {
            best_distance = distance_9;
            best = (s32)result_11;
        }
    }
    result_10 = result_11 + 446;
    if (result_11[471] >= 0 && ((T *)result_10)->get_player_flags() != 1 && (include_busy != 0 || result_10[43] <= 1)) {
        double distance_10 = ((T *)result_10)->get_distance_to_square(value, value_2);
        if (distance_10 == 0.0) {
            return (u32)result_10;
        }
        if (distance_10 < best_distance) {
            best_distance = distance_10;
            best = (s32)result_10;
        }
    }
    result_9 = result_10 + 446;
    if (result_10[471] >= 0 && ((T *)result_9)->get_player_flags() != 1 && (include_busy != 0 || result_9[43] <= 1)) {
        double distance_11 = ((T *)result_9)->get_distance_to_square(value, value_2);
        if (distance_11 == 0.0) {
            return (u32)result_9;
        }
        if (distance_11 < best_distance) {
            best_distance = distance_11;
            best = (s32)result_9;
        }
    }
    result_8 = result_9 + 446;
    if (result_9[471] >= 0 && ((T *)result_8)->get_player_flags() != 1 && (include_busy != 0 || result_8[43] <= 1)) {
        double distance_12 = ((T *)result_8)->get_distance_to_square(value, value_2);
        if (distance_12 == 0.0) {
            return (u32)result_8;
        }
        if (distance_12 < best_distance) {
            best_distance = distance_12;
            best = (s32)result_8;
        }
    }
    result_7 = result_8 + 446;
    if (result_8[471] >= 0 && ((T *)result_7)->get_player_flags() != 1 && (include_busy != 0 || result_7[43] <= 1)) {
        double distance_13 = ((T *)result_7)->get_distance_to_square(value, value_2);
        if (distance_13 == 0.0) {
            return (u32)result_7;
        }
        if (distance_13 < best_distance) {
            best_distance = distance_13;
            best = (s32)result_7;
        }
    }
    result_6 = result_7 + 446;
    if (result_7[471] >= 0 && ((T *)result_6)->get_player_flags() != 1 && (include_busy != 0 || result_6[43] <= 1)) {
        double distance_14 = ((T *)result_6)->get_distance_to_square(value, value_2);
        if (distance_14 == 0.0) {
            return (u32)result_6;
        }
        if (distance_14 < best_distance) {
            best_distance = distance_14;
            best = (s32)result_6;
        }
    }
    result_5 = result_6 + 446;
    if (result_6[471] >= 0 && ((T *)result_5)->get_player_flags() != 1 && (include_busy != 0 || result_5[43] <= 1)) {
        double distance_15 = ((T *)result_5)->get_distance_to_square(value, value_2);
        if (distance_15 == 0.0) {
            return (u32)result_5;
        }
        if (distance_15 < best_distance) {
            best_distance = distance_15;
            best = (s32)result_5;
        }
    }
    result_4 = result_5 + 446;
    if (result_5[471] >= 0 && ((T *)result_4)->get_player_flags() != 1 && (include_busy != 0 || result_4[43] <= 1)) {
        double distance_16 = ((T *)result_4)->get_distance_to_square(value, value_2);
        if (distance_16 == 0.0) {
            return (u32)result_4;
        }
        if (distance_16 < best_distance) {
            best_distance = distance_16;
            best = (s32)result_4;
        }
    }
    result_3 = result_4 + 446;
    if (result_4[471] >= 0 && ((T *)result_3)->get_player_flags() != 1 && (include_busy != 0 || result_3[43] <= 1)) {
        double distance_17 = ((T *)result_3)->get_distance_to_square(value, value_2);
        if (distance_17 == 0.0) {
            return (u32)result_3;
        }
        if (distance_17 < best_distance) {
            best_distance = distance_17;
            best = (s32)result_3;
        }
    }
    result_2 = result_3 + 446;
    if (result_3[471] >= 0 && ((T *)result_2)->get_player_flags() != 1 && (include_busy != 0 || result_2[43] <= 1)) {
        double distance_18 = ((T *)result_2)->get_distance_to_square(value, value_2);
        if (distance_18 == 0.0) {
            return (u32)result_2;
        }
        if (distance_18 < best_distance) {
            best_distance = distance_18;
            best = (s32)result_2;
        }
    }
    result = result_2 + 446;
    if (result_2[471] >= 0 && ((T *)result)->get_player_flags() != 1 && (include_busy != 0 || result[43] <= 1)) {
        double distance_19 = ((T *)result)->get_distance_to_square(value, value_2);
        if (distance_19 == 0.0) {
            return (u32)result;
        }
        if (distance_19 < best_distance) {
            best_distance = distance_19;
            best = (s32)result;
        }
    }
    s32 result_20 = (s32)(result + 446);
    if (result[471] >= 0 && ((T *)result_20)->get_player_flags() != 1 && (include_busy != 0 || *(s8 *)(result_20 + 43) <= 1)) {
        double distance_20 = ((T *)result_20)->get_distance_to_square(value, value_2);
        if (distance_20 == 0.0) {
            return result_20;
        }
        if (distance_20 < best_distance) {
            best = result_20;
        }
    }
    return best;
}
