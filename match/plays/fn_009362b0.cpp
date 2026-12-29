#include "game.h"

u32 collect_stem_widths(s32 hinter, s32 outline, s32 x_list, s32 x_count, s32 y_list, s32 y_count)
{
    s32 result;
    s32 y_found;
    Club *y_widths;
    s32 x_found;
    Club *x_widths;
    s16 *y_slot;
    s16 *x_slot;
    s32 y_total = 0;
    s32 x_total = 0;
    s16 max_width = *(s16 *)(hinter + 668) / 3 + 1;
    s32 left = *(s32 *)(hinter + 80);
    y_total = 0;
    x_total = 0;
    if (left > 0) {
        s32 link_entry = *(s32 *)(hinter + 88);
        do {
            if (*(s8 *)link_entry == 3) {
                s8 kind = *(s8 *)(link_entry + 1);
                if (kind == 1) {
                    s16 x_width = ((s16 *)*(s32 *)(outline + 12))[*(s16 *)(link_entry + 6)] - ((s16 *)*(s32 *)(outline + 12))[*(s16 *)(link_entry + 4)];
                    if (x_width < 0) {
                        x_width = -x_width;
                    }
                    if (x_width <= max_width) {
                        x_total++;
                    }
                } else if (kind == 2) {
                    s16 y_width = ((s16 *)*(s32 *)(outline + 16))[*(s16 *)(link_entry + 6)] - ((s16 *)*(s32 *)(outline + 16))[*(s16 *)(link_entry + 4)];
                    if (y_width < 0) {
                        y_width = -y_width;
                    }
                    if (y_width <= max_width) {
                        y_total++;
                    }
                }
            }
            link_entry += 8;
            left--;
        } while (left != 0);
    }
    x_widths = (Club *)allocate_guarded_memory((Finance *)*(s32 *)(hinter + 1092), x_total * 2 + 2);
    y_widths = (Club *)allocate_guarded_memory((Finance *)*(s32 *)(hinter + 1092), y_total * 2 + 2);
    s32 i = 0;
    if (x_widths != 0 && y_widths != 0) {
        result = 0;
        y_found = 0;
        x_found = 0;
        if (*(s32 *)(hinter + 80) > 0) {
            y_found = 0;
            x_found = 0;
            y_slot = (s16 *)y_widths;
            x_slot = (s16 *)x_widths;
            do {
                s32 entry = *(s32 *)(hinter + 88) + i * 8;
                if (*(s8 *)entry == 3) {
                    s8 axis = *(s8 *)(entry + 1);
                    if (axis == 1) {
                        s16 dx = ((s16 *)*(s32 *)(outline + 12))[*(s16 *)(entry + 6)] - ((s16 *)*(s32 *)(outline + 12))[*(s16 *)(entry + 4)];
                        if (dx < 0) {
                            dx = -dx;
                        }
                        if (dx <= max_width) {
                            x_found++;
                            *x_slot = dx;
                            x_slot++;
                        }
                    } else if (axis == 2) {
                        s16 dy = ((s16 *)*(s32 *)(outline + 16))[*(s16 *)(entry + 6)] - ((s16 *)*(s32 *)(outline + 16))[*(s16 *)(entry + 4)];
                        if (dy < 0) {
                            dy = -dy;
                        }
                        if (dy <= max_width) {
                            y_found++;
                            *y_slot = dy;
                            y_slot++;
                        }
                    }
                }
                i++;
            } while (i < *(s32 *)(hinter + 80));
            result = 0;
        }
    } else {
        result = -1;
        check_guarded_memory((Finance *)*(s32 *)(hinter + 1092), x_widths);
        x_widths = 0;
        check_guarded_memory((Finance *)*(s32 *)(hinter + 1092), y_widths);
        y_widths = 0;
        y_found = 0;
        x_found = 0;
    }
    *(s32 *)x_list = (s32)x_widths;
    *(s32 *)x_count = x_found;
    *(s32 *)y_list = (s32)y_widths;
    *(s32 *)y_count = y_found;
    return result;
}
