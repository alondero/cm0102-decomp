#include "game.h"
struct T {
    s32 try_block_in_square(s32, s32, float, s32, s32, s32, s32);  // fn_006cd3d0
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u32 MatchEng::find_blocker_towards_goal(s8 value, s8 value_2, s32 height, s8 side, s32 extra_a, s32 extra_b)
{
    s32 value_3;
    s32 value_4;
    s8 value_5;
    s8 value_6;
    s32 result;
    s32 value_7;
    s32 dy;
    s8 goal_row;
    s32 value_8;
    s8 count;
    s32 value_9;
    s32 value_10;
    s32 result_2;
    s32 value_11;
    s32 result_3;
    s32 value_12;
    s8 count_2;
    s32 value_13;
    s32 value_14;
    s32 result_4;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    s32 result_8;
    double distance;
    s32 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s32 dx;
    s32 value_19;
    s32 square;
    s8 result_9;
    s8 value_20;
    s8 value_21;
    double distance_2;
    s32 value_22;
    s32 value_23;
    s8 value_24;
    s32 square_2;
    s8 result_10;
    s8 value_25;
    s8 value_26;
    s8 count_3;
    double distance_3;
    s32 value_27;
    s8 value_28;
    s8 value_29;
    s8 value_30;
    s32 value_31;
    s32 square_3;
    s8 result_11;
    s8 value_32;
    double distance_4;
    s32 value_33;
    s32 value_34;
    s8 value_35;
    s32 square_4;
    s8 result_12;
    s8 value_36;
    s8 value_37;
    goal_row = side == 1 ? 11 : 0;
    dx = -value + 4;
    this->field_f5ae = 0;
    value_21 = abs(dx);
    dy = goal_row - value_2;
    value_3 = abs(dy);
    if (value_21 != 0 || (s8)value_3 != 0) {
        if (value_21 >= (s8)value_3) {
            if (value >= 4) {
                if ((s8)value_3 <= value_21) {
                    goto L46_l;
                }
            } else {
                goto L6_l;
            }
        }
        if (value_2 >= goal_row) {
            if (value_21 >= (s8)value_3) {
                goto L46_l;
            }
            value_18 = dx < 0 ? -1 : 1;
            value_20 = 0;
            value_6 = value_2;
            value_17 = value_18;
            value_7 = value_3;
            value_16 = value;
            while (1) {
                if (value_20 >= (s8)value_7) {
                    value_20 -= value_7;
                    value_16 += value_17;
                }
                if (value_16 < 0) {
                    value_3 = value_7;
                    goto L82_l;
                }
                if (value_16 > 8) {
                    value_3 = value_7;
                    goto L82_l;
                }
                if (value_6 < 0) {
                    value_3 = value_7;
                    goto L82_l;
                }
                if (value_6 > 11) {
                    value_3 = value_7;
                    goto L82_l;
                }
                square = (s32)this + value_6 * 90 + value_16 * 1080 + 0x215e;
                value_15 = abs(value_16 - value);
                value_19 = abs(value_6 - value_2);
                if ((s8)value_15 >= 0 && (s8)value_15 <= 8 && (s8)value_19 >= 0 && (s8)value_19 <= 11) {
                    distance = *(float *)((u32)distance_table + ((s8)value_19 * 36 + (s8)value_15 * 4));
                } else {
                    distance = 1000.0;
                }
                result_9 = random_below(2);
                result_5 = ((T *)this)->try_block_in_square(result_9, square, distance, height, 1, extra_a, extra_b);
                if ((s8)result_5 == 0) {
                    result = ((T *)this)->try_block_in_square((s8)(result_9 == 0), square, distance, height, 1, extra_a, extra_b);
                    if ((s8)result == 0) {
                        value_20 += value_21;
                        value_5 = value_6 - 1;
                        value_4 = (u8)value_5;
                        if (value_5 < goal_row) {
                            break;
                        }
                        value_7 = (u8)value_3;
                        value_17 = value_18;
                        value_6 = value_5;
                    } else {
                        return result;
                    }
                } else {
                    return result_5;
                }
            }
            value_3 = value_4;
            goto L82_l;
        }
    L6_l:;
        ;
        if (value_21 >= (s8)value_3) {
            value_14 = ((u8)(dy >= 0) - 1 & 0xfffffffeu) + 1;
            value_37 = 0;
            if (value <= 4) {
                value_36 = value_21;
                count_2 = value;
                value_13 = value_14;
                value_35 = value_2;
                while (1) {
                    if (value_37 >= value_36) {
                        value_37 -= value_36;
                        value_35 += value_13;
                    }
                    value_12 = (u8)count_2;
                    if (count_2 < 0) {
                        value_3 = value_12;
                        goto L82_l;
                    }
                    if (count_2 > 8) {
                        value_3 = value_12;
                        goto L82_l;
                    }
                    if (value_35 < 0) {
                        value_3 = value_12;
                        goto L82_l;
                    }
                    if (value_35 > 11) {
                        value_3 = value_12;
                        goto L82_l;
                    }
                    square_4 = (s32)this + value_35 * 90 + count_2 * 1080 + 0x215e;
                    value_33 = abs(count_2 - value);
                    value_34 = abs(value_35 - value_2);
                    if ((s8)value_33 >= 0 && (s8)value_33 <= 8 && (s8)value_34 >= 0 && (s8)value_34 <= 11) {
                        distance_4 = *(float *)((u32)distance_table + ((s8)value_34 * 36 + (s8)value_33 * 4));
                    } else {
                        distance_4 = 1000.0;
                    }
                    result_12 = random_below(2);
                    result_8 = ((T *)this)->try_block_in_square(result_12, square_4, distance_4, height, 1, extra_a, extra_b);
                    if ((s8)result_8 == 0) {
                        result_4 = ((T *)this)->try_block_in_square((s8)(result_12 == 0), square_4, distance_4, height, 1, extra_a, extra_b);
                        if ((s8)result_4 == 0) {
                            count_2++;
                            value_37 += value_3;
                            if (count_2 > 4) {
                                break;
                            }
                            value_13 = (u8)value_14;
                            value_36 = value_21;
                        } else {
                            return result_4;
                        }
                    } else {
                        return result_8;
                    }
                }
                return 0;
            }
            value_3 = value_14;
            goto L82_l;
        }
        value_30 = dx < 0 ? -1 : 1;
        value_32 = 0;
        if (value_2 <= goal_row) {
            value_28 = value;
            value_11 = value_3;
            count_3 = value_2;
            value_29 = value_30;
            while (1) {
                if (value_32 >= (s8)value_11) {
                    value_32 -= value_11;
                    value_28 += value_29;
                }
                if (value_28 < 0) {
                    value_3 = value_11;
                    goto L82_l;
                }
                if (value_28 > 8) {
                    value_3 = value_11;
                    goto L82_l;
                }
                if (count_3 < 0) {
                    value_3 = value_11;
                    goto L82_l;
                }
                if (count_3 > 11) {
                    value_3 = value_11;
                    goto L82_l;
                }
                square_3 = (s32)this + count_3 * 90 + value_28 * 1080 + 0x215e;
                value_27 = abs(value_28 - value);
                value_31 = abs(count_3 - value_2);
                if ((s8)value_27 >= 0 && (s8)value_27 <= 8 && (s8)value_31 >= 0 && (s8)value_31 <= 11) {
                    distance_3 = *(float *)((u32)distance_table + ((s8)value_31 * 36 + (s8)value_27 * 4));
                } else {
                    distance_3 = 1000.0;
                }
                result_11 = random_below(2);
                result_7 = ((T *)this)->try_block_in_square(result_11, square_3, distance_3, height, 1, extra_a, extra_b);
                if ((s8)result_7 == 0) {
                    result_3 = ((T *)this)->try_block_in_square((s8)(result_11 == 0), square_3, distance_3, height, 1, extra_a, extra_b);
                    if ((s8)result_3 == 0) {
                        value_32 += value_21;
                        count_3++;
                        if (count_3 > goal_row) {
                            break;
                        }
                        value_11 = (u8)value_3;
                        value_29 = value_30;
                    } else {
                        return result_3;
                    }
                } else {
                    return result_7;
                }
            }
            return 0;
        }
        goto L82_l;
    L46_l:;
        ;
        value_10 = ((u8)(dy >= 0) - 1 & 0xfffffffeu) + 1;
        value_26 = 0;
        if (value >= 4) {
            value_25 = value_21;
            count = value;
            value_9 = value_10;
            value_24 = value_2;
            while (1) {
                if (value_26 >= value_25) {
                    value_26 -= value_25;
                    value_24 += value_9;
                }
                value_8 = (u8)count;
                if (count < 0) {
                    value_3 = value_8;
                    goto L82_l;
                }
                if (count > 8) {
                    value_3 = value_8;
                    goto L82_l;
                }
                if (value_24 < 0) {
                    value_3 = value_8;
                    goto L82_l;
                }
                if (value_24 > 11) {
                    value_3 = value_8;
                    goto L82_l;
                }
                square_2 = (s32)this + value_24 * 90 + count * 1080 + 0x215e;
                value_22 = abs(count - value);
                value_23 = abs(value_24 - value_2);
                if ((s8)value_22 >= 0 && (s8)value_22 <= 8 && (s8)value_23 >= 0 && (s8)value_23 <= 11) {
                    distance_2 = *(float *)((u32)distance_table + ((s8)value_23 * 36 + (s8)value_22 * 4));
                } else {
                    distance_2 = 1000.0;
                }
                result_10 = random_below(2);
                result_6 = ((T *)this)->try_block_in_square(result_10, square_2, distance_2, height, 1, extra_a, extra_b);
                if ((s8)result_6 == 0) {
                    result_2 = ((T *)this)->try_block_in_square((s8)(result_10 == 0), square_2, distance_2, height, 1, extra_a, extra_b);
                    if ((s8)result_2 == 0) {
                        count--;
                        value_26 += value_3;
                        if (count < 4) {
                            break;
                        }
                        value_9 = (u8)value_10;
                        value_25 = value_21;
                    } else {
                        return result_2;
                    }
                } else {
                    return result_6;
                }
            }
            return 0;
        }
        value_3 = value_10;
    }
L82_l:;
    ;
    return 0;
}
