#include "game.h"

u32 count_match_goals(s32 match_day_2, s32 day, s32 fixture)
{
    s8 goal_type;
    s32 value;
    s32 events;
    s8 value_2;
    s8 value_3;
    s8 value_4;
    s32 value_5;
    s32 i;
    if (fixture != 0) {
        if (match_day_2 != 0) {
            *(s8 *)(fixture + 67) = 0;
            *(s8 *)(fixture + 68) = 0;
            *(s8 *)(fixture + 75) = 0;
            *(s8 *)(fixture + 76) = 0;
            *(s8 *)(fixture + 73) = -1;
            *(s8 *)(fixture + 74) = -1;
            *(s8 *)(fixture + 70) = 0;
            *(s8 *)(fixture + 69) = 0;
            events = *(s32 *)(match_day->matches + day * 105 + 95);
            i = 0;
            if (events != 0) {
                value = events + 89;
                while (1) {
                    if (i < 50) {
                        goal_type = *(s8 *)(value - 2);
                        if (goal_type != -1) {
                            if (*(s8 *)(match_day_2 + 103) != -1) {
                                value_5 = *(s32 *)(match_day_2 + 95);
                                if (value_5 != 0 && (s16)*(u8 *)(value + 1) <= *(s16 *)(value_5 + 77)) {
                                    value_4 = *(s8 *)value;
                                    if (value_4 != 1 && value_4 != 3) {
                                        if (value_4 == 2) {
                                            if (goal_type != 0) {
                                                i++;
                                                *(s8 *)(fixture + 67) += 1;
                                                value += 4;
                                                continue;
                                            }
                                        } else {
                                            if (value_4 != 7 && (value_4 != 8 || value_4 != 7)) {
                                                goto L27_l;
                                            }
                                            if (goal_type == 0) {
                                                value_3 = *(s8 *)(fixture + 73);
                                                if (value_3 == -1) {
                                                    i++;
                                                    *(s8 *)(fixture + 73) = 1;
                                                    value += 4;
                                                    continue;
                                                }
                                                i++;
                                                *(s8 *)(fixture + 73) = value_3 + 1;
                                                value += 4;
                                                continue;
                                            }
                                            value_2 = *(s8 *)(fixture + 74);
                                            if (value_2 == -1) {
                                                i++;
                                                *(s8 *)(fixture + 74) = 1;
                                                value += 4;
                                                continue;
                                            }
                                            i++;
                                            *(s8 *)(fixture + 74) = value_2 + 1;
                                            value += 4;
                                            continue;
                                        }
                                    } else if (goal_type == 0) {
                                        i++;
                                        *(s8 *)(fixture + 67) += 1;
                                        value += 4;
                                        continue;
                                    }
                                    *(s8 *)(fixture + 68) += 1;
                                }
                            }
                        L27_l:;
                            ;
                            i++;
                            value += 4;
                        } else {
                            return fixture;
                        }
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return fixture;
}
