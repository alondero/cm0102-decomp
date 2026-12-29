#include "game.h"
namespace here {
    s16 fn_00933b20(s32, s32);
}

u32 run_auto_hinter(s32 hinter, s32 outline, s16 direction, u32 mode, s16 command, s32 out_x, s32 x_count, s32 out_y, s32 y_count)
{
    s32 result;
    s8 *flag_ptr;
    s32 zone;
    s32 *scaled;
    s16 *coords;
    *(s16 *)(hinter + 26) = direction;
    *(s16 *)(hinter + 4) = *(s16 *)outline;
    *(s32 *)(hinter + 6) = *(s32 *)(outline + 4);
    *(s32 *)(hinter + 10) = *(s32 *)(outline + 8);
    *(s32 *)(hinter + 14) = *(s32 *)(outline + 20);
    *(s32 *)(hinter + 18) = *(s32 *)(outline + 12);
    coords = (s16 *)*(s32 *)(outline + 16);
    s32 contour = 0;
    *(s32 *)(hinter + 22) = (s32)coords;
    if (command == 3) {
        if (*(s32 *)(hinter + 838) != 0) {
            return -100;
        }
        s16 zone_top = *(s16 *)(hinter + 730);
        scaled = (s32 *)*(s32 *)(outline + 28);
        s16 zone_upper = *(s16 *)(hinter + 732);
        s32 left = *(s16 *)(outline + 2) + 4;
        s16 zone_lower = *(s16 *)(hinter + 734);
        s16 zone_bottom = *(s16 *)(hinter + 736);
        result = 0;
        if (left > 0) {
            do {
                s32 right = *coords;
                if (right >= zone_upper) {
                    zone = 1;
                    if (right >= zone_top) {
                        zone = 0;
                    }
                } else {
                    zone = 4;
                    if (right >= zone_lower) {
                        zone = 2;
                    } else if (right > zone_bottom) {
                        zone = 3;
                    }
                }
                s32 offset = zone * 4;
                coords++;
                *scaled = multiply_fixed(*(s32 *)(offset + hinter + 798), right) + *(s32 *)(offset + hinter + 778);
                scaled++;
                left--;
            } while (left != 0);
            return 0;
        }
    } else {
        s32 previous = *(s32 *)(hinter + 32);
        s32 next = *(s32 *)(hinter + 28);
        *(s32 *)(hinter + 80) = 0;
        s16 command_copy = command;
        if (*(s16 *)(hinter + 4) > 0) {
            do {
                s16 last = ((s16 *)*(s32 *)(hinter + 10))[contour];
                s16 first = ((s16 *)*(s32 *)(hinter + 6))[contour];
                s32 point = first;
                if (point < last) {
                    s32 following = point + 1;
                    s16 before = last;
                    if (point <= last) {
                        while (1) {
                            s16 value = point;
                            ((s16 *)previous)[point] = before;
                            ((s16 *)next)[point] = following;
                            s32 value_2 = following + 1;
                            before = value;
                            point = following;
                            if (following > last) {
                                break;
                            }
                            following = value_2;
                        }
                    }
                    ((s16 *)next)[last] = first;
                } else {
                    ((s16 *)previous)[point] = first;
                    ((s16 *)next)[point] = first;
                }
                contour++;
            } while (contour < *(s16 *)(hinter + 4));
            command_copy = command;
        }
        compute_point_directions(hinter);
        classify_outline_points(hinter);
        find_stem_partners(hinter);
        s32 flags = *(s32 *)(hinter + 40);
        s32 i = 0;
        if (*(s16 *)(hinter + 4) > 0) {
            do {
                s32 end = ((s16 *)*(s32 *)(hinter + 10))[i];
                s32 start = ((s16 *)*(s32 *)(hinter + 6))[i];
                if (start < end) {
                    flag_ptr = (s8 *)(flags + start * 2);
                    do {
                        if ((s8)(*flag_ptr & 2) != 0 && here::fn_00933b20(hinter, start) >= 0) {
                            *flag_ptr = *flag_ptr | 64;
                        }
                        start++;
                        flag_ptr += 2;
                    } while (start <= end);
                }
                i++;
            } while (i < *(s16 *)(hinter + 4));
            command_copy = command;
        }
        build_link_list(hinter, *(s32 *)(hinter + 88), hinter + 80);
        if (command_copy == 0) {
            return apply_glyph_hints(outline, hinter);
        }
        if (command_copy == 2) {
            return collect_stem_widths(hinter, outline, out_x, x_count, out_y, y_count);
        }
        result = 0;
        if (command_copy != 1) {
            result = -1;
        }
    }
    return result;
}
