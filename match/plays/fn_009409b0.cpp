#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void fill_bitmap(s32 raster, u32 grey_levels, s8 is_lsb_first)
{
    s32 wrote;
    s32 column;
    s32 *span_next;
    s32 *span;
    s32 mask;
    s32 bit_index;
    s32 value;
    s32 left_edge;
    s32 column_again;
    s32 cached_block;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 top_edge;
    s32 value_5;
    s32 value_6;
    s32 middle;
    s32 start;
    s32 end;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 byte_index;
    s32 value_11;
    s32 any_set;
    s32 row;
    s32 *span_start;
    s32 *span_end;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 row_offset;
    s32 value_15;
    s32 value_16;
    s32 count;
    s32 *pointer;
    s32 *pointer_2;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 count_2;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 count_3;
    s32 count_4;
    u8 value_27;
    s8 value_28;
    s32 value_29;
    s32 value_30;
    s32 *pointer_3;
    s32 *pointer_4;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 *pointer_5;
    s32 *pointer_6;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 count_5;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    u8 levels;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 size;
    s32 max_y;
    s32 high;
    s32 *edge;
    s32 link_entry;
    s32 next_link;
    s32 *column_walk;
    s32 first_column;
    s32 saved_max;
    s32 last_centre;
    s32 last_row;
    s32 min_y;
    s32 low;
    s32 first_row;
    s32 max_x;
    s32 end_centre;
    s32 last_column;
    s32 right;
    s32 *node;
    s32 following;
    s32 next;
    s32 *scan_ptr;
    s32 min_x;
    s32 column_centre;
    s32 left;
    s32 columns_left;
    s32 *last_ptr;
    s32 *row_ptr;
    s32 *column_ptr;
    s32 *column_end;
    s32 rows_left;
    levels = *(u8 *)(raster + 0x2200);
    if (*(s32 *)(raster + 32) == 0) {
        first_row = *(s32 *)(raster + 208);
        last_row = *(s32 *)(raster + 212);
        node = 0;
        max_x = *(s32 *)(raster + 56) + *(s32 *)(raster + 52) >> 1;
        max_y = *(s32 *)(raster + 64) + *(s32 *)(raster + 60) >> 1;
        min_x = max_x;
        min_y = max_y;
        if (first_row <= last_row) {
            row_ptr = (s32 *)(*(s32 *)(raster + 200) + first_row * 4);
            do {
                node = (s32 *)*row_ptr;
                if (node != 0) {
                    min_y = first_row * 64 + 32;
                    if (min_y >= max_y) {
                        min_y = max_y;
                    }
                    if (first_row <= last_row) {
                        last_ptr = (s32 *)(*(s32 *)(raster + 200) + last_row * 4);
                        while (1) {
                            node = (s32 *)*last_ptr;
                            if (node == 0) {
                                last_row--;
                                last_ptr--;
                                if (first_row > last_row) {
                                    goto L15_l;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                    last_centre = last_row * 64 + 32;
                    if (last_centre > max_y) {
                        max_y = last_centre;
                    }
                    goto L15_l;
                }
                first_row++;
                row_ptr++;
            } while (first_row <= last_row);
            min_y = max_y;
        L15_l:;
            ;
            min_x = max_x;
            if (first_row <= last_row) {
                scan_ptr = (s32 *)(*(s32 *)(raster + 200) + first_row * 4);
                rows_left = last_row - first_row + 1;
                saved_max = max_y;
                min_x = max_x;
                do {
                    node = (s32 *)*scan_ptr;
                    if (node != 0) {
                        left = *node >> 1;
                        if (left < min_x) {
                            min_x = left;
                        }
                        following = node[1];
                        if (following != 0) {
                            while (1) {
                                next = *(s32 *)(following + 4);
                                node = (s32 *)following;
                                if (next == 0) {
                                    break;
                                }
                                following = next;
                            }
                        }
                        right = *node >> 1;
                        if (right > max_x) {
                            max_x = right;
                        }
                        saved_max = max_y;
                    }
                    scan_ptr++;
                    rows_left--;
                } while (rows_left != 0);
                max_y = saved_max;
            }
        }
        *(s32 *)(raster + 208) = first_row;
        *(s32 *)(raster + 212) = last_row;
        if (*(s8 *)(raster + 0x2203) != 0) {
            first_column = *(s32 *)(raster + 352);
            last_column = *(s32 *)(raster + 356);
            if (first_column <= last_column) {
                column_ptr = (s32 *)(*(s32 *)(raster + 344) + first_column * 4);
                while (1) {
                    node = (s32 *)*column_ptr;
                    if (node == 0) {
                        first_column++;
                        column_ptr++;
                        if (first_column > last_column) {
                            goto L45_l;
                        }
                    } else {
                        break;
                    }
                }
            } else if (node == 0) {
                goto L37_l;
            }
            column_centre = first_column * 64 + 32;
            if (column_centre < min_x) {
                min_x = column_centre;
            }
        L37_l:;
            ;
            if (first_column <= last_column) {
                column_end = (s32 *)(*(s32 *)(raster + 344) + last_column * 4);
                while (1) {
                    if (*column_end == 0) {
                        last_column--;
                        column_end--;
                        if (first_column > last_column) {
                            goto L45_l;
                        }
                    } else {
                        break;
                    }
                }
            } else if (node == 0) {
                goto L45_l;
            }
            end_centre = last_column * 64 + 32;
            if (end_centre > max_x) {
                max_x = end_centre;
            }
        L45_l:;
            ;
            *(s32 *)(raster + 352) = first_column;
            *(s32 *)(raster + 356) = last_column;
            if (first_column <= last_column) {
                columns_left = last_column - first_column + 1;
                column_walk = (s32 *)(*(s32 *)(raster + 344) + first_column * 4);
                do {
                    edge = (s32 *)*column_walk;
                    if (edge != 0) {
                        low = *edge >> 1;
                        if (low < min_y) {
                            min_y = low;
                        }
                        link_entry = edge[1];
                        if (link_entry != 0) {
                            while (1) {
                                next_link = *(s32 *)(link_entry + 4);
                                edge = (s32 *)link_entry;
                                if (next_link == 0) {
                                    break;
                                }
                                link_entry = next_link;
                            }
                        }
                        high = *edge >> 1;
                        if (high > max_y) {
                            max_y = high;
                        }
                    }
                    column_walk++;
                    columns_left--;
                } while (columns_left != 0);
            }
        }
        *(s32 *)(raster + 36) = min_x;
        *(s32 *)(raster + 40) = max_x;
        *(s32 *)(raster + 44) = min_y;
        *(s32 *)(raster + 48) = max_y;
        *(s32 *)(raster + 32) = 1;
    }
    left_edge = *(s32 *)(raster + 36);
    top_edge = *(s32 *)(raster + 40);
    value_6 = *(s32 *)(raster + 44);
    value_10 = *(s32 *)(raster + 48);
    value_15 = top_edge + left_edge;
    value_4 = top_edge + 64;
    value_11 = value_10 + value_6;
    *(s32 *)(raster + 20) = left_edge;
    value_9 = value_10 + 64;
    value_3 = value_4 >> 6;
    value = left_edge >> 6;
    *(s32 *)(raster + 4) = value_3;
    *(s32 *)(raster + 16) = value_9;
    value_2 = value_3 - value;
    value_8 = value_9 >> 6;
    value_5 = value_6 >> 6;
    *(s32 *)(raster + 12) = value_8;
    value_7 = value_8 - value_5;
    *(s32 *)raster = value;
    *(s32 *)(raster + 8) = value_5;
    if (levels == 0) {
        value_2 = (value_2 + 7) / 8;
    }
    *(s32 *)(raster + 24) = value_2;
    *(s32 *)(raster + 28) = 0;
    if (is_lsb_first == 0) {
        size = value_2 * value_7;
        cached_block = allocate_cached_block((Finance *)*(s32 *)(raster + 0x2222), size, 5);
        value_51 = size >> 2;
        *(s32 *)(raster + 28) = cached_block;
        if (value_51 > 0) {
            memset((s32 *)cached_block, 0, value_51 * 4);
        } else {
            value_51 = 0;
        }
        value_50 = value_51 * 4;
        if (value_50 < size) {
            memset((s32 *)(cached_block + value_50), 0, size - value_50);
        }
        count_3 = *(s32 *)(raster + 208);
        value_49 = *(s32 *)(raster + 212);
        if (count_3 <= value_49 && value_49 >= value_8) {
            *(s32 *)(raster + 212) = value_8 - 1;
        }
        if (levels > 0) {
            value_37 = value_7 - 1;
            value_43 = (value_37 + value_5 - count_3) * value_2 + cached_block - value;
            if (count_3 <= *(s32 *)(raster + 212)) {
                do {
                    pointer_6 = (s32 *)((s32 *)*(s32 *)(raster + 200))[count_3];
                    if (pointer_6 != 0) {
                        pointer_5 = (s32 *)pointer_6[1];
                        value_48 = 0;
                        do {
                            value_46 = *pointer_6;
                            value_42 = *pointer_5;
                            value_48 = value_48 + (value_42 & 1) * 2 + (value_46 & 1) * 2 - 2;
                            if (value_48 != 0) {
                                do {
                                    pointer_5 = (s32 *)pointer_5[1];
                                    value_42 = *pointer_5;
                                    value_48 = value_48 + (value_42 & 1) * 2 - 1;
                                } while (value_48 != 0);
                            }
                            value_45 = value_46 >> 1;
                            value_41 = value_42 >> 1;
                            count_5 = value_45 >> 6;
                            value_44 = value_41 >> 6;
                            if (count_5 == value_44) {
                                *(s8 *)(count_5 + value_43) += ((value_45 & 63) * 127 + (value_41 & 63)) * 2;
                            } else {
                                *(s8 *)(count_5 + value_43) += 126 - (value_45 & 63) * 2;
                                count_5++;
                                if (count_5 < value_44) {
                                    value_47 = count_5 + value_43;
                                    if ((s8)(value_47 & 1) != 0) {
                                        *(s8 *)value_47 = 126;
                                        count_5++;
                                    }
                                    if (count_5 < value_44) {
                                        memset((s32 *)(count_5 + value_43), 126, ((u32)(value_44 - count_5 + 1) >> 1) * 2);
                                    }
                                }
                                *(s8 *)(value_44 + value_43) = (value_41 & 63) * 2;
                            }
                            pointer_6 = (s32 *)pointer_5[1];
                            if (pointer_6 == 0) {
                                break;
                            }
                            pointer_5 = (s32 *)pointer_6[1];
                        } while (pointer_5 != 0);
                    }
                    count_3++;
                    value_43 -= value_2;
                } while (count_3 <= *(s32 *)(raster + 212));
            }
            count_4 = *(s32 *)(raster + 352);
            if (count_4 <= *(s32 *)(raster + 356)) {
                do {
                    value_33 = 0;
                    pointer_4 = (s32 *)((s32 *)*(s32 *)(raster + 344))[count_4];
                    value_27 = 0;
                    if (pointer_4 != 0) {
                        pointer_3 = (s32 *)pointer_4[1];
                        value_40 = 0;
                        do {
                            value_32 = *pointer_4;
                            value_30 = *pointer_3;
                            value_40 = value_40 + (value_30 & 1) * 2 + (value_32 & 1) * 2 - 2;
                            if (value_40 != 0) {
                                do {
                                    pointer_3 = (s32 *)pointer_3[1];
                                    value_30 = *pointer_3;
                                    value_40 = value_40 + (value_30 & 1) * 2 - 1;
                                } while (value_40 != 0);
                            }
                            value_34 = count_4 - value;
                            value_31 = value_32 >> 1;
                            value_39 = value_31 >> 6;
                            value_29 = value_30 >> 1;
                            value_38 = (value_37 + value_5 - value_39) * value_2 + value_34;
                            value_36 = value_29 >> 6;
                            if (value_33 != 0 && value_33 != cached_block + value_38) {
                                *(s8 *)value_33 = (*(u8 *)value_33 * (-((-*(u8 *)value_33 + 63) * (-*(u8 *)value_33 + 63)) + 3970) + value_27 * (-((-value_27 + 63) * (-value_27 + 63)) + 3970)) / (-((-value_27 + 63) * (-value_27 + 63)) - (-*(u8 *)value_33 + 63) * (-*(u8 *)value_33 + 63) + 0x1f04);
                                value_27 = 0;
                            }
                            if (value_39 == value_36) {
                                value_27 += ((value_31 & 63) * 127 + (value_29 & 63)) * 2;
                                value_33 = value_38 + cached_block;
                            } else {
                                value_28 = (value_29 & 63) * 2;
                                value_35 = (value_37 + value_5 - value_36) * value_2;
                                *(s8 *)(value_38 + cached_block) = (*(u8 *)(value_38 + cached_block) * (-((-*(u8 *)(value_38 + cached_block) + 63) * (-*(u8 *)(value_38 + cached_block) + 63)) + 3970) + (u8)(value_27 + (126 - (value_31 & 63) * 2)) * (-((-(u8)(value_27 + (126 - (value_31 & 63) * 2)) + 63) * (-(u8)(value_27 + (126 - (value_31 & 63) * 2)) + 63)) + 3970)) / (-((-*(u8 *)(value_38 + cached_block) + 63) * (-*(u8 *)(value_38 + cached_block) + 63)) - (-(u8)(value_27 + (126 - (value_31 & 63) * 2)) + 63) * (-(u8)(value_27 + (126 - (value_31 & 63) * 2)) + 63) + 0x1f04);
                                value_33 = value_35 + value_34 + cached_block;
                                value_27 = value_28;
                            }
                            pointer_4 = (s32 *)pointer_3[1];
                            if (pointer_4 == 0) {
                                break;
                            }
                            pointer_3 = (s32 *)pointer_4[1];
                        } while (pointer_3 != 0);
                        if (value_33 != 0) {
                            *(s8 *)value_33 = (*(u8 *)value_33 * (-((-*(u8 *)value_33 + 63) * (-*(u8 *)value_33 + 63)) + 3970) + value_27 * (-((-value_27 + 63) * (-value_27 + 63)) + 3970)) / (-((-*(u8 *)value_33 + 63) * (-*(u8 *)value_33 + 63)) - (-value_27 + 63) * (-value_27 + 63) + 0x1f04);
                        }
                    }
                    count_4++;
                } while (count_4 <= *(s32 *)(raster + 356));
                return;
            }
        } else {
            count = *(s32 *)(raster + 212);
            value_20 = (value_7 + value_5 - count - 1) * value_2 + cached_block;
            if (count >= count_3) {
                do {
                    pointer_2 = (s32 *)((s32 *)*(s32 *)(raster + 200))[count];
                    if (pointer_2 != 0) {
                        pointer = (s32 *)pointer_2[1];
                        value_26 = 0;
                        do {
                            value_24 = *pointer_2;
                            value_19 = *pointer;
                            value_26 = value_26 + (value_19 & 1) * 2 + (value_24 & 1) * 2 - 2;
                            if (value_26 != 0) {
                                do {
                                    pointer = (s32 *)pointer[1];
                                    value_19 = *pointer;
                                    value_26 = value_26 + (value_19 & 1) * 2 - 1;
                                } while (value_26 != 0);
                            }
                            value_23 = value_24 + 64 >> 7;
                            value_18 = value_19 + 64 >> 7;
                            if (value_23 < value_18) {
                                value_22 = value_23 - value;
                                value_17 = value_18 - value - 1;
                                count_2 = value_22 >> 3;
                                value_21 = value_17 >> 3;
                                if (count_2 == value_21) {
                                    *(s8 *)(count_2 + value_20) = *(s8 *)(count_2 + value_20) | 255 >> (value_22 & 7) & 0xff80 >> (value_17 & 7);
                                } else {
                                    *(s8 *)(count_2 + value_20) = *(s8 *)(count_2 + value_20) | 255 >> (value_22 & 7);
                                    count_2++;
                                    value_25 = count_2 + value_20;
                                    if ((s8)(value_25 & 1) != 0) {
                                        *(s8 *)value_25 = -1;
                                        count_2++;
                                    }
                                    if (count_2 < value_21) {
                                        memset((s32 *)(count_2 + value_20), -1, ((u32)(value_21 - count_2 + 1) >> 1) * 2);
                                    }
                                    *(s8 *)(value_21 + value_20) = 0xff80 >> (value_17 & 7);
                                }
                            }
                            pointer_2 = (s32 *)pointer[1];
                            if (pointer_2 == 0) {
                                break;
                            }
                            pointer = (s32 *)pointer_2[1];
                        } while (pointer != 0);
                    }
                    count--;
                    value_20 += value_2;
                } while (count >= *(s32 *)(raster + 208));
            }
            if (*(s8 *)(raster + 0x2201) != 0) {
                row = *(s32 *)(raster + 208);
                any_set = 0;
                any_set = 0;
                if (row <= *(s32 *)(raster + 212)) {
                    row_offset = (value_7 + value_5 - row - 1) * value_2;
                    do {
                        span_end = (s32 *)((s32 *)*(s32 *)(raster + 200))[row];
                        if (span_end != 0) {
                            span_start = (s32 *)span_end[1];
                            do {
                                value_14 = *span_end >> 1;
                                value_13 = *span_start >> 1;
                                if (value_13 - value_14 < 64) {
                                    value_16 = (value_13 >> 6) - value;
                                    if ((s8)(*(s8 *)(((value_14 >> 6) - value >> 3) + row_offset + cached_block) & 128 >> ((value_14 >> 6) - value & 7)) == 0 && (s8)(*(s8 *)((value_16 >> 3) + row_offset + cached_block) & 128 >> (value_16 & 7)) == 0) {
                                        value_12 = value_14 + value_13 - 2;
                                        if (value_14 <= value_15 >> 1) {
                                            value_12 = value_14 + value_13 + 1;
                                        }
                                        any_set = 1;
                                        *(s8 *)(cached_block + ((value_12 >> 1 >> 6) - value >> 3) + row_offset) = *(s8 *)(cached_block + ((value_12 >> 1 >> 6) - value >> 3) + row_offset) | 128 >> ((value_12 >> 1 >> 6) - value & 7);
                                    }
                                }
                                span_end = (s32 *)span_start[1];
                                if (span_end == 0) {
                                    break;
                                }
                                span_start = (s32 *)span_end[1];
                            } while (span_start != 0);
                        }
                        row++;
                        row_offset -= value_2;
                    } while (row <= *(s32 *)(raster + 212));
                }
                *(s32 *)(raster + 0x2204) = *(s32 *)(raster + 0x2204) | any_set;
            }
            if (*(s8 *)(raster + 0x2202) != 0) {
                column = *(s32 *)(raster + 352);
                if (column <= *(s32 *)(raster + 356)) {
                    wrote = 0;
                    do {
                        span = (s32 *)((s32 *)*(s32 *)(raster + 344))[column];
                        if (span != 0) {
                            span_next = (s32 *)span[1];
                            column_again = column;
                            while (1) {
                                end = *span_next >> 1;
                                start = *span >> 1;
                                if (end - start < 64) {
                                    bit_index = column_again - value;
                                    mask = 128 >> (bit_index & 7);
                                    byte_index = bit_index >> 3;
                                    if ((s8)(*(s8 *)(cached_block + (value_7 + value_5 - (start >> 6) - 1) * value_2 + byte_index) & mask) == 0 && (s8)(*(s8 *)((value_7 + value_5 - (end >> 6) - 1) * value_2 + byte_index + cached_block) & mask) == 0) {
                                        if (start > value_11 >> 1) {
                                            middle = end + start - 2;
                                        } else {
                                            middle = end + start + 1;
                                        }
                                        wrote = 1;
                                        *(s8 *)(byte_index + (value_7 + value_5 - (middle >> 1 >> 6) - 1) * value_2 + cached_block) = *(s8 *)(byte_index + (value_7 + value_5 - (middle >> 1 >> 6) - 1) * value_2 + cached_block) | mask;
                                    }
                                }
                                span = (s32 *)span_next[1];
                                if (span != 0) {
                                    span_next = (s32 *)span[1];
                                    if (span_next == 0) {
                                        break;
                                    }
                                    column_again = column;
                                } else {
                                    break;
                                }
                            }
                        }
                        column++;
                    } while (column <= *(s32 *)(raster + 356));
                } else {
                    wrote = 0;
                }
                *(s32 *)(raster + 0x2208) = *(s32 *)(raster + 0x2208) | wrote;
            }
        }
    }
}
