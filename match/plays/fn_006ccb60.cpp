#include "game.h"
struct T {
    s8 try_interception_in_square(s32, s32, float, s32, s32, s32, s32);  // fn_006cd330
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchEng::is_line_intercepted(s8 value, s8 y1, s8 value_2, s8 y2, s8 action, s32 power, s32 extra)
{
    s8 count;
    s8 difficulty;
    double distance;
    s32 value_3;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s32 value_7;
    s32 value_8;
    s32 square;
    s8 result;
    s32 dy;
    s32 value_9;
    s8 dx;
    s8 value_10;
    s8 value_11;
    s8 count_2;
    double distance_2;
    s32 value_12;
    s32 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s32 square_2;
    s8 result_2;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 count_3;
    double distance_3;
    s32 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s32 value_24;
    s32 square_3;
    s8 result_3;
    s8 value_25;
    s8 value_26;
    s8 count_4;
    double distance_4;
    s32 value_27;
    s32 value_28;
    s8 value_29;
    s8 value_30;
    s8 value_31;
    s8 value_32;
    s32 square_4;
    s8 result_4;
    s8 value_33;
    u32 value_34;
    value_34 = action - 6;
    switch ((s32)value_34) {
    case 3:
    case 56:
    case 84:
        difficulty = random_below((s16)power + 3000) != 0 ? 5 : 4;
        break;
    case 0:
    case 2:
    case 24:
    case 46:
    case 49:
    case 85:
    case 86:
    case 88:
        difficulty = 4;
        break;
    case 25:
    case 48:
    case 54:
    case 55:
        difficulty = random_below(4) + 1;
        break;
    default:
        difficulty = 0;
        break;
    }
    value_7 = value_2 - value;
    dx = abs(value_7);
    value_9 = y2 - y1;
    dy = abs(value_9);
    if (dx >= (s8)dy) {
        if (value >= value_2) {
            if ((s8)dy <= dx) {
                goto L65_l;
            }
        } else {
            goto L10_l;
        }
    }
    if (y1 >= y2) {
        if (dx >= (s8)dy) {
            goto L65_l;
        }
        value_6 = value_7 < 0 ? -1 : 1;
        value_10 = 0;
        value_4 = value;
        value_5 = value_6;
        count = y1;
        value_11 = value;
        do {
            if (value_11 < 0 || value_11 > 8 || count < 0 || count > 11) {
                break;
            }
            if (value_10 >= (s8)dy) {
                value_10 -= dy;
                value_4 += value_5;
            }
            if (value_4 == value_2 && count == y2) {
                value_11 = value_4;
                if (dx == 0) {
                    value_11 = value_4;
                    if ((s8)dy != 0) {
                        goto L115_l;
                    }
                } else {
                    goto L115_l;
                }
            }
            if (value_4 >= 0 && value_4 <= 8) {
                square = (s32)this + count * 90 + value_4 * 1080 + 0x215e;
                result = random_below(2);
                value_3 = abs(value_4 - value);
                value_8 = abs(count - y1);
                if ((s8)value_3 >= 0 && (s8)value_3 <= 8 && (s8)value_8 >= 0 && (s8)value_8 <= 11) {
                    distance = *(float *)((u32)distance_table + ((s8)value_8 * 36 + (s8)value_3 * 4));
                } else {
                    distance = 1000.0;
                }
                if (((T *)this)->try_interception_in_square(result, square, distance, power, difficulty, extra, 1) != 0 || ((T *)this)->try_interception_in_square((s8)(result == 0), square, distance, power, difficulty, extra, 1) != 0) {
                    return 1;
                }
                value_11 = value_4;
                value_5 = value_6;
            } else {
                break;
            }
        L115_l:;
            ;
            count--;
            value_10 += dx;
        } while (count >= y2);
        return 0;
    }
L10_l:;
    ;
    if (dx >= (s8)dy) {
        value_31 = value_9 < 0 ? -1 : 1;
        if (value <= value_2) {
            value_33 = 0;
            count_4 = value;
            value_30 = value_31;
            value_29 = y1;
            value_32 = y1;
            while (1) {
                if (count_4 >= 0 && count_4 <= 8 && value_29 >= 0 && value_29 <= 11) {
                    if (value_33 >= dx) {
                        value_33 -= dx;
                        value_29 += value_30;
                        value_32 = value_29;
                    }
                    if (count_4 != value_2 || value_29 != y2 || dx == 0 && (s8)dy == 0) {
                        if (value_29 >= 0 && value_29 <= 11) {
                            square_4 = (s32)this + value_29 * 90 + count_4 * 1080 + 0x215e;
                            value_27 = abs(count_4 - value);
                            value_28 = abs(value_29 - y1);
                            if ((s8)value_27 >= 0 && (s8)value_27 <= 8 && (s8)value_28 >= 0 && (s8)value_28 <= 11) {
                                distance_4 = *(float *)((u32)distance_table + ((s8)value_28 * 36 + (s8)value_27 * 4));
                            } else {
                                distance_4 = 1000.0;
                            }
                            result_4 = random_below(2);
                            if (((T *)this)->try_interception_in_square(result_4, square_4, distance_4, power, difficulty, extra, 1) == 0 && ((T *)this)->try_interception_in_square((s8)(result_4 == 0), square_4, distance_4, power, difficulty, extra, 1) == 0) {
                                value_29 = value_32;
                            } else {
                                break;
                            }
                        } else {
                            return 0;
                        }
                    }
                    value_33 += dy;
                    count_4++;
                    if (count_4 > value_2) {
                        return 0;
                    }
                    value_30 = value_31;
                } else {
                    return 0;
                }
            }
        } else {
            return 0;
        }
    } else {
        value_23 = value_7 < 0 ? -1 : 1;
        if (y1 <= y2) {
            value_25 = 0;
            value_26 = value;
            count_3 = y1;
            value_21 = value;
            value_22 = value_23;
            while (1) {
                if (value_26 >= 0 && value_26 <= 8 && count_3 >= 0 && count_3 <= 11) {
                    if (value_25 >= (s8)dy) {
                        value_25 -= dy;
                        value_21 += value_22;
                    }
                    if (value_21 == value_2 && count_3 == y2) {
                        value_26 = value_21;
                        if (dx == 0) {
                            value_26 = value_21;
                            if ((s8)dy != 0) {
                                goto L62_l;
                            }
                        } else {
                            goto L62_l;
                        }
                    }
                    if (value_21 >= 0 && value_21 <= 8) {
                        square_3 = (s32)this + count_3 * 90 + value_21 * 1080 + 0x215e;
                        result_3 = random_below(2);
                        value_20 = abs(value_21 - value);
                        value_24 = abs(count_3 - y1);
                        if ((s8)value_20 >= 0 && (s8)value_20 <= 8 && (s8)value_24 >= 0 && (s8)value_24 <= 11) {
                            distance_3 = *(float *)((u32)distance_table + ((s8)value_24 * 36 + (s8)value_20 * 4));
                        } else {
                            distance_3 = 1000.0;
                        }
                        if (((T *)this)->try_interception_in_square(result_3, square_3, distance_3, power, difficulty, extra, 1) != 0 || ((T *)this)->try_interception_in_square((s8)(result_3 == 0), square_3, distance_3, power, difficulty, extra, 1) != 0) {
                            break;
                        }
                        value_22 = value_23;
                        value_26 = value_21;
                    } else {
                        return 0;
                    }
                L62_l:;
                    ;
                    value_25 += dx;
                    count_3++;
                    if (count_3 > y2) {
                        return 0;
                    }
                } else {
                    return 0;
                }
            }
        } else {
            return 0;
        }
    }
    return 1;
L65_l:;
    ;
    value_16 = value_9 < 0 ? -1 : 1;
    value_18 = 0;
    if (value >= value_2) {
        value_17 = dx;
        value_19 = y1;
        count_2 = value;
        value_14 = y1;
        value_15 = value_16;
        while (1) {
            if (count_2 >= 0 && count_2 <= 8 && value_19 >= 0 && value_19 <= 11) {
                if (value_18 >= value_17) {
                    value_18 -= value_17;
                    value_14 += value_15;
                }
                if (count_2 == value_2 && value_14 == y2) {
                    value_19 = value_14;
                    if (value_17 == 0) {
                        value_19 = value_14;
                        if ((s8)dy != 0) {
                            goto L90_l;
                        }
                    } else {
                        goto L90_l;
                    }
                }
                if (value_14 >= 0 && value_14 <= 11) {
                    square_2 = (s32)this + value_14 * 90 + count_2 * 1080 + 0x215e;
                    result_2 = random_below(2);
                    value_12 = abs(count_2 - value);
                    value_13 = abs(value_14 - y1);
                    if ((s8)value_12 >= 0 && (s8)value_12 <= 8 && (s8)value_13 >= 0 && (s8)value_13 <= 11) {
                        distance_2 = *(float *)((u32)distance_table + ((s8)value_13 * 36 + (s8)value_12 * 4));
                    } else {
                        distance_2 = 1000.0;
                    }
                    if (((T *)this)->try_interception_in_square(result_2, square_2, distance_2, power, difficulty, extra, 1) != 0 || ((T *)this)->try_interception_in_square((s8)(result_2 == 0), square_2, distance_2, power, difficulty, extra, 1) != 0) {
                        return 1;
                    }
                    value_19 = value_14;
                    value_15 = value_16;
                } else {
                    break;
                }
            L90_l:;
                ;
                count_2--;
                value_18 += dy;
                if (count_2 < value_2) {
                    return 0;
                }
                value_17 = dx;
            } else {
                break;
            }
        }
    }
    return 0;
}
