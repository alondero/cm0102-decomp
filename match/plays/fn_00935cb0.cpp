#include "game.h"

u32 find_stem_partners(s32 hinter)
{
    s32 entry_index;
    s16 done;
    s32 i;
    s32 candidate_count;
    s32 point;
    s32 is_straight;
    s32 zero;
    s32 k;
    s16 j;
    s16 other;
    s32 out_dy;
    s32 out_dx;
    s32 best_out;
    s32 score_out;
    s32 distance;
    s32 abs_dx;
    s32 dx;
    s32 abs_dy;
    s32 dy;
    s32 cross_out;
    s32 point_flags;
    s32 flags;
    s32 vertical_bits;
    u16 other_flags;
    s32 horizontal_bits;
    s32 in_dy;
    s32 in_dx;
    s32 best_in;
    s32 score_in;
    s32 cross_in;
    s32 last_point;
    u16 flag;
    zero = 0;
    done = 0;
    flags = *(s32 *)(hinter + 40);
    last_point = ((s16 *)*(s32 *)(hinter + 10))[*(s16 *)(hinter + 4) - 1];
    if (last_point >= 0) {
        i = 0;
        candidate_count = 0;
        do {
            ((s16 *)*(s32 *)(hinter + 52))[i] = -1;
            ((s16 *)*(s32 *)(hinter + 56))[i] = -1;
            flag = ((u16 *)flags)[i];
            if ((s8)(flag & 131) != 0 && (s8)(flag >> 8 & 120) != 0 && ((s16 *)*(s32 *)(hinter + 28))[i] != i) {
                candidate_count++;
                ((s16 *)*(s32 *)(hinter + 36))[candidate_count - 1] = i;
            }
            i++;
        } while (i <= last_point);
    } else {
        i = 0;
        candidate_count = 0;
    }
    if (candidate_count > 0) {
        entry_index = 0;
        point_flags = hinter;
        while (1) {
            j = zero;
            point = ((s16 *)*(s32 *)(hinter + 36))[entry_index];
            out_dy = ((s32 *)*(s32 *)(hinter + 76))[point];
            point_flags = (u16)((s16 *)flags)[point];
            in_dx = ((s32 *)*(s32 *)(hinter + 64))[point];
            in_dy = ((s32 *)*(s32 *)(hinter + 68))[point];
            out_dx = ((s32 *)*(s32 *)(hinter + 72))[point];
            if (out_dx == in_dx) {
                is_straight = 1;
                if (out_dy == in_dy) {
                    goto L13_l;
                }
            }
            is_straight = zero;
        L13_l:;
            ;
            best_out = 0x7fff;
            best_in = 0x7fff;
            k = 0;
            do {
                other = ((s16 *)*(s32 *)(hinter + 36))[k];
                if (other != point) {
                    other_flags = ((u16 *)flags)[other];
                    vertical_bits = other_flags & 0x5000;
                    horizontal_bits = other_flags & 0x2800;
                    if (horizontal_bits != 0 && (point_flags & 0x2800) != 0 || vertical_bits != 0 && (point_flags & 0x5000) != 0) {
                        dx = ((s16 *)*(s32 *)(hinter + 44))[other] - ((s16 *)*(s32 *)(hinter + 44))[point];
                        dy = ((s16 *)*(s32 *)(hinter + 48))[other] - ((s16 *)*(s32 *)(hinter + 48))[point];
                        abs_dx = dx;
                        if (dx < 0) {
                            abs_dx = -dx;
                        }
                        abs_dy = dy;
                        if (dy < 0) {
                            abs_dy = -dy;
                        }
                        if (abs_dx > abs_dy) {
                            distance = (abs_dy >> 2) + (abs_dx >> 1);
                        } else {
                            distance = (abs_dy >> 1) + (abs_dx >> 2);
                        }
                        if (distance < best_in && (horizontal_bits != 0 && (point_flags & 2048) != 0 || vertical_bits != 0 && (point_flags & 0x1000) != 0)) {
                            cross_in = dy * in_dx - dx * in_dy >> 14;
                            if (cross_in < 0) {
                                cross_in = -cross_in;
                            }
                            score_in = cross_in + distance;
                            if (score_in < best_in) {
                                if (is_facing_point(hinter, point, other, in_dx, in_dy) != 0) {
                                    ((s16 *)*(s32 *)(hinter + 52))[point] = other;
                                    best_in = score_in;
                                }
                            }
                        }
                        if (is_straight == 0 && distance < best_out && (horizontal_bits != 0 && (point_flags & 0x2000) != 0 || vertical_bits != 0 && (point_flags & 0x4000) != 0)) {
                            cross_out = dy * out_dx - dx * out_dy >> 14;
                            if (cross_out < 0) {
                                cross_out = -cross_out;
                            }
                            score_out = cross_out + distance;
                            if (score_out < best_out) {
                                if (is_facing_point(hinter, point, other, out_dx, out_dy) != 0) {
                                    ((s16 *)*(s32 *)(hinter + 56))[point] = other;
                                    best_out = score_out;
                                }
                            }
                        }
                    }
                }
                j++;
                k = j;
            } while (k < candidate_count);
            if (is_straight != 0) {
                ((s16 *)*(s32 *)(hinter + 56))[point] = ((s16 *)*(s32 *)(hinter + 52))[point];
            }
            done++;
            entry_index = done;
            if (entry_index >= candidate_count) {
                break;
            }
            zero = 0;
        }
        return entry_index;
    }
    return i;
}
