#include "game.h"

void build_link_list(s32 hinter, s32 links, s32 out_count)
{
    s16 value;
    s16 count;
    s32 total;
    s32 used;
    s32 swapped;
    s32 pairs;
    s32 passes;
    s32 second_word;
    s32 entry;
    s32 first_word;
    s32 left;
    s32 kind_ptr;
    s32 slope_value;
    s32 link_point;
    s32 slope_y;
    s32 slope_x;
    s32 contour;
    s32 last;
    s32 point;
    s32 link_entry;
    s16 out_partner;
    s16 in_partner;
    s32 has_out;
    s32 has_in;
    contour = 0;
    count = 0;
    total = 0;
    if (*(s16 *)(hinter + 4) > 0) {
        used = 0;
        do {
            count = total;
            if (used >= *(s32 *)(hinter + 84)) {
                break;
            }
            last = ((s16 *)*(s32 *)(hinter + 10))[contour];
            point = ((s16 *)*(s32 *)(hinter + 6))[contour];
            if (point < last) {
                link_entry = links + used * 8;
                do {
                    has_in = 0;
                    has_out = 0;
                    in_partner = ((s16 *)*(s32 *)(hinter + 52))[point];
                    if (in_partner >= 0) {
                        has_in = 1;
                    }
                    out_partner = ((s16 *)*(s32 *)(hinter + 56))[point];
                    if (out_partner >= 0) {
                        has_out = 1;
                    } else if (has_in == 0) {
                        goto L21_l;
                    }
                    if ((s8)(*(s8 *)(*(s32 *)(hinter + 40) + point * 2) & 64) != 0) {
                        *(s8 *)link_entry = 1;
                        *(s8 *)(link_entry + 3) = 1;
                        *(s16 *)(link_entry + 4) = point;
                        total++;
                        *(s16 *)(link_entry + 6) = point;
                        link_entry += 8;
                    }
                    if (has_in != 0 && (((s16 *)*(s32 *)(hinter + 52))[in_partner] == point || ((s16 *)*(s32 *)(hinter + 56))[in_partner] == point)) {
                        *(s8 *)link_entry = 3;
                        *(s8 *)(link_entry + 3) = 5;
                        *(s8 *)(link_entry + 2) = 1;
                        *(s16 *)(link_entry + 4) = in_partner;
                        total++;
                        *(s16 *)(link_entry + 6) = point;
                        link_entry += 8;
                    }
                    if (has_out != 0 && (out_partner != in_partner || (((s32 *)*(s32 *)(hinter + 76))[point] * ((s32 *)*(s32 *)(hinter + 68))[point] + ((s32 *)*(s32 *)(hinter + 72))[point] * ((s32 *)*(s32 *)(hinter + 64))[point] & 0xffffc000u) <= 0xddb4000) && (((s16 *)*(s32 *)(hinter + 52))[out_partner] == point || ((s16 *)*(s32 *)(hinter + 56))[out_partner] == point)) {
                        *(s8 *)link_entry = 3;
                        *(s8 *)(link_entry + 3) = 5;
                        *(s8 *)(link_entry + 2) = 0;
                        *(s16 *)(link_entry + 4) = out_partner;
                        *(s16 *)(link_entry + 6) = point;
                        total++;
                        link_entry += 8;
                        if (total >= *(s32 *)(hinter + 84)) {
                            break;
                        }
                    }
                L21_l:;
                    ;
                    point++;
                } while (point <= last);
                used = total;
            }
            count = total;
            contour++;
        } while (contour < *(s16 *)(hinter + 4));
    } else {
        used = 0;
    }
    value = used;
    if (used > 0) {
        kind_ptr = links + 1;
        left = used;
        do {
            link_point = *(s16 *)(kind_ptr + 5);
            if (*(s8 *)(kind_ptr + 1) != 0) {
                slope_y = *(s32 *)(hinter + 68);
                slope_x = ((s32 *)*(s32 *)(hinter + 64))[link_point];
            } else {
                slope_y = *(s32 *)(hinter + 76);
                slope_x = ((s32 *)*(s32 *)(hinter + 72))[link_point];
            }
            slope_value = ((s32 *)slope_y)[link_point];
            if (slope_x <= 0x3dd2 && slope_x >= -0x3dd2) {
                if (slope_value <= 0x3dd2 && slope_value >= -0x3dd2) {
                    *(s8 *)kind_ptr = -1;
                } else {
                    *(s8 *)kind_ptr = 1;
                }
            } else {
                *(s8 *)kind_ptr = 2;
            }
            kind_ptr += 8;
            left--;
        } while (left != 0);
    }
    passes = used - 1;
    while (1) {
        swapped = 0;
        if (passes > 0) {
            entry = links + 8;
            pairs = passes;
            do {
                if (*(u8 *)(entry - 5) > *(u8 *)(entry + 3)) {
                    first_word = *(s32 *)(entry - 8);
                    second_word = *(s32 *)(entry - 4);
                    *(s32 *)(entry - 8) = *(s32 *)entry;
                    swapped = 1;
                    *(s32 *)(entry - 4) = *(s32 *)(entry + 4);
                    *(s32 *)entry = first_word;
                    *(s32 *)(entry + 4) = second_word;
                }
                entry += 8;
                pairs--;
            } while (pairs != 0);
            if (swapped == 0) {
                break;
            }
            value = count;
        } else {
            *(s32 *)out_count = value;
            return;
        }
    }
    *(s32 *)out_count = count;
}
