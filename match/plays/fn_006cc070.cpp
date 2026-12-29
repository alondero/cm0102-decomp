#include "game.h"
struct T {
    s8 try_block_in_square(s32, s32, float, s32, s32, s32, s32);  // fn_006cd3d0
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchEng::find_receiver_on_line(s32 value, s32 y1, s8 value_2, s8 y2)
{
    s8 result;
    s8 count;
    double distance;
    s32 value_3;
    s8 count_2;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s32 value_7;
    s8 value_8;
    s8 value_9;
    s32 dy;
    s32 value_10;
    s8 value_11;
    s8 dx;
    s32 value_12;
    double distance_2;
    s32 value_13;
    s32 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    count_2 = value;
    value_12 = count_2;
    count = y1;
    result = 0;
    dx = abs(value_2 - value_12);
    value_10 = count;
    dy = abs(y2 - value_10);
    value_8 = dy;
    value_9 = dy;
    if (dx == 0) {
        if (count > y2) {
            y1 = (u8)y2;
            value_22 = count;
            count = y2;
            y2 = value_22;
        }
        if (count <= y2) {
            value_21 = count;
            while (1) {
                if (count_2 >= 0 && count_2 <= 8 && count >= 0 && count <= 11) {
                    result += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + count * 90 + value_12 * 1080 + 0x215e, (double)(count - value_21), 0, 2, 6, 0);
                    count++;
                    if (count > y2) {
                        return result;
                    }
                    count_2 = value;
                    value_21 = y1;
                } else {
                    break;
                }
            }
        }
    } else if ((s8)dy == 0) {
        if (count_2 > value_2) {
            value = (u8)value_2;
            value_23 = value_2;
            value_2 = count_2;
            count_2 = value_23;
        }
        if (count_2 <= value_2) {
            value_20 = count_2;
            while (1) {
                if (count_2 >= 0 && count_2 <= 11 && (s8)y1 >= 0 && (s8)y1 <= 11) {
                    result += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + value_10 * 90 + count_2 * 1080 + 0x215e, (double)(count_2 - value_20), 0, 2, 6, 0);
                    count_2++;
                    if (count_2 > value_2) {
                        return result;
                    }
                    value_20 = value;
                } else {
                    break;
                }
            }
        }
    } else {
        if (dx >= (s8)dy) {
            if (count_2 <= value_2) {
                if ((s8)dy <= dx) {
                    goto L30_l;
                }
            } else {
                goto L28_l;
            }
        }
        if (count <= y2) {
            goto L29_l;
        }
    L28_l:;
        ;
        y1 = (u8)y2;
        value = (u8)value_2;
        value_24 = value_2;
        value_2 = count_2;
        count_2 = value_24;
        value_25 = y2;
        y2 = count;
        count = value_25;
    L29_l:;
        ;
        if (dx < (s8)dy) {
            value_6 = value_2 - count_2 < 0 ? -1 : 1;
            value_11 = 0;
            if (count <= y2) {
                value_4 = count_2;
                value_5 = value_6;
                while (1) {
                    if (value_11 >= value_8) {
                        value_11 -= value_8;
                        value_4 += value_5;
                    }
                    if (value_4 >= 0 && value_4 <= 8 && count >= 0 && count <= 11) {
                        value_3 = abs(value_4 - count_2);
                        value_7 = abs(count - (s8)y1);
                        if ((s8)value_3 >= 0 && (s8)value_3 <= 8 && (s8)value_7 >= 0 && (s8)value_7 <= 11) {
                            distance = *(float *)((u32)distance_table + ((s8)value_7 * 36 + (s8)value_3 * 4));
                        } else {
                            distance = 1000.0;
                        }
                        result += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + count * 90 + value_4 * 1080 + 0x215e, distance, 0, 2, 6, 0);
                        count++;
                        value_11 += dx;
                        if (count > y2) {
                            break;
                        }
                        value_8 = value_9;
                        value_5 = value_6;
                    } else {
                        break;
                    }
                }
            }
            return result;
        }
    L30_l:;
        ;
        value_19 = 0;
        value_17 = y2 - count < 0 ? -1 : 1;
        if (count_2 <= value_2) {
            value_18 = dx;
            value_16 = value_17;
            value_15 = count;
            while (1) {
                if (value_19 >= value_18) {
                    value_19 -= value_18;
                    value_15 += value_16;
                }
                if (count_2 >= 0 && count_2 <= 8 && value_15 >= 0 && value_15 <= 11) {
                    value_13 = abs(count_2 - (s8)value);
                    value_14 = abs(value_15 - count);
                    if ((s8)value_13 >= 0 && (s8)value_13 <= 8 && (s8)value_14 >= 0 && (s8)value_14 <= 11) {
                        distance_2 = *(float *)((u32)distance_table + ((s8)value_14 * 36 + (s8)value_13 * 4));
                    } else {
                        distance_2 = 1000.0;
                    }
                    result += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + value_15 * 90 + count_2 * 1080 + 0x215e, distance_2, 0, 2, 6, 0);
                    value_19 += value_9;
                    count_2++;
                    if (count_2 > value_2) {
                        return result;
                    }
                    value_18 = dx;
                    value_16 = value_17;
                } else {
                    break;
                }
            }
        }
    }
    return result;
}
