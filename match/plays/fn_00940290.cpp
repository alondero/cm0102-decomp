#include "game.h"

void add_line_edges(s32 raster, s32 start_x, s32 start_y, s32 end_x, s32 end_y)
{
    s32 *last_edge;
    s32 *last_head;
    s32 *last_node;
    u8 value;
    s32 *column_edge;
    s32 *column_head;
    s32 *column_node;
    s32 *result;
    s32 *pointer;
    s32 *pointer_2;
    s32 *single_edge;
    s32 start_along;
    s32 *single_head;
    s32 *single_node;
    u8 direction;
    s32 start_cross;
    s32 end_along;
    s32 *new_edge;
    s32 *row_head;
    s32 *link_entry;
    s32 end_cross;
    s32 *edge;
    s32 *head;
    s32 *node;
    s32 ax = start_x | 1;
    s32 ay = start_y | 1;
    s32 bx = end_x | 1;
    s32 by = end_y | 1;
    if (*(s8 *)(raster + 0x2203) != 0) {
        if (ax < bx) {
            direction = 1;
            start_cross = ay;
            start_along = ax;
            end_along = bx;
            end_cross = by;
        } else {
            direction = 0;
            start_cross = by;
            start_along = bx;
            end_along = ax;
            end_cross = ay;
        }
        s32 scan = (start_along + 31 & 0xffffffc0u) + 32;
        if (scan <= end_along) {
            s32 along_span = end_along - start_along;
            s32 row_ptr = *(s32 *)(raster + 344) + (scan >> 6) * 4;
            if (along_span != 0) {
                s32 cross_span = end_cross - start_cross;
                if (*(s32 *)(raster + 68) != 0 && (along_span >= 0xb504 || cross_span >= 0xb504 || cross_span <= -0xb504)) {
                    s32 origin = start_along;
                    while (1) {
                        s32 offset = multiply_fixed(cross_span, divide_fixed(scan - origin, along_span));
                        head = (s32 *)*(s32 *)row_ptr;
                        s32 next_row = row_ptr + 4;
                        edge = (s32 *)*(s32 *)(raster + 360);
                        s32 key = offset * 2 + start_cross * 2 | direction;
                        if ((u32)edge >= *(u32 *)(raster + 364)) {
                            edge = (s32 *)grow_edge_pool(raster);
                        }
                        *(s32 *)(raster + 360) += 8;
                        *edge = key;
                        if (head != 0 && *head <= key) {
                            node = (s32 *)head[1];
                            if (node != 0) {
                                while (1) {
                                    if (*node <= key) {
                                        s32 next_node = node[1];
                                        if (next_node == 0) {
                                            head = node;
                                            node = (s32 *)next_node;
                                            break;
                                        }
                                        head = node;
                                        node = (s32 *)next_node;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            edge[1] = (s32)node;
                            head[1] = (s32)edge;
                        } else {
                            edge[1] = (s32)head;
                            *(s32 *)row_ptr = (s32)edge;
                        }
                        scan += 64;
                        if (scan > end_along) {
                            break;
                        }
                        origin = start_along;
                        row_ptr = next_row;
                    }
                } else {
                    s32 accumulator = (scan - start_along) * cross_span;
                    while (1) {
                        s32 following_row = row_ptr + 4;
                        row_head = (s32 *)*(s32 *)row_ptr;
                        s32 row_key = accumulator / along_span * 2 + start_cross * 2 | direction;
                        new_edge = (s32 *)*(s32 *)(raster + 360);
                        s32 saved_scan = scan;
                        if ((u32)new_edge >= *(u32 *)(raster + 364)) {
                            new_edge = (s32 *)grow_edge_pool(raster);
                            saved_scan = scan;
                        }
                        *(s32 *)(raster + 360) += 8;
                        *new_edge = row_key;
                        if (row_head != 0 && *row_head <= row_key) {
                            link_entry = (s32 *)row_head[1];
                            if (link_entry != 0) {
                                while (1) {
                                    if (*link_entry <= row_key) {
                                        s32 next_link = link_entry[1];
                                        if (next_link == 0) {
                                            row_head = link_entry;
                                            link_entry = (s32 *)next_link;
                                            break;
                                        }
                                        row_head = link_entry;
                                        link_entry = (s32 *)next_link;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            new_edge[1] = (s32)link_entry;
                            row_head[1] = (s32)new_edge;
                        } else {
                            new_edge[1] = (s32)row_head;
                            *(s32 *)row_ptr = (s32)new_edge;
                            scan = saved_scan;
                        }
                        accumulator += cross_span * 64;
                        scan += 64;
                        if (scan > end_along) {
                            break;
                        }
                        row_ptr = following_row;
                    }
                }
            } else {
                single_edge = (s32 *)*(s32 *)(raster + 360);
                single_head = (s32 *)*(s32 *)row_ptr;
                s32 single_key = start_cross * 2 | direction;
                if ((u32)single_edge >= *(u32 *)(raster + 364)) {
                    single_edge = (s32 *)grow_edge_pool(raster);
                }
                *(s32 *)(raster + 360) += 8;
                *single_edge = single_key;
                if (single_head != 0 && *single_head <= single_key) {
                    single_node = (s32 *)single_head[1];
                    if (single_node != 0) {
                        while (1) {
                            if (*single_node <= single_key) {
                                s32 single_next = single_node[1];
                                if (single_next == 0) {
                                    single_head = single_node;
                                    single_node = (s32 *)single_next;
                                    break;
                                }
                                single_head = single_node;
                                single_node = (s32 *)single_next;
                            } else {
                                break;
                            }
                        }
                    }
                    single_edge[1] = (s32)single_node;
                    single_head[1] = (s32)single_edge;
                } else {
                    single_edge[1] = (s32)single_head;
                    *(s32 *)row_ptr = (s32)single_edge;
                }
            }
        }
    }
    if (ay < by) {
        value = 1;
    } else {
        value = 0;
        s32 value_2 = bx;
        bx = ax;
        ax = value_2;
        s32 value_3 = ay;
        ay = by;
        by = value_3;
    }
    s32 column_scan = (ay + 31 & 0xffffffc0u) + 32;
    if (column_scan <= by) {
        s32 column_span = by - ay;
        s32 column_ptr = *(s32 *)(raster + 200) + (column_scan >> 6) * 4;
        if (column_span != 0) {
            s32 column_step = bx - ax;
            if (*(s32 *)(raster + 68) != 0 && (column_span >= 0xb504 || column_step >= 0xb504 || column_step <= -0xb504)) {
                s32 value_4 = ay;
                while (1) {
                    s32 result_2 = multiply_fixed(column_step, divide_fixed(column_scan - value_4, column_span));
                    s32 value_5 = column_ptr + 4;
                    pointer = (s32 *)*(s32 *)column_ptr;
                    result = (s32 *)*(s32 *)(raster + 360);
                    s32 value_6 = result_2 * 2 + ax * 2 | value;
                    if ((u32)result >= *(u32 *)(raster + 364)) {
                        result = (s32 *)grow_edge_pool(raster);
                    }
                    *(s32 *)(raster + 360) += 8;
                    *result = value_6;
                    if (pointer != 0 && *pointer <= value_6) {
                        pointer_2 = (s32 *)pointer[1];
                        if (pointer_2 != 0) {
                            while (1) {
                                if (*pointer_2 <= value_6) {
                                    s32 value_7 = pointer_2[1];
                                    if (value_7 == 0) {
                                        pointer = pointer_2;
                                        pointer_2 = (s32 *)value_7;
                                        break;
                                    }
                                    pointer = pointer_2;
                                    pointer_2 = (s32 *)value_7;
                                } else {
                                    break;
                                }
                            }
                        }
                        result[1] = (s32)pointer_2;
                        pointer[1] = (s32)result;
                    } else {
                        result[1] = (s32)pointer;
                        *(s32 *)column_ptr = (s32)result;
                    }
                    column_scan += 64;
                    if (column_scan > by) {
                        break;
                    }
                    value_4 = ay;
                    column_ptr = value_5;
                }
                return;
            }
            s32 column_sum = (column_scan - ay) * column_step;
            while (1) {
                s32 column_next_ptr = column_ptr + 4;
                column_head = (s32 *)*(s32 *)column_ptr;
                s32 column_key = column_sum / column_span * 2 + ax * 2 | value;
                column_edge = (s32 *)*(s32 *)(raster + 360);
                if ((u32)column_edge >= *(u32 *)(raster + 364)) {
                    column_edge = (s32 *)grow_edge_pool(raster);
                }
                *(s32 *)(raster + 360) += 8;
                *column_edge = column_key;
                if (column_head != 0 && *column_head <= column_key) {
                    column_node = (s32 *)column_head[1];
                    if (column_node != 0) {
                        while (1) {
                            if (*column_node <= column_key) {
                                s32 column_next = column_node[1];
                                if (column_next == 0) {
                                    column_head = column_node;
                                    column_node = (s32 *)column_next;
                                    break;
                                }
                                column_head = column_node;
                                column_node = (s32 *)column_next;
                            } else {
                                break;
                            }
                        }
                    }
                    column_edge[1] = (s32)column_node;
                    column_head[1] = (s32)column_edge;
                } else {
                    column_edge[1] = (s32)column_head;
                    *(s32 *)column_ptr = (s32)column_edge;
                }
                column_sum += column_step * 64;
                column_scan += 64;
                if (column_scan > by) {
                    break;
                }
                column_ptr = column_next_ptr;
            }
            return;
        }
        last_edge = (s32 *)*(s32 *)(raster + 360);
        last_head = (s32 *)*(s32 *)column_ptr;
        s32 last_key = ax * 2 | value;
        if ((u32)last_edge >= *(u32 *)(raster + 364)) {
            last_edge = (s32 *)grow_edge_pool(raster);
        }
        *(s32 *)(raster + 360) += 8;
        *last_edge = last_key;
        if (last_head != 0 && *last_head <= last_key) {
            last_node = (s32 *)last_head[1];
            if (last_node != 0) {
                while (1) {
                    if (*last_node <= last_key) {
                        s32 last_next = last_node[1];
                        if (last_next == 0) {
                            last_head = last_node;
                            last_node = (s32 *)last_next;
                            break;
                        }
                        last_head = last_node;
                        last_node = (s32 *)last_next;
                    } else {
                        break;
                    }
                }
            }
            last_edge[1] = (s32)last_node;
            last_head[1] = (s32)last_edge;
            return;
        }
        last_edge[1] = (s32)last_head;
        *(s32 *)column_ptr = (s32)last_edge;
    }
}
