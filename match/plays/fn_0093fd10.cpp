#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

u32 rasterize_outline(Finance *memory, s16 contour_count, s32 starts, s32 ends, s32 x_points, s32 y_points, s32 on_curve, u8 grey_levels, s8 dropout_mode, s8 fill_flag, s8 smear_flag, s32 curve_limit)
{
    s32 raster;
    s32 first;
    s32 contour;
    s32 control;
    s32 point;
    s32 next;
    s32 last;
    s32 control_y;
    s32 ys;
    s32 control_x;
    s32 xs;
    s32 start_y;
    s32 middle_y;
    s32 next_y;
    s32 start_x;
    s32 middle_x;
    s32 next_x;
    s32 flags;
    s32 pass;
    s32 saved_pass;
    s32 top;
    s32 first_row;
    s32 bottom;
    s32 rows;
    s32 row_count;
    s32 height;
    s32 axis;
    s32 high;
    s32 value;
    s32 *point_ptr;
    s32 low;
    s32 remaining;
    s32 last_point;
    s32 zero;
    s32 needs_columns;
    raster = allocate_cached_block(memory, 0x2226, 4);
    *(s32 *)(raster + 0x2222) = (s32)memory;
    *(s8 *)(raster + 0x2200) = grey_levels;
    *(s32 *)(raster + 0x21fc) = 4;
    if (curve_limit > 4) {
        *(s32 *)(raster + 0x21fc) = curve_limit;
    }
    if (*(s32 *)(raster + 0x21fc) > 16) {
        *(s32 *)(raster + 0x21fc) = 16;
    }
    *(s8 *)(raster + 0x2201) = fill_flag;
    *(s8 *)(raster + 0x2202) = smear_flag;
    if (smear_flag == 0 && grey_levels <= 0) {
        zero = 0;
        needs_columns = 0;
    } else {
        needs_columns = 1;
        zero = 0;
    }
    *(s8 *)(raster + 0x2203) = needs_columns;
    *(s32 *)(raster + 0x220c) = starts;
    *(s16 *)(raster + 0x2214) = contour_count;
    *(s32 *)(raster + 0x221a) = y_points;
    *(s32 *)(raster + 0x2204) = zero;
    *(s32 *)(raster + 0x2208) = zero;
    *(s32 *)(raster + 0x2210) = ends;
    *(s32 *)(raster + 0x2216) = x_points;
    *(s32 *)(raster + 0x221e) = on_curve;
    *(s32 *)(raster + 32) = zero;
    last_point = ((s16 *)ends)[contour_count - 1];
    for (axis = 0; axis < 2; axis++) {
        high = *(s32 *)x_points;
        low = high;
        if (last_point >= 1) {
            point_ptr = (s32 *)(x_points + 4);
            low = high;
            remaining = last_point;
            do {
                value = *point_ptr;
                if (value > high) {
                    high = value;
                } else if (value < low) {
                    low = value;
                }
                point_ptr++;
                remaining--;
            } while (remaining != 0);
        }
        if (axis == 0) {
            *(s32 *)(raster + 52) = low;
            *(s32 *)(raster + 56) = high;
            x_points = y_points;
        } else {
            *(s32 *)(raster + 60) = low;
            *(s32 *)(raster + 64) = high;
        }
    }
    top = *(s32 *)(raster + 56);
    bottom = *(s32 *)(raster + 52);
    pass = 0;
    height = top - bottom;
    *(s32 *)(raster + 68) = 0;
    if (height >= 0xb504 || *(s32 *)(raster + 64) - *(s32 *)(raster + 60) >= 0xb504) {
        *(s32 *)(raster + 68) = 1;
    }
    do {
        top = top + 64 >> 6;
        first_row = bottom - 64 >> 6;
        row_count = top - first_row + 1;
        if (pass == 0 && *(s8 *)(raster + 0x2203) == 0) {
            rows = 0;
        } else {
            if (row_count <= 32) {
                if (pass == 0) {
                    rows = raster + 216;
                    saved_pass = pass;
                } else {
                    rows = raster + 72;
                    saved_pass = pass;
                }
            } else {
                rows = allocate_guarded_memory(memory, row_count * 4);
                saved_pass = pass;
            }
            if (row_count > 0) {
                memset((s32 *)rows, 0, row_count * 4);
                saved_pass = pass;
            }
            pass = saved_pass;
            if (saved_pass != 0) {
                *(s32 *)(raster + 204) = rows;
                *(s32 *)(raster + 208) = first_row;
                *(s32 *)(raster + 200) = rows - first_row * 4;
                *(s32 *)(raster + 212) = top;
                pass = saved_pass;
                bottom = first_row;
                goto L38_l;
            }
        }
        *(s32 *)(raster + 348) = rows;
        *(s32 *)(raster + 352) = first_row;
        bottom = *(s32 *)(raster + 60);
        *(s32 *)(raster + 356) = top;
        top = *(s32 *)(raster + 64);
        *(s32 *)(raster + 344) = rows - first_row * 4;
    L38_l:;
        ;
        pass++;
    } while (pass < 2);
    *(s32 *)(raster + 0x21f4) = 0;
    grow_edge_pool(raster);
    contour = 0;
    *(s32 *)(raster + 28) = 0;
    if (dropout_mode != 3) {
        xs = *(s32 *)(raster + 0x2216);
        ys = *(s32 *)(raster + 0x221a);
        flags = *(s32 *)(raster + 0x221e);
    L41_l:;
        ;
        while (1) {
        L42_l:;
            ;
            while (1) {
                if (contour < *(s16 *)(raster + 0x2214)) {
                    first = ((s16 *)*(s32 *)(raster + 0x220c))[contour];
                    last = ((s16 *)*(s32 *)(raster + 0x2210))[contour];
                    if (*(s8 *)(first + flags) != 0) {
                        control = -1;
                        control_y = 0;
                        control_x = 0;
                        start_x = ((s32 *)xs)[first];
                        start_y = ((s32 *)ys)[first];
                        point = first;
                    } else {
                        control_x = ((s32 *)xs)[first];
                        control_y = ((s32 *)ys)[first];
                        start_x = ((s32 *)xs)[last];
                        start_y = ((s32 *)ys)[last];
                        if (*(s8 *)(last + flags) == 0) {
                            start_x = start_x + control_x + 1 >> 1;
                            start_y = control_y + start_y + 1 >> 1;
                        }
                        point = last;
                        control = first;
                    }
                    while (1) {
                        if (control >= 0) {
                            while (1) {
                                next = control + 1;
                                if (next > last) {
                                    next = first;
                                }
                                next_x = ((s32 *)xs)[next];
                                next_y = ((s32 *)ys)[next];
                                if (*(s8 *)(next + flags) == 0) {
                                    middle_x = next_x + control_x + 1 >> 1;
                                    middle_y = next_y + control_y + 1 >> 1;
                                    add_curve_edges(raster, start_x, start_y, control_x, control_y, middle_x, middle_y);
                                    if (next != first) {
                                        start_x = middle_x;
                                        start_y = middle_y;
                                        control_x = next_x;
                                        control_y = next_y;
                                        if (next < 0) {
                                            break;
                                        }
                                        control = next;
                                    } else {
                                        goto L65_l;
                                    }
                                } else {
                                    add_curve_edges(raster, start_x, start_y, control_x, control_y, next_x, next_y);
                                    if (next != first) {
                                        middle_x = next_x;
                                        middle_y = next_y;
                                        control = next;
                                        break;
                                    }
                                    goto L65_l;
                                }
                            }
                            point = control;
                            start_y = middle_y;
                            start_x = middle_x;
                            goto L58_l;
                        L65_l:;
                            ;
                            contour++;
                            goto L42_l;
                        }
                    L58_l:;
                        ;
                        while (1) {
                            control = point + 1;
                            if (control > last) {
                                control = first;
                            }
                            control_x = ((s32 *)xs)[control];
                            control_y = ((s32 *)ys)[control];
                            if (*(s8 *)(control + flags) != 0) {
                                add_line_edges(raster, start_x, start_y, control_x, control_y);
                                if (control != first) {
                                    point = control;
                                    start_x = control_x;
                                    start_y = control_y;
                                } else {
                                    goto L66_l;
                                }
                            } else {
                                break;
                            }
                        }
                        if (control != first) {
                            continue;
                        }
                    L66_l:;
                        ;
                        contour++;
                        goto L41_l;
                    }
                    goto L65_l;
                }
                break;
            }
            break;
        }
    }
    return raster;
}
