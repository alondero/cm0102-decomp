#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

s8 interpolate_untouched(s32 context)
{
    s8 result;
    s8 first_touched;
    s32 point;
    s32 first_point;
    s16 first;
    s32 value;
    s16 contour;
    s32 zone;
    s32 flags;
    s32 scaled_x;
    s32 current;
    s32 next;
    s32 next_touched;
    s32 last;
    s32 low_shift;
    s32 low_original;
    s32 originals;
    s32 low_position;
    s32 positions;
    s32 new_position;
    s32 high_shift;
    s32 high_original;
    s32 high_point;
    s32 high_position;
    s32 point_original;
    s32 ratio;
    s32 low_unscaled;
    s32 unscaled;
    s32 span;
    s32 position_span;
    s32 need_ratio;
    s32 shift;
    s32 original;
    s8 value_2;
    s8 value_3;
    s32 touch_bit;
    s8 value_4;
    zone = *(s32 *)(context + 16);
    flags = *(s32 *)(zone + 40);
    if (((Bits0_1 *)(context + 4))->field != 0) {
        positions = *(s32 *)zone;
        originals = *(s32 *)(zone + 8);
        scaled_x = *(s32 *)(zone + 16);
        touch_bit = 1;
        unscaled = scaled_x;
    } else {
        positions = *(s32 *)(zone + 4);
        scaled_x = *(s32 *)(zone + 12);
        unscaled = *(s32 *)(zone + 20);
        touch_bit = 2;
        originals = scaled_x;
    }
    value_3 = touch_bit;
    value_4 = touch_bit;
    value_2 = touch_bit;
    contour = 0;
    if (*(s16 *)(zone + 28) > 0) {
        do {
            value = contour * 2;
            first = *(s16 *)(*(s32 *)(zone + 32) + value);
            first_point = first;
            last = *(s16 *)(value + *(s32 *)(zone + 36));
            result = first + flags;
            if ((s8)(*(s8 *)(first_point + flags) & value_2) == 0) {
                point = first_point;
                do {
                    if (point > last) {
                        goto L63_l;
                    }
                    result = *(s8 *)(point + flags + 1);
                    point++;
                } while ((s8)(value_2 & result) == 0);
            } else {
                point = first_point;
            }
            first_touched = point;
            if (point <= last) {
                current = point;
                while (1) {
                    if (current == last) {
                        next = first_point;
                    } else {
                        next = current + 1;
                    }
                    if (point != next) {
                        if ((s8)(*(s8 *)(next + flags) & value_2) == 0) {
                            if (point != next) {
                                next_touched = next;
                                do {
                                    if (next_touched == last) {
                                        next_touched = first_point;
                                    } else {
                                        next_touched++;
                                    }
                                } while ((s8)(*(s8 *)(next_touched + flags) & value_2) == 0);
                                if (((s16 *)unscaled)[current] < ((s16 *)unscaled)[next_touched]) {
                                    high_point = next_touched;
                                } else {
                                    high_point = current;
                                    current = next_touched;
                                }
                                low_position = ((s32 *)positions)[current];
                                low_original = ((s32 *)originals)[current];
                                low_unscaled = ((s16 *)unscaled)[current];
                                low_shift = low_position - low_original;
                                span = ((s16 *)unscaled)[high_point] - low_unscaled;
                                if (span != 0) {
                                    high_original = ((s32 *)originals)[high_point];
                                    high_position = ((s32 *)positions)[high_point];
                                    position_span = high_position - low_position;
                                    high_shift = high_position - high_original;
                                    if (span < 0x8000 && position_span < 0x8000) {
                                        current = next;
                                        if (next != next_touched) {
                                            do {
                                                original = ((s32 *)originals)[next];
                                                if (original > low_original) {
                                                    if (original < high_original) {
                                                        ((s32 *)positions)[next] = ((((s16 *)unscaled)[next] - low_unscaled) * position_span + (span >> 1)) / span + low_position;
                                                        goto L38_l;
                                                    }
                                                } else if (original < high_original) {
                                                    shift = low_shift;
                                                    goto L37_l;
                                                }
                                                shift = high_shift;
                                            L37_l:;
                                                ;
                                                ((s32 *)positions)[next] = original + shift;
                                            L38_l:;
                                                ;
                                                if (next == last) {
                                                    next = first_point;
                                                } else {
                                                    next++;
                                                }
                                            } while (next != next_touched);
                                            current = next;
                                        }
                                    } else {
                                        ratio = 0;
                                        need_ratio = 1;
                                        current = next;
                                        if (next != next_touched) {
                                            do {
                                                point_original = ((s32 *)originals)[next];
                                                if (point_original <= low_original) {
                                                    new_position = point_original + low_shift;
                                                } else if (point_original >= high_original) {
                                                    new_position = point_original + high_shift;
                                                } else {
                                                    if (need_ratio != 0) {
                                                        ratio = divide_fixed(position_span, span);
                                                        need_ratio = 0;
                                                    }
                                                    new_position = multiply_fixed(((s16 *)unscaled)[next] - low_unscaled, ratio) + low_position;
                                                }
                                                ((s32 *)positions)[next] = new_position;
                                                if (next == last) {
                                                    next = first_point;
                                                } else {
                                                    next++;
                                                }
                                            } while (next != next_touched);
                                            current = next;
                                        }
                                    }
                                } else {
                                    current = next;
                                    if (next != next_touched) {
                                        do {
                                            ((s32 *)positions)[next] += low_shift;
                                            if (next == last) {
                                                next = first_point;
                                            } else {
                                                next++;
                                            }
                                            current = next;
                                        } while (next != next_touched);
                                    }
                                }
                                value_2 = value_4;
                                if (current == point) {
                                    break;
                                }
                                value_2 = value_3;
                            } else {
                                break;
                            }
                        } else {
                            current = next;
                        }
                    } else {
                        break;
                    }
                }
                result = first_touched;
            }
        L63_l:;
            ;
            contour++;
        } while (contour < *(s16 *)(zone + 28));
        return result;
    }
    return scaled_x;
}
