#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void fn_005a8f60(s32);
    void fn_00933e50(s32, s32, s32, s32, s32, s32, s32);
    void fn_009340d0(s32, s32, s32, s32, s32);
    void fn_009341e0(s32, s32, s32, s32, s32);
    void fn_00934220(s32, s32, s32, s32, s32);
    void fn_00934260(s32, s32, s32, s32, s32, s32);
    void fn_00934460();
}

s32 apply_glyph_hints(s32 outline, s32 hinter)
{
    Club *link_slots;
    Club *links;
    s32 pass;
    s32 remaining;
    s32 count;
    s32 last;
    s16 last_point;
    s32 j;
    s32 done_bit;
    s16 *flag_walk;
    s32 flag_array;
    s32 interpolator;
    s16 segment_last;
    s32 *end_ptr;
    s16 segment_first;
    s32 has_stems;
    s16 *coords;
    s32 start_offset;
    s16 start_index;
    s32 unused;
    s32 end_offset;
    s16 position;
    s16 state;
    s32 touch_bit;
    s32 high_point;
    s32 point;
    s32 low_point;
    s32 count_2;
    s32 count_3;
    s32 value;
    s32 count_4;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 *count_5;
    s32 round_point_if_set_2;
    s32 interpolate_point_2;
    s16 value_8;
    s16 value_9;
    s16 second_point;
    s16 second_point_2;
    s32 value_10;
    s32 value_11;
    s32 count_6;
    s32 value_12;
    s32 count_7;
    s32 value_13;
    s32 value_14;
    s32 *count_8;
    s32 is_vertical;
    s32 count_9;
    s32 value_15;
    s32 round_point_if_set_3;
    s32 value_16;
    s32 *count_10;
    s32 interpolate_point_3;
    s16 value_17;
    s16 value_18;
    s32 value_19;
    s32 value_20;
    s16 value_21;
    s16 value_22;
    s16 value_23;
    s32 value_24;
    s32 cross_coords;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 limit;
    s32 size_class;
    s32 value_30;
    s32 value_31;
    s16 value_32;
    s16 *pointer;
    s32 round_point_if_set_4;
    s32 snap_point_toward_width_2;
    s16 value_33;
    s32 count_11;
    s16 *pointer_2;
    s16 value_34;
    Club *name;
    s32 count_12;
    s32 value_35;
    s32 link_total;
    s16 *pointer_3;
    Club *name_2;
    s32 unused_2;
    s16 value_36;
    s32 value_37;
    s32 value_38;
    s32 i;
    s32 value_39;
    s16 *pointer_4;
    s16 *pointer_5;
    s16 value_40;
    s32 value_41;
    s16 value_42;
    s32 value_43;
    Club *name_3;
    s16 value_44;
    s32 value_45;
    s32 value_46;
    s32 count_13;
    s32 value_47;
    Club *name_4;
    s32 zero;
    s32 value_48;
    s32 capped_last;
    s32 contour_total;
    s32 low_bits;
    s8 extreme_total;
    s32 value_49;
    s16 value_50;
    s16 *pointer_6;
    s32 unused_count;
    s32 count_14;
    s16 count_15;
    s32 *name_5;
    s32 value_51;
    s32 passes;
    s32 value_52;
    s32 value_53;
    s32 count_16;
    s32 value_54;
    s32 count_17;
    s16 *pointer_7;
    s16 value_55;
    s16 *pointer_8;
    s16 value_56;
    s16 value_57;
    s16 *pointer_9;
    s16 *pointer_10;
    s16 *new_link;
    s32 *new_slot;
    s32 stem_bits;
    s16 point_flags;
    s32 flag_ptr;
    s32 low;
    s32 value_58;
    s32 coord_delta;
    s32 high;
    s32 extreme_bit;
    s32 i_2;
    s16 *link_ptr;
    s32 second_point_3;
    s32 cross_delta;
    s32 first_offset;
    s16 first_point;
    s32 main_delta;
    Club *slot_ptr;
    s32 direction;
    s32 hint;
    s32 hint_table;
    s32 side_point;
    s32 record_count;
    s32 link_words;
    s32 scaled_count;
    flag_array = *(s32 *)(hinter + 40);
    zero = 0;
    size_class = *(s16 *)(hinter + 668) / 100;
    passes = size_class / 10 + 1;
    limit = size_class * 3 + 1;
    unused_count = *(s32 *)(hinter + 60);
    last_point = ((s16 *)*(s32 *)(hinter + 10))[*(s16 *)(hinter + 4) - 1];
    last = last_point;
    record_count = last * 2 + 18;
    *(s16 *)(hinter + 1020) = 0;
    *(s16 *)(hinter + 1018) = 0;
    *(s16 *)(hinter + 1016) = 0;
    scaled_count = record_count * 8;
    *(s16 *)(hinter + 1086) = 1;
    link_words = scaled_count - record_count;
    *(s16 *)(hinter + 1088) = 0;
    links = (Club *)allocate_guarded_memory((Finance *)*(s32 *)(hinter + 1092), link_words * 2);
    link_slots = (Club *)allocate_guarded_memory((Finance *)*(s32 *)(hinter + 1092), record_count * 4);
    pass = 0;
    while (pass < 2) {
        if (pass == 0) {
            here::fn_005a8f60(hinter);
            if (*(s16 *)(hinter + 26) == 0) {
                has_stems = 1;
                if (*(s32 *)(hinter + 678) == 1) {
                    goto L6_l;
                }
            }
            side_point = (s16)(last_point + 1);
            round_point_if_set(hinter, outline, 1, side_point);
            set_stem_width_x(hinter, outline, -1, 0, 0, 1, 71, 114, side_point, (s16)(last_point + 2));
            has_stems = 1;
        L6_l:;
            ;
            get_largest_width(hinter);
            coords = (s16 *)*(s32 *)(hinter + 18);
            cross_coords = *(s32 *)(hinter + 22);
            done_bit = 16;
            extreme_bit = 4;
            stem_bits = 0x5000;
            direction = 1;
            is_vertical = 0;
            touch_bit = has_stems;
        } else {
            here::fn_005a8f60(hinter);
            is_vertical = 1;
            get_largest_width_zipdir(hinter);
            get_largest_width(hinter);
            coords = (s16 *)*(s32 *)(hinter + 22);
            cross_coords = *(s32 *)(hinter + 18);
            done_bit = 32;
            touch_bit = 2;
            extreme_bit = 8;
            stem_bits = 0x2800;
            direction = 2;
            has_stems = 0;
        }
        link_total = 0;
        i_2 = 0;
        link_total = 0;
        if (*(s32 *)(hinter + 80) > 0) {
            link_ptr = (s16 *)links;
            slot_ptr = link_slots;
            do {
                hint_table = *(s32 *)(hinter + 88);
                hint = hint_table + i_2 * 8;
                if (*(s8 *)(hint_table + i_2 * 8) == 3 && *(s8 *)(hint + 1) == (s8)direction) {
                    *(s32 *)slot_ptr = (s32)link_ptr;
                    first_point = *(s16 *)(*(s32 *)(hinter + 88) + i_2 * 8 + 4);
                    *link_ptr = first_point;
                    second_point_3 = *(s16 *)(*(s32 *)(hinter + 88) + i_2 * 8 + 6);
                    first_offset = first_point * 2;
                    main_delta = *(s16 *)(first_offset + (s32)coords) - coords[second_point_3];
                    if (main_delta < 0) {
                        main_delta = -main_delta;
                    }
                    cross_delta = *(s16 *)(first_offset + cross_coords) - ((s16 *)cross_coords)[second_point_3];
                    if (cross_delta < 0) {
                        cross_delta = -cross_delta;
                    }
                    if (main_delta <= cross_delta >> 3) {
                        second_point_3 = -1;
                    }
                    link_ptr[1] = second_point_3;
                    slot_ptr = (Club *)slot_ptr->name;
                    link_ptr[6] = 0;
                    link_total++;
                    link_ptr += 7;
                }
                i_2++;
            } while (i_2 < *(s32 *)(hinter + 80));
        }
        point = 0;
        extreme_total = 0;
        low = *coords;
        if (last >= 0) {
            new_link = (s16 *)((s32)links + link_total * 14);
            new_slot = (s32 *)((s32)link_slots + link_total * 4);
            coord_delta = (s32)coords - flag_array;
            high_point = 0;
            low_point = 0;
            extreme_total = 0;
            flag_ptr = flag_array;
            high = low;
            do {
                if ((s16)is_vertical != 0 && (s8)(*(s8 *)flag_ptr & 64) != 0) {
                    link_total++;
                    *new_slot = (s32)new_link;
                    *new_link = point;
                    new_link[1] = -1;
                    new_slot++;
                    new_link[6] = 4;
                    new_link += 7;
                }
                point_flags = *(s16 *)flag_ptr;
                if ((s16)(point_flags & extreme_bit) != 0) {
                    extreme_total++;
                    value_58 = *(s16 *)(coord_delta + flag_ptr);
                    if (value_58 > high) {
                        high_point = point;
                    } else if (value_58 < low) {
                        low = value_58;
                        low_point = point;
                        value_58 = high;
                    } else {
                        value_58 = high;
                    }
                    if ((s16)(point_flags & stem_bits) != 0) {
                        link_total++;
                        *new_slot = (s32)new_link;
                        *new_link = point;
                        new_link[1] = -1;
                        new_slot++;
                        new_link[6] = 0;
                        new_link += 7;
                    }
                    high = value_58;
                }
                point++;
                flag_ptr += 2;
            } while (point <= last);
        } else {
            high_point = 0;
            low_point = 0;
        }
        if ((s16)has_stems != 0 && *(s32 *)(hinter + 678) == 2) {
            contour_total = *(s16 *)outline;
            if (contour_total > 16) {
                contour_total = 16;
            }
            capped_last = last;
            if (last > 303) {
                capped_last = 303;
            }
            low_bits = (u8)(extreme_total & 63);
            value_48 = ((capped_last * 18 - 1372) * (contour_total * 354 - 1257) >> 10 >> 4) + (((low_bits * 81 - 1270) * (capped_last * 18 - 1372) >> 10) * 370 >> 10) + ((((low_bits * 81 - 1270) * (low_bits * 81 - 1270) >> 10) * (low_bits * 81 - 1270) >> 10) * 87 >> 10) + (((low_bits * 81 - 1270) * (contour_total * 354 - 1257) >> 10) * 100 >> 10) + ((((contour_total * 354 - 1257) * (contour_total * 354 - 1257) >> 10) * (contour_total * 354 - 1257) >> 10) * 57 >> 10) + (((capped_last * 18 - 1372) * (capped_last * 18 - 1372) >> 10) * (capped_last * 18 - 1372) >> 18) + (low_bits * 0x1296c - 0x123748 >> 10) + (contour_total * 0x1f758 - 0x6fb4c >> 10) - ((((capped_last * 18 - 1372) * (contour_total * 354 - 1257) >> 10) * (low_bits * 81 - 1270) >> 10) * 78 >> 10) - (((low_bits * 81 - 1270) * (low_bits * 81 - 1270) >> 10) * 685 >> 10) - (((contour_total * 354 - 1257) * (contour_total * 354 - 1257) >> 10) * 307 >> 10) - (((capped_last * 18 - 1372) * (capped_last * 18 - 1372) >> 10) * 140 >> 10) - (capped_last * 18 - 1372 >> 3) + 567;
            if (value_48 > 0 && value_48 < 333 && contour_total <= 3 && low_bits <= 14 && capped_last <= 86 && contour_total * 5 > low_bits) {
                value_48 = 0;
            }
            zero = value_48 > 0;
        }
        pointer_10 = (s16 *)((s32)links + link_total * 14);
        ((s32 *)link_slots)[link_total] = (s32)pointer_10;
        value_57 = zero != 0 ? 4 : 0;
        *pointer_10 = low_point;
        link_total++;
        pointer_10[1] = -1;
        pointer_10[6] = value_57;
        count_12 = link_total + 1;
        pointer_9 = (s16 *)((s32)links + link_total * 14);
        ((s32 *)link_slots)[count_12 - 1] = (s32)pointer_9;
        *pointer_9 = high_point;
        pointer_9[1] = -1;
        pointer_9[6] = value_57;
        if ((s16)has_stems != 0 && *(s16 *)(hinter + 26) == 0 && *(s32 *)(hinter + 678) == 1) {
            value_56 = last_point + 1;
            value_55 = last_point + 2;
            pointer_8 = (s16 *)((s32)links + count_12 * 14);
            ((s32 *)link_slots)[count_12] = (s32)pointer_8;
            *pointer_8 = value_56;
            value_35 = count_12 + 1;
            pointer_8[1] = -1;
            pointer_8[6] = 0;
            count_12 = value_35 + 1;
            pointer_7 = (s16 *)((s32)links + value_35 * 14);
            ((s32 *)link_slots)[count_12 - 1] = (s32)pointer_7;
            *pointer_7 = value_55;
            pointer_7[1] = -1;
            pointer_7[6] = 0;
        }
        count_17 = (count_12 - 2) / 2;
        if (count_17 >= 0) {
            do {
                sift_heap((u32 *)link_slots, count_17, count_12 - 1, coords);
                count_17--;
            } while (count_17 >= 0);
        }
        count_16 = count_12 - 1;
        if (count_16 > 0) {
            do {
                value_54 = ((s32 *)link_slots)[count_16];
                ((s32 *)link_slots)[count_16] = *(s32 *)link_slots;
                *(s32 *)link_slots = value_54;
                count_16--;
                sift_heap((u32 *)link_slots, 0, count_16, coords);
            } while (count_16 > 0);
        }
        value_53 = last + 2;
        if (value_53 >= 0) {
            memset((s32 *)unused_count, -1, value_53 * 2 + 2);
        }
        count_15 = 0;
        *(s16 *)(*(s32 *)link_slots + 6) = 0;
        ((s16 *)unused_count)[*(s16 *)*(s32 *)link_slots] = 0;
        if (count_12 > 1) {
            count_14 = count_12 - 1;
            name_5 = (s32 *)link_slots->name;
            do {
                value_52 = coords[*(s16 *)*name_5] - coords[*(s16 *)name_5[-1]];
                if (value_52 < 0) {
                    value_52 = -value_52;
                }
                if (value_52 > passes) {
                    count_15++;
                }
                value_51 = (s32)(name_5 + 1);
                *(s16 *)(*name_5 + 6) = count_15;
                ((s16 *)unused_count)[*(s16 *)*name_5] = count_15;
                count_14--;
                name_5 = (s32 *)value_51;
            } while (count_14 != 0);
        }
        if (count_12 > 0) {
            name_4 = link_slots;
            count_13 = count_12;
            do {
                pointer_6 = (s16 *)*(s32 *)name_4;
                value_50 = pointer_6[1];
                if (value_50 >= 0) {
                    value_49 = ((s16 *)unused_count)[value_50];
                } else {
                    value_49 = -1;
                }
                pointer_6[4] = value_49;
                value_47 = *(s32 *)name_4;
                if ((s8)(*(s8 *)(value_47 + 12) & 4) != 0) {
                    if (zero != 0) {
                        *(s16 *)(*(s32 *)name_4 + 4) = 0x270f;
                    } else {
                        *(s16 *)(*(s32 *)name_4 + 4) = find_blue_zone(hinter, *(s16 *)value_47);
                    }
                } else {
                    *(s16 *)(value_47 + 4) = -1;
                }
                name_4 = (Club *)name_4->name;
                count_13--;
            } while (count_13 != 0);
        }
        value_38 = 0;
        for (i = 1; i < count_12; i++) {
            pointer_5 = (s16 *)((s32 *)link_slots)[value_38];
            pointer_4 = (s16 *)((s32 *)link_slots)[i];
            if (pointer_5[3] == pointer_4[3]) {
                value_43 = *pointer_4 * 2;
                value_41 = pointer_5[1] * 2;
                value_42 = *(s16 *)(value_43 + cross_coords);
                value_40 = *(s16 *)(value_41 + cross_coords);
                if (*(s16 *)(value_43 + (s32)coords) != *(s16 *)(value_41 + (s32)coords)) {
                    if (value_42 > value_40) {
                        if (i * 4 != 0 && i != count_12 - 1) {
                            goto L105_l;
                        }
                    } else {
                        if (value_38 != 0) {
                            if (value_38 == count_12 - 1) {
                                goto L107_l;
                            }
                            goto L89_l;
                        }
                        goto L107_l;
                    }
                } else {
                    goto L105_l;
                }
            L88_l:;
                ;
            L89_l:;
                ;
                pointer_4[6] = pointer_4[6] | pointer_5[6];
                value_46 = ((s32 *)link_slots)[i];
                if (*(s16 *)(value_46 + 4) < 0) {
                    *(s16 *)(value_46 + 4) = *(s16 *)(((s32 *)link_slots)[value_38] + 4);
                }
                value_44 = *(s16 *)(((s32 *)link_slots)[value_38] + 8);
                if (value_44 >= 0) {
                    value_45 = ((s32 *)link_slots)[i];
                    if (*(s16 *)(value_45 + 8) < 0) {
                        *(s16 *)(value_45 + 8) = value_44;
                    }
                }
                *(s8 *)(((s32 *)link_slots)[value_38] + 12) = *(s8 *)(((s32 *)link_slots)[value_38] + 12) | 1;
                goto L95_l;
            L105_l:;
                ;
                if (value_42 <= value_40) {
                    goto L88_l;
                }
            L107_l:;
                ;
                pointer_5[6] = pointer_5[6] | pointer_4[6];
                value_39 = ((s32 *)link_slots)[value_38];
                if (*(s16 *)(value_39 + 4) < 0) {
                    *(s16 *)(value_39 + 4) = *(s16 *)(((s32 *)link_slots)[i] + 4);
                }
                value_36 = *(s16 *)(((s32 *)link_slots)[i] + 8);
                if (value_36 >= 0) {
                    value_37 = ((s32 *)link_slots)[value_38];
                    if (*(s16 *)(value_37 + 8) < 0) {
                        *(s16 *)(value_37 + 8) = value_36;
                    }
                }
                *(s8 *)(((s32 *)link_slots)[i] + 12) = *(s8 *)(((s32 *)link_slots)[i] + 12) | 1;
                continue;
            }
        L95_l:;
            ;
            value_38 = i;
        }
        count = 0;
        count = 0;
        if (count_12 > 0) {
            name_2 = link_slots;
            name_3 = link_slots;
            do {
                pointer_3 = (s16 *)*(s32 *)name_2;
                if (((Bits0_1 *)(s32)(pointer_3 + 6))->field == 0) {
                    pointer_3[5] = -1;
                    *(s32 *)name_3 = *(s32 *)name_2;
                    count++;
                    name_3 = (Club *)name_3->name;
                } else {
                    ((s16 *)flag_array)[*pointer_3] = ((s16 *)flag_array)[*pointer_3] | touch_bit;
                }
                name_2 = (Club *)name_2->name;
                count_12--;
            } while (count_12 != 0);
        }
        count_11 = 0;
        if (count > 0) {
            name = link_slots;
            do {
                value_34 = *(s16 *)(*(s32 *)name + 8);
                if (value_34 >= 0) {
                    pointer_2 = (s16 *)((s32 *)link_slots)[value_34];
                    if (pointer_2[4] != count_11) {
                        pointer_2[5] = count_11;
                    }
                }
                count_11++;
                name = (Club *)name->name;
            } while (count_11 < count);
            if (count > 0) {
                pointer = (s16 *)*(s32 *)link_slots;
                value_32 = *pointer;
                value_33 = pointer[2];
                if (value_33 >= 0) {
                    snap_point_toward_width_2 = (u32)snap_point_toward_width;
                    if ((s16)has_stems == 0) {
                        snap_point_toward_width_2 = (u32)snap_point_toward_width_zipdir;
                    }
                    value_31 = value_32;
                    ((void (*)(s32, s32, s32, s32, s16))snap_point_toward_width_2)(hinter, outline, 1, value_31, value_33);
                } else {
                    round_point_if_set_4 = (u32)round_point_if_set;
                    if ((s16)has_stems == 0) {
                        round_point_if_set_4 = (u32)here::fn_00934460;
                    }
                    value_31 = value_32;
                    ((void (*)(s32, s32, s32, s32))round_point_if_set_4)(hinter, outline, 1, value_31);
                }
                ((s16 *)flag_array)[value_31] = ((s16 *)flag_array)[value_31] | done_bit;
                *(s8 *)(*(s32 *)link_slots + 12) = *(s8 *)(*(s32 *)link_slots + 12) | 2;
                reset_step_sizes(hinter);
                count_2 = 0;
                if (count > 0) {
                    value = 0;
                    value_11 = 0;
                    while (1) {
                        value_5 = ((s32 *)link_slots)[count_2];
                        value_30 = -1;
                        second_point = *(s16 *)value_5;
                        value_3 = *(s16 *)(value_5 + 8);
                        value_30 = -1;
                        if (value_3 >= 0) {
                            if ((s8)(*(s8 *)(((s32 *)link_slots)[value_3] + 12) & 2) != 0) {
                                value_30 = value_3;
                                value_3 = -1;
                            }
                        } else {
                            value_3 = -1;
                        }
                        value_4 = *(s16 *)(value_5 + 10);
                        if (value_4 >= 0) {
                            if ((s8)(*(s8 *)(((s32 *)link_slots)[value_4] + 12) & 2) != 0) {
                                if (value_30 < 0 || value_30 <= value_4) {
                                    value_30 = value_4;
                                }
                            } else if (value_3 < 0 || value_3 >= value_4) {
                                value_3 = value_4;
                            }
                        }
                        if ((s8)(*(s8 *)(value_5 + 12) & 2) == 0) {
                            if (value_30 >= 0) {
                                link_stem(hinter, outline, (s32)coords, has_stems, is_vertical, 64, 1, 66, 108, *(s16 *)((s32 *)link_slots)[value_30], second_point);
                            } else {
                                value_22 = *(s16 *)((s32 *)link_slots)[count_2 - 1];
                                if (count_2 > 1) {
                                    value_23 = *(s16 *)((s32 *)link_slots)[count_2 - 2];
                                    value_27 = second_point * 2;
                                    value_25 = value_22 * 2;
                                    value_29 = *(s16 *)(value_27 + (s32)coords) - *(s16 *)(value_25 + (s32)coords);
                                    if (value_29 < 0) {
                                        value_29 = -value_29;
                                    }
                                    value_26 = *(s16 *)(value_27 + cross_coords);
                                    value_24 = value_26 - *(s16 *)(value_25 + cross_coords);
                                    if (value_24 < 0) {
                                        value_24 = -value_24;
                                    }
                                    value_28 = value_26 - ((s16 *)cross_coords)[value_23];
                                    if (value_28 < 0) {
                                        value_28 = -value_28;
                                    }
                                    if (value_29 > limit && value_24 > value_29 * 2 && value_28 < value_24 / 8) {
                                        value_22 = value_23;
                                    }
                                }
                                here::fn_00933e50(hinter, outline, has_stems, is_vertical, *(s16 *)((s32 *)link_slots)[value], value_22, second_point);
                            }
                            here::fn_009341e0(hinter, outline, has_stems, *(s16 *)((s32 *)link_slots)[count_2 - 1], second_point);
                            if (value_11 > count_2) {
                                here::fn_00934220(hinter, outline, has_stems, *(s16 *)((s32 *)link_slots)[value_11], second_point);
                            }
                            ((s16 *)flag_array)[second_point] = ((s16 *)flag_array)[second_point] | done_bit;
                            *(s8 *)(((s32 *)link_slots)[count_2] + 12) = *(s8 *)(((s32 *)link_slots)[count_2] + 12) | 2;
                        }
                        value_21 = *(s16 *)(((s32 *)link_slots)[count_2] + 4);
                        if (value_21 >= 0 && count_2 != value) {
                            here::fn_009340d0(hinter, outline, has_stems, value_21, second_point);
                            if (*(s32 *)(hinter + 1074) != 0) {
                                count_2 = count - 1;
                                value_11 = value;
                                if (count_2 > value) {
                                    value_19 = (s32)link_slots + count_2 * 4;
                                    count_3 = count_2 - value;
                                    count_2 -= count_3;
                                    do {
                                        value_20 = value_19 - 4;
                                        *(s16 *)(*(s32 *)value_19 + 12) = *(s16 *)(*(s32 *)value_19 + 12) & 0xfffd;
                                        count_3--;
                                        value_19 = value_20;
                                    } while (count_3 != 0);
                                    value_11 = value;
                                    continue;
                                }
                                continue;
                            }
                            if (*(s32 *)(hinter + 1070) != 0) {
                                value_15 = value + 1;
                                value_18 = *(s16 *)((s32 *)link_slots)[value];
                                value_17 = *(s16 *)((s32 *)link_slots)[count_2];
                                if (value_15 < count_2) {
                                    count_10 = (s32 *)((s32)link_slots + value_15 * 4);
                                    count_9 = count_2 - value_15;
                                    do {
                                        interpolate_point_3 = (u32)interpolate_point;
                                        value_16 = *(s16 *)*count_10;
                                        if ((s16)has_stems == 0) {
                                            interpolate_point_3 = (u32)interpolate_point_alt;
                                        }
                                        ((void (*)(s32, s32, s32, s32, s32))interpolate_point_3)(hinter, outline, value_18, value_16, value_17);
                                        if (*(s32 *)(hinter + 1096) == 0) {
                                            round_point_if_set_3 = (u32)round_point_if_set;
                                            if ((s16)has_stems == 0) {
                                                round_point_if_set_3 = (u32)here::fn_00934460;
                                            }
                                            ((void (*)(s32, s32, s32, s32))round_point_if_set_3)(hinter, outline, 1, value_16);
                                        }
                                        count_10++;
                                        count_9--;
                                    } while (count_9 != 0);
                                }
                            }
                            value = count_2;
                        }
                        if (value_3 >= 0) {
                            value_10 = ((s32 *)link_slots)[value_3];
                            if ((s8)(*(s8 *)(value_10 + 12) & 2) == 0) {
                                second_point_2 = *(s16 *)value_10;
                                link_stem(hinter, outline, (s32)coords, has_stems, is_vertical, 64, 1, 66, 108, second_point, second_point_2);
                                *(s8 *)(((s32 *)link_slots)[value_3] + 12) = *(s8 *)(((s32 *)link_slots)[value_3] + 12) | 2;
                                ((s16 *)flag_array)[second_point_2] = ((s16 *)flag_array)[second_point_2] | done_bit;
                                if (value_3 > value_11) {
                                    count_7 = value_3;
                                    if (value_3 > value) {
                                        count_8 = (s32 *)((s32)link_slots + value_3 * 4);
                                        count_7 = value_3;
                                        do {
                                            if (*(s16 *)(*count_8 + 4) >= 0) {
                                                break;
                                            }
                                            count_7--;
                                            count_8--;
                                        } while (count_7 > value);
                                    }
                                    value_12 = count_7 - 1;
                                    value_11 = value_3;
                                    if (value_12 > value) {
                                        value_13 = (s32)link_slots + value_12 * 4;
                                        count_6 = value_12 - value;
                                        do {
                                            value_14 = value_13 - 4;
                                            count_6--;
                                            *(s16 *)(*(s32 *)value_13 + 4) = -1;
                                            value_13 = value_14;
                                        } while (count_6 != 0);
                                        value_11 = value_3;
                                    }
                                } else {
                                    here::fn_00934260(hinter, outline, has_stems, *(s16 *)((s32 *)link_slots)[value_11], second_point_2, second_point);
                                }
                                value_2 = count_2 + 1;
                                value_9 = *(s16 *)((s32 *)link_slots)[count_2];
                                value_8 = *(s16 *)((s32 *)link_slots)[value_3];
                                if (value_2 < value_3) {
                                    count_4 = value_3 - value_2;
                                    count_5 = (s32 *)((s32)link_slots + value_2 * 4);
                                    do {
                                        value_7 = *count_5;
                                        value_6 = *(s16 *)value_7;
                                        if ((s8)(*(s8 *)(value_7 + 12) & 2) == 0 && *(s16 *)(value_7 + 8) < 0 && *(s16 *)(value_7 + 10) < 0) {
                                            interpolate_point_2 = (u32)interpolate_point;
                                            if ((s16)has_stems == 0) {
                                                interpolate_point_2 = (u32)interpolate_point_alt;
                                            }
                                            ((void (*)(s32, s32, s32, s32, s32))interpolate_point_2)(hinter, outline, value_9, value_6, value_8);
                                            round_point_if_set_2 = (u32)round_point_if_set;
                                            if ((s16)has_stems == 0) {
                                                round_point_if_set_2 = (u32)here::fn_00934460;
                                            }
                                            ((void (*)(s32, s32, s32, s32))round_point_if_set_2)(hinter, outline, 1, value_6);
                                            *(s8 *)(*count_5 + 12) = *(s8 *)(*count_5 + 12) | 2;
                                            ((s16 *)flag_array)[value_6] = ((s16 *)flag_array)[value_6] | done_bit;
                                        }
                                        count_5++;
                                        count_4--;
                                    } while (count_4 != 0);
                                }
                            }
                        }
                        count_2++;
                        if (count_2 >= count) {
                            break;
                        }
                    }
                }
                if ((s16)has_stems != 0 && *(s16 *)(hinter + 26) == 0 && *(s32 *)(hinter + 678) == 1) {
                    balance_stem_spacing(hinter, outline, last + 1, low_point, high_point, last + 2);
                }
                segment_first = *(s16 *)*(s32 *)link_slots;
                if (count > 1) {
                    end_ptr = (s32 *)link_slots->name;
                    remaining = count - 1;
                    while (1) {
                        segment_last = *(s16 *)*end_ptr;
                        flag_walk = (s16 *)flag_array;
                        for (j = 0; j <= last; j++) {
                            position = *(s16 *)((s32)coords - flag_array + (s32)flag_walk);
                            state = *flag_walk;
                            if ((s16)(state & touch_bit) != 0 && (s16)(state & done_bit) == 0 && position >= coords[segment_first] && position <= coords[segment_last]) {
                                start_index = ((s16 *)*(s32 *)(hinter + 28))[j];
                                end_offset = ((s16 *)*(s32 *)(hinter + 32))[j] * 2;
                                if ((s16)(*(s16 *)(end_offset + flag_array) & done_bit) == 0 || *(s16 *)((s32)coords - flag_array + (s32)flag_walk) != *(s16 *)(end_offset + (s32)coords)) {
                                    start_offset = start_index * 2;
                                    if ((s16)(*(s16 *)(start_offset + flag_array) & done_bit) == 0 || *(s16 *)((s32)coords - flag_array + (s32)flag_walk) != *(s16 *)(start_offset + (s32)coords)) {
                                        interpolator = (u32)interpolate_point;
                                        if ((s16)has_stems == 0) {
                                            interpolator = (u32)interpolate_point_alt;
                                        }
                                        ((void (*)(s32, s32, s32, s32, s32))interpolator)(hinter, outline, segment_first, (s16)j, segment_last);
                                        *flag_walk = *flag_walk | done_bit;
                                    }
                                }
                            }
                            flag_walk++;
                        }
                        end_ptr++;
                        remaining--;
                        if (remaining == 0) {
                            break;
                        }
                        segment_first = segment_last;
                    }
                }
            }
        }
        pass++;
    }
    interpolate_untouched_points(hinter, outline);
    interpolate_untouched_points_zipdir(hinter, outline);
    check_guarded_memory((Finance *)*(s32 *)(hinter + 1092), links);
    check_guarded_memory((Finance *)*(s32 *)(hinter + 1092), link_slots);
    return 0;
}
