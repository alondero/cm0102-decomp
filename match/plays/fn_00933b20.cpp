#include "game.h"

u16 find_blue_zone(s32 hinter, s32 point)
{
    s32 best;
    s32 i;
    s32 overshoot_distance;
    s16 *zones;
    s32 position;
    s32 coords;
    s32 best_distance;
    s32 distance;
    s32 zone_value;
    s32 units;
    s32 use_overshoot;
    s16 is_round_zone;
    s32 can_fall;
    s32 can_rise;
    s32 slope;
    s16 near_limit;
    s16 previous_delta;
    s16 previous_point;
    s32 on_curve;
    s32 direction_x;
    s16 next_delta;
    s16 next_point;
    direction_x = ((s32 *)*(s32 *)(hinter + 64))[point];
    if (direction_x <= 0x3f07) {
        can_rise = 1;
        if (((s32 *)*(s32 *)(hinter + 72))[point] <= 0x3f07) {
            goto L3_l;
        }
    }
    can_rise = 0;
L3_l:;
    ;
    if (direction_x >= -0x3f07) {
        can_fall = 1;
        if (((s32 *)*(s32 *)(hinter + 72))[point] >= -0x3f07) {
            goto L6_l;
        }
    }
    can_fall = 0;
L6_l:;
    ;
    next_point = ((s16 *)*(s32 *)(hinter + 28))[point];
    coords = *(s32 *)(hinter + 22);
    previous_point = ((s16 *)*(s32 *)(hinter + 32))[point];
    position = ((s16 *)coords)[point];
    if (can_rise != 0 && (s8)(*(s8 *)(*(s32 *)(hinter + 40) + point * 2) & 8) != 0 && position > ((s16 *)coords)[previous_point] && position > ((s16 *)coords)[next_point]) {
        can_rise = 0;
    }
    if (can_fall != 0 && (s8)(*(s8 *)(*(s32 *)(hinter + 40) + point * 2) & 8) != 0 && position < ((s16 *)coords)[previous_point] && position < ((s16 *)coords)[next_point]) {
        can_fall = 0;
    }
    if (can_rise != 0 && can_fall != 0) {
        return -1;
    }
    units = *(s16 *)(hinter + 668);
    zones = (s16 *)(hinter + 846);
    on_curve = *(s32 *)(hinter + 14);
    best = -1;
    use_overshoot = 1;
    best_distance = units / 66;
    is_round_zone = *(s16 *)(hinter + 26);
    if (*(s8 *)(on_curve + point) != 0) {
        near_limit = units / 16;
        if (*(s8 *)(on_curve + next_point) != 0) {
            next_delta = ((s16 *)*(s32 *)(hinter + 18))[point] - ((s16 *)*(s32 *)(hinter + 18))[next_point];
            if (next_delta < 0) {
                next_delta = -next_delta;
            }
            if (next_delta > near_limit && (direction_x > 0x3fc2 || direction_x < -0x3fc2)) {
                goto L32_l;
            }
        }
        use_overshoot = 1;
        if (*(s8 *)(on_curve + previous_point) != 0) {
            previous_delta = ((s16 *)*(s32 *)(hinter + 18))[point] - ((s16 *)*(s32 *)(hinter + 18))[previous_point];
            if (previous_delta < 0) {
                previous_delta = -previous_delta;
            }
            use_overshoot = 1;
            if (previous_delta > near_limit) {
                slope = ((s32 *)*(s32 *)(hinter + 72))[point];
                if (slope <= 0x3fc2) {
                    use_overshoot = 1;
                    if (slope >= -0x3fc2) {
                        goto L33_l;
                    }
                }
            } else {
                goto L33_l;
            }
        } else {
            goto L33_l;
        }
    L32_l:;
        ;
        use_overshoot = 0;
    L33_l:;
        ;
    }
    i = 0;
    while (i <= 9) {
        zone_value = *zones;
        if (zone_value > (s16)(units / 4)) {
            if (can_rise == 0) {
            } else {
                goto L53_l;
            }
        } else if (can_fall != 0) {
            goto L53_l;
        }
        if (i != 2 && i != 6) {
            if (is_round_zone != 0) {
                goto L53_l;
            }
        } else if (is_round_zone == 0) {
            goto L53_l;
        }
        distance = zone_value - position;
        if (distance < 0) {
            distance = -distance;
        }
        if (distance < best_distance) {
            best = i * 2;
            best_distance = distance;
            if (distance == 0) {
                break;
            }
        }
        if (use_overshoot != 0) {
            overshoot_distance = position - zones[1];
            if (overshoot_distance < 0) {
                overshoot_distance = -overshoot_distance;
            }
            if (overshoot_distance < best_distance) {
                best = i * 2 + 1;
                best_distance = overshoot_distance;
                if (overshoot_distance == 0) {
                    break;
                }
            }
        }
    L53_l:;
        ;
        i++;
        zones += 3;
    }
    return best;
}
