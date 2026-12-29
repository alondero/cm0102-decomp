#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};

u32 fn_00935140(s32 hinter)
{
    s32 last_point;
    s32 next_point;
    s32 flags;
    s32 slope_y;
    s32 slope_x;
    s16 units;
    s16 length;
    s16 dy;
    s16 dx;
    s32 on_curve;
    s32 extreme_bit;
    s32 remaining;
    s32 count;
    s16 updated;
    s32 mark_ptr;
    s16 value;
    s32 j;
    s32 walk_end;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 walk;
    s32 links;
    s32 steps;
    s32 value_5;
    u16 value_6;
    s32 value_7;
    s32 value_8;
    s32 count_2;
    s32 count_3;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s16 value_22;
    s16 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s16 value_32;
    s32 value_33;
    s16 value_34;
    s16 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s16 value_45;
    s32 value_46;
    s16 value_47;
    s16 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s16 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 count_4;
    s16 value_64;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    u16 value_70;
    s32 value_71;
    s32 value_72;
    s16 value_73;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 count_5;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s32 value_85;
    s32 value_86;
    s32 i;
    s32 previous;
    s32 near_limit;
    s32 value_87;
    s32 next;
    s16 value_88;
    s32 value_89;
    s32 value_90;
    s16 flag;
    s32 delta;
    s32 contour;
    s32 point_y;
    s32 following_index_y;
    s16 following_y;
    s32 next_points;
    s32 offset_y;
    s32 flag_table;
    s16 before_y;
    s16 current_y;
    s16 after_y;
    s32 y_coords;
    s32 back_y;
    s32 back_offset_y;
    s16 current_copy_y;
    s32 guard_y;
    s32 value_91;
    s32 point;
    s32 following_index;
    s16 following;
    s32 offset;
    s16 before;
    s16 current;
    s16 after;
    s32 x_coords;
    s32 back;
    s32 back_offset;
    s16 current_copy;
    s32 guard;
    s32 guard_next;
    s32 left;
    s32 total;
    s32 flag_ptr;
    on_curve = *(s32 *)(hinter + 14);
    flags = *(s32 *)(hinter + 40);
    near_limit = *(s16 *)(hinter + 668) / 100 / 10 + 1;
    last_point = *(s16 *)(*(s32 *)(hinter + 10) + *(s16 *)(hinter + 4) * 2 - 2);
    total = last_point + 4;
    if (total >= 0) {
        flag_ptr = flags + total * 2;
        left = total + 1;
        do {
            *(s16 *)flag_ptr = 0;
            flag_ptr -= 2;
            left--;
        } while (left != 0);
    }
    next_points = *(s32 *)(hinter + 28);
    flag_table = *(s32 *)(hinter + 40);
    for (contour = 0; contour < *(s16 *)(hinter + 4); contour++) {
        point = *(s16 *)(*(s32 *)(hinter + 6) + contour * 2);
        if (*(s16 *)(*(s32 *)(hinter + 10) + contour * 2) > point) {
            x_coords = *(s32 *)(hinter + 18);
            offset = point * 2;
            guard = 128;
            back_offset = offset;
            while (1) {
                back = *(s16 *)(*(s32 *)(hinter + 32) + back_offset);
                back_offset = back * 2;
                if (*(s16 *)(back_offset + x_coords) == *(s16 *)(offset + x_coords) && back != point) {
                    guard_next = guard - 1;
                    if (guard <= 0) {
                        break;
                    }
                    guard = guard_next;
                } else {
                    break;
                }
            }
            before = *(s16 *)(x_coords + back * 2);
            current = *(s16 *)(offset + x_coords);
            while (1) {
                do {
                    following = *(s16 *)(offset + next_points);
                    following_index = following;
                    offset = following_index * 2;
                    after = *(s16 *)(offset + x_coords);
                    current_copy = current;
                    if (current != after) {
                        goto L15_l;
                    }
                } while (following_index != point);
                current_copy = current;
            L15_l:;
                ;
                if (current_copy > *(s16 *)(following + following + x_coords)) {
                    if (current <= before) {
                        if (current >= after) {
                            goto L23_l;
                        }
                    } else {
                        goto L21_l;
                    }
                } else if (current_copy >= *(s16 *)(following + following + x_coords)) {
                    goto L23_l;
                }
                if (current >= before) {
                    goto L23_l;
                }
            L21_l:;
                ;
                *(s8 *)(flag_table + point * 2) = *(s8 *)(flag_table + point * 2) | 4;
            L23_l:;
                ;
                before = current;
                current = after;
                if (following_index <= point) {
                    break;
                }
                point = following_index;
            }
            y_coords = *(s32 *)(hinter + 22);
            point_y = *(s16 *)(*(s32 *)(hinter + 6) + contour * 2);
            guard_y = 128;
            offset_y = point_y * 2;
            back_offset_y = offset_y;
            while (1) {
                back_y = *(s16 *)(back_offset_y + *(s32 *)(hinter + 32));
                back_offset_y = back_y * 2;
                if (*(s16 *)(back_offset_y + y_coords) == *(s16 *)(offset_y + y_coords) && back_y != point_y) {
                    value_91 = guard_y - 1;
                    if (guard_y <= 0) {
                        break;
                    }
                    guard_y = value_91;
                } else {
                    break;
                }
            }
            before_y = *(s16 *)(y_coords + back_y * 2);
            current_y = *(s16 *)(offset_y + y_coords);
            while (1) {
                do {
                    following_y = *(s16 *)(offset_y + next_points);
                    following_index_y = following_y;
                    offset_y = following_index_y * 2;
                    after_y = *(s16 *)(offset_y + y_coords);
                    current_copy_y = current_y;
                    if (current_y != after_y) {
                        goto L34_l;
                    }
                } while (following_index_y != point_y);
                current_copy_y = current_y;
            L34_l:;
                ;
                if (current_copy_y > *(s16 *)(following_y + following_y + y_coords)) {
                    if (current_y <= before_y) {
                        if (current_y >= after_y) {
                            goto L42_l;
                        }
                    } else {
                        goto L40_l;
                    }
                } else if (current_copy_y >= *(s16 *)(following_y + following_y + y_coords)) {
                    goto L42_l;
                }
                if (current_y >= before_y) {
                    goto L42_l;
                }
            L40_l:;
                ;
                *(s8 *)(flag_table + point_y * 2) = *(s8 *)(flag_table + point_y * 2) | 8;
            L42_l:;
                ;
                before_y = current_y;
                current_y = after_y;
                if (following_index_y <= point_y) {
                    break;
                }
                point_y = following_index_y;
            }
        }
    }
    i = last_point;
    if (last_point >= 0) {
        do {
            if (*(s8 *)(i + on_curve) == 0) {
                next = *(s16 *)(*(s32 *)(hinter + 28) + i * 2);
                previous = *(s16 *)(*(s32 *)(hinter + 32) + i * 2);
                flag = *(s16 *)(flags + i * 2);
                if ((s8)(flag & 4) != 0) {
                    delta = *(s16 *)(*(s32 *)(hinter + 18) + i * 2) - *(s16 *)(*(s32 *)(hinter + 18) + next * 2);
                    if (delta < 0) {
                        delta = -delta;
                    }
                    if (*(s8 *)(next + on_curve) != 0 && delta <= near_limit) {
                        *(s16 *)(flags + i * 2) = flag & 0xfffb;
                        *(s8 *)(flags + next * 2) = *(s8 *)(flags + next * 2) | 4;
                    }
                    value_90 = *(s16 *)(*(s32 *)(hinter + 18) + i * 2) - *(s16 *)(*(s32 *)(hinter + 18) + previous * 2);
                    if (value_90 < 0) {
                        value_90 = -value_90;
                    }
                    if (*(s8 *)(on_curve + previous) != 0 && value_90 <= near_limit) {
                        *(s16 *)(flags + i * 2) = *(s16 *)(flags + i * 2) & 0xfffb;
                        *(s8 *)(flags + previous * 2) = *(s8 *)(flags + previous * 2) | 4;
                    }
                }
                value_88 = *(s16 *)(flags + i * 2);
                if ((s8)(value_88 & 8) != 0) {
                    value_89 = *(s16 *)(*(s32 *)(hinter + 22) + i * 2) - *(s16 *)(*(s32 *)(hinter + 22) + next * 2);
                    if (value_89 < 0) {
                        value_89 = -value_89;
                    }
                    if (*(s8 *)(next + on_curve) != 0 && value_89 <= near_limit) {
                        *(s16 *)(flags + i * 2) = value_88 & 0xfff7;
                        *(s8 *)(flags + next * 2) = *(s8 *)(flags + next * 2) | 8;
                    }
                    value_87 = *(s16 *)(*(s32 *)(hinter + 22) + i * 2) - *(s16 *)(*(s32 *)(hinter + 22) + previous * 2);
                    if (value_87 < 0) {
                        value_87 = -value_87;
                    }
                    if (*(s8 *)(on_curve + previous) != 0 && value_87 <= near_limit) {
                        *(s16 *)(flags + i * 2) = *(s16 *)(flags + i * 2) & 0xfff7;
                        *(s8 *)(flags + previous * 2) = *(s8 *)(flags + previous * 2) | 8;
                    }
                }
            }
            i--;
        } while (i >= 0);
    }
    if (last_point >= 0) {
        value_82 = flags + last_point * 2;
        count_5 = last_point;
        do {
            if ((s32)(*(s32 *)(*(s32 *)(hinter + 76) + count_5 * 4) * *(s32 *)(*(s32 *)(hinter + 68) + count_5 * 4) + *(s32 *)(*(s32 *)(hinter + 72) + count_5 * 4) * *(s32 *)(*(s32 *)(hinter + 64) + count_5 * 4) & 0xffffc000) <= 0xff08000) {
                *(s8 *)(value_82 + 1) = *(s8 *)(value_82 + 1) | 1;
            }
            value_86 = *(s32 *)(*(s32 *)(hinter + 64) + count_5 * 4);
            if (value_86 <= 0x3fc2 && value_86 >= -0x3fc2) {
                value_85 = *(s32 *)(*(s32 *)(hinter + 68) + count_5 * 4);
                if (value_85 > 0x3fc2 || value_85 < -0x3fc2) {
                    *(s8 *)(value_82 + 1) = *(s8 *)(value_82 + 1) | 16;
                }
            } else {
                *(s8 *)(value_82 + 1) = *(s8 *)(value_82 + 1) | 8;
            }
            value_84 = *(s32 *)(*(s32 *)(hinter + 72) + count_5 * 4);
            if (value_84 <= 0x3fc2 && value_84 >= -0x3fc2) {
                value_83 = *(s32 *)(*(s32 *)(hinter + 76) + count_5 * 4);
                if (value_83 > 0x3fc2 || value_83 < -0x3fc2) {
                    *(s8 *)(value_82 + 1) = *(s8 *)(value_82 + 1) | 64;
                }
            } else {
                *(s8 *)(value_82 + 1) = *(s8 *)(value_82 + 1) | 32;
            }
            count_5--;
            value_82 -= 2;
        } while (count_5 >= 0);
    }
    value_65 = (*(s16 *)(hinter + 668) >> 7) + 1;
    count_4 = last_point;
    if (last_point >= 0) {
        do {
            value_70 = *(u16 *)(flags + count_4 * 2);
            if ((s8)(value_70 >> 8 & 1) == 0) {
                value_69 = *(s16 *)(*(s32 *)(hinter + 28) + count_4 * 2);
                value_67 = *(s16 *)(*(s32 *)(hinter + 32) + count_4 * 2);
                if (*(s8 *)(count_4 + on_curve) != 0) {
                    if ((s8)(value_70 & 4) != 0 && *(s8 *)(on_curve + value_69) == 0) {
                        value_80 = *(s32 *)(hinter + 18);
                        value_79 = *(s16 *)(value_80 + count_4 * 2);
                        value_81 = *(s16 *)(value_80 + value_69 * 2) - value_79;
                        if (value_81 < 0) {
                            value_81 = -value_81;
                        }
                        if (value_81 < value_65 && *(s8 *)(value_67 + on_curve) == 0) {
                            value_78 = *(s16 *)(value_80 + value_67 * 2) - value_79;
                            if (value_78 < 0) {
                                value_78 = -value_78;
                            }
                            if (value_78 < value_65) {
                                *(s16 *)(flags + count_4 * 2) = value_70 | 512;
                            }
                        }
                    }
                    value_73 = *(s16 *)(flags + count_4 * 2);
                    if ((s8)(value_73 & 8) != 0 && *(s8 *)(on_curve + value_69) == 0) {
                        value_76 = *(s32 *)(hinter + 22);
                        value_75 = *(s16 *)(value_76 + count_4 * 2);
                        value_77 = *(s16 *)(value_76 + value_69 * 2) - value_75;
                        if (value_77 < 0) {
                            value_77 = -value_77;
                        }
                        if (value_77 < value_65 && *(s8 *)(value_67 + on_curve) == 0) {
                            value_74 = *(s16 *)(value_76 + value_67 * 2) - value_75;
                            if (value_74 < 0) {
                                value_74 = -value_74;
                            }
                            if (value_74 < value_65) {
                                *(s16 *)(flags + count_4 * 2) = value_73 | 1024;
                            }
                        }
                    }
                } else {
                    if ((s8)(value_70 & 4) != 0) {
                        if (*(s8 *)(on_curve + value_69) == 0) {
                            value_72 = *(s16 *)(*(s32 *)(hinter + 18) + value_69 * 2) - *(s16 *)(*(s32 *)(hinter + 18) + count_4 * 2);
                            if (value_72 < 0) {
                                value_72 = -value_72;
                            }
                            if (value_72 < value_65) {
                                goto L122_l;
                            }
                        }
                        if (*(s8 *)(value_67 + on_curve) == 0) {
                            value_71 = *(s16 *)(*(s32 *)(hinter + 18) + value_67 * 2) - *(s16 *)(*(s32 *)(hinter + 18) + count_4 * 2);
                            if (value_71 < 0) {
                                value_71 = -value_71;
                            }
                            if (value_71 >= value_65) {
                                goto L123_l;
                            }
                        } else {
                            goto L123_l;
                        }
                    L122_l:;
                        ;
                        *(s16 *)(flags + count_4 * 2) = value_70 | 512;
                    }
                L123_l:;
                    ;
                    value_64 = *(s16 *)(flags + count_4 * 2);
                    if ((s8)(value_64 & 8) != 0) {
                        if (*(s8 *)(on_curve + value_69) == 0) {
                            value_68 = *(s16 *)(*(s32 *)(hinter + 22) + value_69 * 2) - *(s16 *)(*(s32 *)(hinter + 22) + count_4 * 2);
                            if (value_68 < 0) {
                                value_68 = -value_68;
                            }
                            if (value_68 < value_65) {
                                goto L132_l;
                            }
                        }
                        if (*(s8 *)(value_67 + on_curve) == 0) {
                            value_66 = *(s16 *)(*(s32 *)(hinter + 22) + value_67 * 2) - *(s16 *)(*(s32 *)(hinter + 22) + count_4 * 2);
                            if (value_66 < 0) {
                                value_66 = -value_66;
                            }
                            if (value_66 >= value_65) {
                                goto L133_l;
                            }
                        } else {
                            goto L133_l;
                        }
                    L132_l:;
                        ;
                        *(s16 *)(flags + count_4 * 2) = value_64 | 1024;
                    }
                }
            }
        L133_l:;
            ;
            count_4--;
        } while (count_4 >= 0);
    }
    value_5 = *(s32 *)(hinter + 40);
    links = *(s32 *)(hinter + 28);
    extreme_bit = 1;
    value_19 = *(s16 *)(hinter + 668) + (u8)(*(s16 *)(hinter + 668) >> 31) >> 8;
    steps = 0;
    if (value_19 == 0) {
        value_19 = 1;
    }
    j = 0;
    if (*(s16 *)(hinter + 4) > 0) {
        do {
            value_2 = *(s16 *)(*(s32 *)(hinter + 6) + j * 2);
            value_62 = *(s16 *)(*(s32 *)(hinter + 10) + j * 2);
            if (value_62 > value_2 + 1) {
                value_8 = *(s16 *)(*(s32 *)(hinter + 32) + value_2 * 2);
                value_20 = 0;
                if (value_2 <= value_62) {
                    value_17 = *(s32 *)(hinter + 18);
                    value_53 = value_8 * 2;
                    value_18 = links - value_17;
                    value_16 = value_17 + value_2 * 2;
                    value_51 = *(s32 *)(hinter + 22) - value_17;
                    value_63 = value_5 - value_17;
                    value_4 = value_2;
                    while (1) {
                        value_12 = *(s16 *)(value_18 + value_16);
                        value_55 = *(s16 *)value_16;
                        value_56 = value_55 - *(s16 *)(*(s32 *)(hinter + 18) + value_53);
                        value_50 = *(s16 *)(value_51 + value_16);
                        value_52 = value_50 - *(s16 *)(*(s32 *)(hinter + 22) + value_53);
                        value_54 = *(s16 *)(*(s32 *)(hinter + 18) + value_12 * 2) - value_55;
                        value_49 = *(s16 *)(*(s32 *)(hinter + 22) + value_12 * 2) - value_50;
                        if (((Bits0_1 *)(value_63 + value_16 + 1))->field == 0) {
                            value_58 = value_49 * value_56 - value_54 * value_52;
                            value_47 = value_56 + value_54;
                            value_48 = value_52 + value_49;
                            if (value_47 < 0) {
                                value_47 = -value_47;
                            }
                            if (value_48 < 0) {
                                value_48 = -value_48;
                            }
                            if (value_47 > value_48) {
                                value_57 = value_48 >> 1;
                            } else {
                                value_57 = value_47 >> 1;
                                value_47 = value_48;
                            }
                            value_20 = value_58 / ((s16)(value_57 + value_47) + 1);
                            if (value_20 < -value_19 || value_20 > value_19) {
                                walk_end = value_4;
                                value_4 = value_8;
                                break;
                            }
                        }
                        value_53 = value_4 * 2;
                        walk_end = value_4 + 1;
                        value_16 += 2;
                        value_8 = value_4;
                        if (walk_end > value_62) {
                            break;
                        }
                        value_4 = walk_end;
                    }
                    if (value_20 != 0) {
                        goto L171_l;
                    }
                }
                value_4 = *(s16 *)(*(s32 *)(hinter + 32) + value_2 * 2);
                if (value_2 <= value_62) {
                    value_14 = *(s32 *)(hinter + 18);
                    value_39 = *(s32 *)(hinter + 22);
                    value_41 = value_4 * 2;
                    value_13 = links - value_14;
                    value_15 = value_14 + value_2 * 2;
                    value_38 = value_39 - value_14;
                    while (1) {
                        value_43 = *(s16 *)value_15;
                        value_12 = *(s16 *)(value_15 + value_13);
                        value_44 = value_43 - *(s16 *)(value_41 + value_14);
                        value_37 = *(s16 *)(value_15 + value_38);
                        value_42 = *(s16 *)(value_14 + value_12 * 2) - value_43;
                        value_40 = value_37 - *(s16 *)(value_41 + value_39);
                        value_36 = *(s16 *)(value_39 + value_12 * 2) - value_37;
                        value_34 = value_44 + value_42;
                        value_46 = value_36 * value_44 - value_42 * value_40;
                        value_35 = value_40 + value_36;
                        if (value_34 < 0) {
                            value_34 = -value_34;
                        }
                        if (value_35 < 0) {
                            value_35 = -value_35;
                        }
                        if (value_34 > value_35) {
                            value_45 = value_35 >> 1;
                        } else {
                            value_45 = value_34 >> 1;
                            value_34 = value_35;
                        }
                        value_20 = value_46 / ((s16)(value_45 + value_34) + 1);
                        if (value_20 == 0) {
                            value_41 = value_2 * 2;
                            value_3 = value_2 + 1;
                            value_15 += 2;
                            if (value_3 > value_62) {
                                break;
                            }
                            value_4 = value_2;
                            value_2 = value_3;
                        } else {
                            walk_end = value_2;
                            goto L171_l;
                        }
                    }
                }
                goto L204_l;
            L171_l:;
                ;
                if (walk_end <= value_62) {
                    value_60 = value_20 >= 0 ? 1 : -1;
                    value_11 = walk_end;
                    walk = walk_end;
                    do {
                        value_7 = *(s16 *)(*(s32 *)(hinter + 32) + walk * 2);
                        value_30 = *(s32 *)(hinter + 18);
                        value_9 = *(s16 *)(links + walk * 2);
                        value_29 = *(s16 *)(value_30 + walk * 2);
                        value_31 = value_29 - *(s16 *)(value_30 + value_7 * 2);
                        value_26 = *(s32 *)(hinter + 22);
                        value_25 = *(s16 *)(value_26 + walk * 2);
                        value_27 = value_25 - *(s16 *)(value_26 + value_7 * 2);
                        value_28 = *(s16 *)(value_30 + value_9 * 2) - value_29;
                        value_24 = *(s16 *)(value_26 + value_9 * 2) - value_25;
                        value_22 = value_31 + value_28;
                        value_33 = value_24 * value_31 - value_28 * value_27;
                        value_23 = value_27 + value_24;
                        if (value_22 < 0) {
                            value_22 = -value_22;
                        }
                        if (value_23 < 0) {
                            value_23 = -value_23;
                        }
                        if (value_22 > value_23) {
                            value_32 = value_23 >> 1;
                        } else {
                            value_32 = value_22 >> 1;
                            value_22 = value_23;
                        }
                        value_21 = value_33 / ((s16)(value_32 + value_22) + 1);
                        value_61 = value_21 >= 0 ? 1 : -1;
                        if (value_21 != 0) {
                            value_59 = -value_19;
                            if (value_21 < value_59 || value_21 > value_19) {
                                if (value_61 != value_60 && (value_20 < value_59 || value_20 > value_19)) {
                                    if ((s8)((u16)(*(s16 *)(value_5 + value_12 * 2) | *(s16 *)(value_5 + value_11 * 2) | *(s16 *)(value_5 + value_4 * 2)) >> 8 & 1) == 0 && (s8)((u16)(*(s16 *)(value_5 + value_9 * 2) | *(s16 *)(value_5 + value_7 * 2) | *(s16 *)(value_5 + walk * 2)) >> 8 & 1) == 0) {
                                        value_10 = value_4;
                                        if (value_4 != value_9) {
                                            count_3 = 0;
                                            do {
                                                count_3++;
                                                value_10 = *(s16 *)(links + value_10 * 2);
                                            } while (value_10 != value_9);
                                        } else {
                                            count_3 = 0;
                                        }
                                        count_2 = (count_3 + 1) / 2;
                                        if (count_2 > 0) {
                                            do {
                                                count_2--;
                                                value_4 = *(s16 *)(links + value_4 * 2);
                                            } while (count_2 != 0);
                                        }
                                        value_6 = *(u16 *)(value_5 + value_4 * 2);
                                        if ((s8)(value_6 >> 8 & 1) == 0) {
                                            *(s16 *)(value_5 + value_4 * 2) = value_6 | 128;
                                        }
                                    }
                                }
                                value_4 = value_7;
                                value_11 = walk;
                                value_12 = value_9;
                                value_60 = value_61;
                                goto L198_l;
                            }
                        }
                        value_21 = value_20;
                    L198_l:;
                        ;
                        value_20 = value_21;
                        if (((Bits0_1 *)(value_5 + walk * 2 + 1))->field != 0) {
                            value_20 = 0;
                        }
                        steps++;
                        if (steps > 1000) {
                            steps++;
                        }
                        walk = *(s16 *)(links + walk * 2);
                    } while (walk != walk_end);
                }
            }
        L204_l:;
            ;
            j++;
        } while (j < *(s16 *)(hinter + 4));
        extreme_bit = 1;
    }
    count = last_point + 4;
    if (count >= 0) {
        mark_ptr = flags + count * 2;
        remaining = count + 1;
        do {
            value = *(s16 *)mark_ptr;
            if ((s16)(value & 260) != 0) {
                *(s16 *)mark_ptr = value | extreme_bit;
            }
            updated = *(s16 *)mark_ptr;
            if ((s16)(updated & 264) != 0) {
                *(s16 *)mark_ptr = updated | 2;
            }
            mark_ptr -= 2;
            remaining--;
        } while (remaining != 0);
    }
    *(s16 *)(flags + last_point * 2 + 2) = *(s16 *)(flags + last_point * 2 + 2) | extreme_bit;
    *(s16 *)(flags + last_point * 2 + 4) = *(s16 *)(flags + last_point * 2 + 4) | extreme_bit;
    units = *(s16 *)(hinter + 668);
    if (last_point >= 0) {
        do {
            next_point = *(s16 *)(*(s32 *)(hinter + 28) + last_point * 2);
            if (*(s8 *)(last_point + on_curve) != 0 && *(s8 *)(next_point + on_curve) != 0) {
                dy = *(s16 *)(*(s32 *)(hinter + 22) + last_point * 2) - *(s16 *)(*(s32 *)(hinter + 22) + next_point * 2);
                dx = *(s16 *)(*(s32 *)(hinter + 18) + last_point * 2) - *(s16 *)(*(s32 *)(hinter + 18) + next_point * 2);
                if (dx < 0) {
                    dx = -dx;
                }
                if (dy < 0) {
                    dy = -dy;
                }
                if (dx > dy) {
                    length = (dy >> 1) + dx;
                } else {
                    length = (dx >> 1) + dy;
                }
                if (length >= units / 10) {
                    slope_x = *(s32 *)(*(s32 *)(hinter + 64) + last_point * 4);
                    if (slope_x >= -715 && slope_x <= 715) {
                        *(s8 *)(flags + last_point * 2) = *(s8 *)(flags + last_point * 2) | 1;
                        *(s8 *)(flags + next_point * 2) = *(s8 *)(flags + next_point * 2) | 1;
                    } else {
                        slope_y = *(s32 *)(*(s32 *)(hinter + 68) + last_point * 4);
                        if (slope_y >= -715 && slope_y <= 715) {
                            *(s8 *)(flags + last_point * 2) = *(s8 *)(flags + last_point * 2) | 2;
                            *(s8 *)(flags + next_point * 2) = *(s8 *)(flags + next_point * 2) | 2;
                        } else {
                            *(s8 *)(flags + last_point * 2) = *(s8 *)(flags + last_point * 2) | 3;
                            *(s8 *)(flags + next_point * 2) = *(s8 *)(flags + next_point * 2) | 3;
                        }
                    }
                }
            }
            last_point--;
        } while (last_point >= 0);
    }
    return last_point;
}
