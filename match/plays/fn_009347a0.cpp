#include "game.h"

void interpolate_untouched_points_zipdir(s32 hinter, s32 outline)
{
    s32 contour;
    s32 first;
    s32 next;
    s32 next_points;
    s32 flag_offset;
    s32 next_ptr;
    s32 point;
    s32 k;
    s32 start_hinted;
    s32 hinted;
    s32 ratio;
    s32 start_scaled;
    s32 scaled;
    s32 scaled_span;
    s32 hinted_span;
    s32 j;
    s32 i;
    s32 delta;
    s32 flags;
    s32 last;
    s8 *flag_ptr;
    next_points = *(s32 *)(hinter + 28);
    flags = *(s32 *)(hinter + 40);
    for (contour = 0; contour < *(s16 *)outline; contour++) {
        last = ((s16 *)*(s32 *)(outline + 8))[contour];
        first = ((s16 *)*(s32 *)(outline + 4))[contour];
        if (last > first) {
            flag_ptr = (s8 *)(flags + first * 2);
            if ((s8)(*(s8 *)(flags + first * 2) & 32) == 0) {
                do {
                    if (first > last) {
                        goto L25_l;
                    }
                    flag_ptr += 2;
                    first++;
                } while ((s8)(*flag_ptr & 32) == 0);
            }
            if (first <= last) {
                point = first;
                do {
                    next_ptr = next_points + point * 2;
                    next = *(s16 *)next_ptr;
                    flag_offset = next * 2;
                    if ((s8)(*(s8 *)(flag_offset + flags) & 32) == 0) {
                        do {
                            next = *(s16 *)(flag_offset + next_points);
                            flag_offset = next * 2;
                        } while ((s8)(*(s8 *)(flag_offset + flags) & 32) == 0);
                    }
                    scaled = *(s32 *)(hinter + 972);
                    hinted = *(s32 *)(outline + 28);
                    start_scaled = ((s32 *)scaled)[point];
                    start_hinted = ((s32 *)hinted)[point];
                    scaled_span = start_scaled - ((s32 *)scaled)[next];
                    if (scaled_span == 0) {
                        i = *(s16 *)next_ptr;
                        delta = start_hinted - start_scaled;
                        if (i != next) {
                            do {
                                ((s32 *)*(s32 *)(outline + 28))[i] += delta;
                                i = ((s16 *)next_points)[i];
                            } while (i != next);
                        }
                    } else {
                        hinted_span = start_hinted - ((s32 *)hinted)[next];
                        if (hinted_span <= 0x2000 && hinted_span >= -0x2000) {
                            j = *(s16 *)next_ptr;
                            if (j != next) {
                                do {
                                    ((s32 *)*(s32 *)(outline + 28))[j] = (((s32 *)*(s32 *)(hinter + 972))[j] - start_scaled) * hinted_span / scaled_span + start_hinted;
                                    j = ((s16 *)next_points)[j];
                                } while (j != next);
                            }
                        } else {
                            ratio = divide_fixed(hinted_span, scaled_span);
                            k = *(s16 *)next_ptr;
                            if (k != next) {
                                do {
                                    ((s32 *)*(s32 *)(outline + 28))[k] = multiply_fixed(((s32 *)*(s32 *)(hinter + 972))[k] - start_scaled, ratio) + start_hinted;
                                    k = ((s16 *)next_points)[k];
                                } while (k != next);
                            }
                        }
                    }
                    point = next;
                } while (next != first);
            }
        }
    L25_l:;
        ;
    }
}
