#include "game.h"
struct T {
    s8 try_interception_in_square(s32, s32, float, s32, s32, s32, s32);  // fn_006cd330
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchEng::count_players_on_line(s8 value, s8 y1, s8 value_2, s8 y2)
{
    s8 count;
    s8 count_2;
    double distance;
    s32 value_3;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s32 value_7;
    s8 value_8;
    s8 value_9;
    s32 dy;
    s8 value_10;
    s32 dx;
    s8 count_3;
    double distance_2;
    s32 value_11;
    s32 value_12;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 count_4;
    s8 value_17;
    s8 count_5;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    count = 0;
    dx = abs(value_2 - value);
    dy = abs(y2 - y1);
    value_8 = dy;
    value_9 = dy;
    if ((s8)dx == 0) {
        if (y1 > y2) {
            value_19 = y2;
            y2 = y1;
            y1 = value_19;
        }
        if (y1 < y2) {
            count_5 = y1;
            value_18 = value;
            while (1) {
                if (value_18 >= 0 && value_18 <= 8 && count_5 >= 0 && count_5 <= 11) {
                    count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + count_5 * 90 + value * 1080 + 0x215e, (double)(count_5 - y1), -1, -1, -1, 2);
                    count_5++;
                    if (count_5 >= y2) {
                        return count;
                    }
                    value_18 = value;
                } else {
                    break;
                }
            }
        }
    } else if ((s8)dy == 0) {
        if (value > value_2) {
            value_20 = value_2;
            value_2 = value;
            value = value_20;
        }
        if (value < value_2) {
            count_4 = value;
            value_17 = value;
            while (1) {
                if (count_4 >= 0 && count_4 <= 8 && y1 >= 0 && y1 <= 11) {
                    count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + y1 * 90 + count_4 * 1080 + 0x215e, (double)(count_4 - value_17), -1, -1, -1, 2);
                    count_4++;
                    if (count_4 >= value_2) {
                        return count;
                    }
                    value_17 = value;
                } else {
                    break;
                }
            }
        }
    } else {
        if ((s8)dx >= (s8)dy) {
            if (value <= value_2) {
                if ((s8)dy <= (s8)dx) {
                    goto L30_l;
                }
            } else {
                goto L28_l;
            }
        }
        if (y1 <= y2) {
            value_8 = value_9;
            goto L29_l;
        }
        value_8 = value_9;
    L28_l:;
        ;
        value_21 = value_2;
        value_2 = value;
        value = value_21;
        value_22 = y2;
        y2 = y1;
        y1 = value_22;
    L29_l:;
        ;
        if ((s8)dx < value_8) {
            value_10 = 0;
            value_6 = value_2 - value < 0 ? -1 : 1;
            if (y1 <= y2) {
                count_2 = y1;
                value_4 = value;
                value_5 = value_6;
                while (1) {
                    if (value_10 >= value_8) {
                        value_10 -= value_8;
                        value_4 += value_5;
                    }
                    if (value_4 >= 0 && value_4 <= 8 && count_2 >= 0 && count_2 <= 11) {
                        value_3 = abs(value_4 - value);
                        value_7 = abs(count_2 - y1);
                        if ((s8)value_3 >= 0 && (s8)value_3 <= 8 && (s8)value_7 >= 0 && (s8)value_7 <= 11) {
                            distance = *(float *)((u32)distance_table + ((s8)value_7 * 36 + (s8)value_3 * 4));
                        } else {
                            distance = 1000.0;
                        }
                        count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + count_2 * 90 + value_4 * 1080 + 0x215e, distance, -1, -1, -1, 2);
                        count_2++;
                        value_10 += dx;
                        if (count_2 > y2) {
                            break;
                        }
                        value_8 = value_9;
                        value_5 = value_6;
                    } else {
                        break;
                    }
                }
            }
            return count;
        }
    L30_l:;
        ;
        value_15 = y2 - y1 < 0 ? -1 : 1;
        value_16 = 0;
        if (value <= value_2) {
            count_3 = value;
            value_13 = y1;
            value_14 = value_15;
            while (1) {
                if (value_16 >= (s8)dx) {
                    value_16 -= dx;
                    value_13 += value_14;
                }
                if (count_3 >= 0 && count_3 <= 8 && value_13 >= 0 && value_13 <= 11) {
                    value_11 = abs(count_3 - value);
                    value_12 = abs(value_13 - y1);
                    if ((s8)value_11 >= 0 && (s8)value_11 <= 8 && (s8)value_12 >= 0 && (s8)value_12 <= 11) {
                        distance_2 = *(float *)((u32)distance_table + ((s8)value_12 * 36 + (s8)value_11 * 4));
                    } else {
                        distance_2 = 1000.0;
                    }
                    count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + value_13 * 90 + count_3 * 1080 + 0x215e, distance_2, -1, -1, -1, 2);
                    value_16 += value_9;
                    count_3++;
                    if (count_3 > value_2) {
                        return count;
                    }
                    value_14 = value_15;
                } else {
                    break;
                }
            }
        }
    }
    return count;
}
