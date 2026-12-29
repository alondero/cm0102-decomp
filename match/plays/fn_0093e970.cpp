#include "game.h"
struct Words6 {
    u32 at[6];
};
#pragma pack(1)
namespace here {
    s32 fn_0093c5e0(s32);
    s32 fn_0093fd10(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_009409b0(s32, s32, s32);
    void fn_00941480(s32);
    u16 fn_00942a40(s32, s32);
}

void build_glyph_bitmap(s32 scaler, s32 code, s32 depth, s32 origin_x, s32 origin_y, s32 grey_mode, s32 flags)
{
    struct Frame {
        s32 value;
        s32 value_2;
        s32 value_3;
        u8 unused[20];
        char outline[32];
        u8 unused_2[8];
    } frame;
    s8 result_flags;
    s16 glyph_flags;
    s32 raster;
    s32 shift_x;
    s32 point_count;
    s16 value_4;
    s32 glyph;
    s16 value_5;
    s32 *dest;
    s32 shift_y;
    s32 *y_points;
    s32 dest_2;
    u16 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s32 value_10;
    s32 wants_strike;
    s32 right;
    s32 left;
    s32 left_2;
    s32 right_2;
    s32 left_3;
    s32 left_4;
    s32 count;
    s32 result;
    s32 *count_2;
    s32 right_3;
    s32 value_11;
    s32 right_4;
    s32 result_2;
    s32 count_3;
    s32 *count_4;
    s32 right_5;
    s32 value_12;
    s32 count_5;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 *count_6;
    s32 count_7;
    s32 value_18;
    s32 *count_8;
    s32 count_9;
    s32 value_19;
    s32 *count_10;
    s32 value_20;
    s32 value_21;
    s32 count_11;
    s32 *count_12;
    s32 count_13;
    s32 *count_14;
    s32 result_3;
    s32 is_digit;
    s32 hint_mode;
    s32 count_15;
    s32 source;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 use_hints;
    s32 result_4;
    s16 mode;
    s32 hinter;
    s32 value_25;
    s32 count_16;
    s16 result_5;
    s16 result_6;
    s32 result_7;
    s32 left_5;
    s32 *count_17;
    s32 result_8;
    s32 value_26;
    u16 units;
    s32 all_flags;
    s32 flag_bits;
    s16 component_flags;
    s32 cursor;
    s16 *extra_ptr;
    Club *components;
    Club *components_start;
    s32 component_length;
    Club *old_extra;
    s32 value_27;
    Club *club;
    Finance *finance;
    s8 value_28;
    s32 second_arg;
    u16 units_per_em;
    s16 argument;
    s32 first_arg;
    s32 y_size;
    s32 x_size;
    s32 value_29;
    s32 matrix_xx;
    s32 matrix_yy;
    s32 matrix_yx;
    s32 matrix_xy;
    s32 child_glyph;
    s32 child_flags;
    u16 child_index;
    s32 is_identity;
    s32 xx;
    s32 yy;
    s32 yx;
    s32 xy;
    s32 stretch_mode;
    s32 min_size;
    s16 *strikes;
    s16 strike_kind;
    glyph_flags = flags;
    wants_strike = flags & 128;
    if (wants_strike != 0) {
        strikes = (s16 *)((Finance *)*(s32 *)(scaler + 313))->stages;
        if (strikes != 0) {
            strike_kind = strikes[28];
            if (strike_kind != 2000 && strike_kind != 2001) {
                min_size = strikes[25];
                flags = flags & 0xfffe;
                glyph_flags = flags;
                if (*(s32 *)(scaler + 230) >= min_size && *(s32 *)(scaler + 234) >= min_size) {
                    goto L10_l;
                }
                wants_strike = 0;
                flags = flags & 0xff7f;
                goto L8_l;
            }
        }
        wants_strike = 0;
        flags = flags | 1;
    L8_l:;
        ;
        glyph_flags = flags;
    }
    use_hints = 1;
    if ((flags & 641) != 0) {
        goto L11_l;
    }
L10_l:;
    ;
    use_hints = 0;
L11_l:;
    ;
    hint_mode = (flags & 512) != 0 ? 3 : 0;
    if ((u8)grey_mode > 5) {
        raise_font_error((Finance *)*(s32 *)(scaler + 4), 0x2713);
    }
    units = *(u16 *)(scaler + 311);
    release_resources(scaler, 1);
    if ((s8)(flags & 8) != 0) {
        glyph = load_font_glyph((Finance *)*(s32 *)(scaler + 313), code, wants_strike, (u32)&frame.value, (u32)&frame.value_3);
        is_digit = is_digit_glyph(*(s32 *)(scaler + 313), code);
        if (depth == 0) {
            *(s16 *)(scaler + 204) = code;
        }
    } else {
        glyph = load_font_glyph((Finance *)*(s32 *)(scaler + 313), here::fn_00942a40(*(s32 *)(scaler + 313), code), wants_strike, (u32)&frame.value, (u32)&frame.value_3);
        if (depth == 0) {
            *(s16 *)(scaler + 204) = *(s16 *)(glyph + 113);
        }
        is_digit = 0;
        if (code >= 48) {
            is_digit = 0;
            if (code <= 57) {
                is_digit = 1;
            }
        }
    }
    if (glyph == 0) {
        raise_font_error((Finance *)*(s32 *)(scaler + 4), 0x2715);
    }
    *(s32 *)(scaler + 200) = glyph;
    if (*(s16 *)(glyph + 52) < 0) {
        old_extra = (Club *)*(s32 *)(glyph + 96);
        components = (Club *)*(s32 *)(glyph + 84);
        component_length = *(s32 *)(glyph + 100);
        *(s32 *)(glyph + 84) = 0;
        *(s32 *)(glyph + 96) = 0;
        *(s32 *)(glyph + 100) = 0;
        matrix_xx = *(s32 *)(scaler + 8);
        matrix_xy = *(s32 *)(scaler + 12);
        matrix_yx = *(s32 *)(scaler + 16);
        matrix_yy = *(s32 *)(scaler + 20);
        x_size = *(s32 *)(scaler + 230);
        y_size = *(s32 *)(scaler + 234);
        stretch_mode = *(s32 *)(scaler + 303);
        frame.value_2 = 0;
        child_flags = (u8)(flags & 157 | 12);
        if (stretch_mode == 2 || (s16)hint_mode == 3) {
            child_flags = child_flags & 0xfdfe;
        }
        all_flags = 0;
        cursor = (s32)components;
        components_start = components;
        do {
            component_flags = *(s16 *)cursor;
            flag_bits = (u16)component_flags;
            all_flags = all_flags | flag_bits;
            cursor += 2;
            child_index = *(u16 *)cursor;
            cursor += 2;
            argument = *(s16 *)cursor;
            first_arg = argument;
            if ((s8)(component_flags & 1) != 0) {
                second_arg = *(s16 *)(cursor + 2);
                cursor += 2;
                cursor += 2;
            } else {
                cursor += 2;
                if ((s8)(component_flags & 2) != 0) {
                    second_arg = (s8)argument;
                    first_arg = first_arg >> 8;
                } else {
                    second_arg = (u8)argument;
                    first_arg = (u8)((u32)first_arg >> 8);
                }
            }
            child_glyph = 0;
            if ((s8)(component_flags & 2) != 0) {
                units_per_em = *(u16 *)(scaler + 311);
                first_arg = ((units_per_em >> 1) + first_arg * *(s32 *)(scaler + 230) * 64) / units_per_em;
                second_arg = ((units_per_em >> 1) + second_arg * *(s32 *)(scaler + 234) * 64) / units_per_em;
            }
            if ((s8)(component_flags & 8) != 0) {
                xx = *(s16 *)cursor * 4;
                xy = 0;
                yx = 0;
                yy = xx;
            } else {
                if ((s8)(component_flags & 64) != 0) {
                    xx = *(s16 *)cursor * 4;
                    cursor += 2;
                    xy = 0;
                    yx = 0;
                } else if ((s8)(component_flags & 128) != 0) {
                    extra_ptr = (s16 *)(cursor + 2);
                    extra_ptr++;
                    xx = *(s16 *)cursor * 4;
                    xy = *(s16 *)(cursor + 2) * 4;
                    yx = *extra_ptr * 4;
                    cursor = (s32)(extra_ptr + 1);
                } else {
                    goto L49_l;
                }
                yy = *(s16 *)cursor * 4;
            }
            cursor += 2;
            *(s32 *)(scaler + 8) = xx;
            *(s32 *)(scaler + 12) = xy;
            *(s32 *)(scaler + 16) = yx;
            *(s32 *)(scaler + 20) = yy;
            if (xx == 0x10000 && xy == 0 && yx == 0 && yy == xx) {
                is_identity = 1;
            } else {
                is_identity = 0;
            }
            *(s32 *)(scaler + 28) = is_identity;
            child_glyph = 1;
        L49_l:;
            ;
            build_glyph_bitmap(scaler, child_index, depth++, origin_x, origin_y, 0, child_flags);
            if (child_glyph != 0) {
                *(s32 *)(scaler + 8) = matrix_xx;
                *(s32 *)(scaler + 12) = matrix_xy;
                *(s32 *)(scaler + 16) = matrix_yx;
                *(s32 *)(scaler + 20) = matrix_yy;
                if (matrix_xx == 0x10000 && matrix_xy == 0 && matrix_yx == 0 && matrix_yy == matrix_xx) {
                    value_29 = 1;
                } else {
                    value_29 = 0;
                }
                *(s32 *)(scaler + 28) = value_29;
                *(s32 *)(scaler + 230) = x_size;
                *(s32 *)(scaler + 234) = y_size;
            }
            append_component_glyph((u32)&frame.value_2, *(s32 *)(scaler + 200), flag_bits, first_arg, second_arg);
            components_start = (Club *)*(s32 *)(scaler + 200);
            if (frame.value_2 != (s32)components_start) {
                components_start = (Club *)here::fn_0093c5e0((s32)components_start);
            }
            glyph = frame.value_2;
            value_28 = component_flags & 32;
            *(s32 *)(scaler + 200) = 0;
        } while (value_28 != 0);
        finance = (Finance *)*(s32 *)(scaler + 4);
        value_27 = glyph + 96;
        *(s32 *)(scaler + 200) = glyph;
        club = (Club *)*(s32 *)value_27;
        if ((s32)club == finance->field_5c) {
            finance->field_8c = (TeamAward *)1;
        } else {
            check_guarded_memory(finance, club);
        }
        *(s32 *)value_27 = (s32)old_extra;
        *(s32 *)(glyph + 100) = component_length;
        check_guarded_memory((Finance *)*(s32 *)(scaler + 4), components);
        dest = (s32 *)*(s32 *)(glyph + 80);
        dest_2 = *(s32 *)(glyph + 76);
        point_count = *(s16 *)(glyph + 54);
        if ((all_flags & 512) == 0) {
            ((s16 *)*(s32 *)(glyph + 64))[point_count] = 0;
            ((s16 *)*(s32 *)(glyph + 64))[*(s16 *)(glyph + 54) + 1] = ((s16 *)*(s32 *)(glyph + 64))[*(s16 *)(*(s32 *)(scaler + 200) + 54)] + *(s16 *)&frame.value;
            ((s32 *)*(s32 *)(glyph + 76))[*(s16 *)(glyph + 54) + 1] = (((s16 *)*(s32 *)(glyph + 64))[*(s16 *)(glyph + 54) + 1] * *(s32 *)(scaler + 230) * 64 + (*(u16 *)(scaler + 311) >> 1)) / *(u16 *)(scaler + 311);
            if ((s8)(glyph_flags & 129) != 0) {
                ((s32 *)*(s32 *)(glyph + 76))[*(s16 *)(glyph + 54) + 1] += 32;
                ((s32 *)*(s32 *)(glyph + 76))[*(s16 *)(glyph + 54) + 1] = ((s32 *)*(s32 *)(glyph + 76))[*(s16 *)(glyph + 54) + 1] & 0xffffffc0u;
            }
            ((s32 *)*(s32 *)(glyph + 76))[*(s16 *)(glyph + 54)] = 0;
        }
        if ((s8)(glyph_flags & 128) == 0 && (s16)hint_mode != 3) {
            y_points = (s32 *)dest_2;
            if (*(s32 *)(scaler + 303) == 2) {
                y_points = (s32 *)dest_2;
                if (use_hints == 0) {
                    goto L105_l;
                }
            } else {
                goto L105_l;
            }
        }
        result_8 = divide_fixed(units, *(s32 *)(scaler + 230) * 64);
        result_7 = divide_fixed(units, *(s32 *)(scaler + 234) * 64);
        value_5 = *(s16 *)(glyph + 54);
        point_count = value_5;
        count_16 = 0;
        if (point_count + 4 > 0) {
            value_26 = dest_2 - (s32)dest;
            count_17 = dest;
            do {
                left_5 = *count_17;
                result_6 = multiply_fixed(*(s32 *)(value_26 + (s32)count_17), result_8);
                result_5 = multiply_fixed(left_5, result_7);
                ((s16 *)*(s32 *)(glyph + 64))[count_16] = result_6;
                ((s16 *)*(s32 *)(glyph + 68))[count_16] = result_5;
                count_17++;
                count_16++;
            } while (count_16 < point_count + 4);
        }
        if (wants_strike != 0) {
            run_glyph_instructions((s32)((Finance *)*(s32 *)(scaler + 313))->competition, glyph);
        }
        y_points = (s32 *)dest_2;
        if (use_hints != 0) {
            prepare_hinter(scaler);
            *(s16 *)frame.outline = *(s16 *)(glyph + 52);
            if (point_count > 0x7d00) {
                raise_font_error((Finance *)*(s32 *)(scaler + 4), 0x2716);
            }
            value_25 = glyph + 56;
            *(s32 *)&frame.outline[28] = (s32)dest;
            mode = *(s16 *)(glyph + 50);
            *(s16 *)&frame.outline[2] = value_5;
            hinter = *(s32 *)(scaler + 317);
            *(Words6 *)(s32)&frame.outline[4] = *(Words6 *)value_25;
            y_points = (s32 *)*(s32 *)&frame.outline[24];
            result_4 = hint_outline(hinter, (u32)frame.outline, hint_mode, is_digit, mode, (u8)grey_mode > 0, 4);
            if (result_4 != 0) {
                raise_font_error((Finance *)*(s32 *)(scaler + 4), result_4);
            }
        }
    } else {
        dest_2 = *(s32 *)(glyph + 76);
        dest = (s32 *)*(s32 *)(glyph + 80);
        value_4 = *(s16 *)(glyph + 54);
        point_count = value_4;
        if ((wants_strike != 0 || use_hints != 0) && (s8)(glyph_flags & 16) == 0 && point_count > 0) {
            if (wants_strike != 0) {
                scale_values(*(s32 *)(glyph + 64), dest_2, point_count + 4, scaler + 254);
                scale_values(*(s32 *)(glyph + 68), (s32)dest, point_count + 4, scaler + 272);
                run_glyph_instructions((s32)((Finance *)*(s32 *)(scaler + 313))->competition, glyph);
            }
            y_points = (s32 *)dest_2;
            if (use_hints != 0) {
                prepare_hinter(scaler);
                *(s16 *)frame.outline = *(s16 *)(glyph + 52);
                if (point_count > 0x7d00) {
                    raise_font_error((Finance *)*(s32 *)(scaler + 4), 0x2716);
                }
                value_24 = *(s32 *)(glyph + 56);
                value_22 = *(s32 *)(glyph + 68);
                *(s32 *)&frame.outline[8] = *(s32 *)(glyph + 60);
                value_23 = *(s32 *)(glyph + 72);
                *(s32 *)&frame.outline[4] = value_24;
                source = *(s32 *)(glyph + 64);
                *(s32 *)&frame.outline[20] = value_23;
                *(s32 *)&frame.outline[16] = value_22;
                count_15 = point_count + 4;
                *(s16 *)&frame.outline[2] = value_4;
                *(s32 *)&frame.outline[12] = source;
                *(s32 *)&frame.outline[24] = dest_2;
                *(s32 *)&frame.outline[28] = (s32)dest;
                scale_values(source, dest_2, count_15, scaler + 254);
                if ((s16)hint_mode != 3) {
                    scale_values(*(s32 *)(glyph + 68), (s32)dest, point_count + 4, scaler + 272);
                }
                result_3 = hint_outline(*(s32 *)(scaler + 317), (u32)frame.outline, hint_mode, is_digit, *(s16 *)(glyph + 50), (u8)grey_mode > 0, 4);
                if (result_3 == -100) {
                    scale_values(*(s32 *)(glyph + 68), (s32)dest, point_count + 4, scaler + 272);
                    y_points = (s32 *)dest_2;
                } else {
                    y_points = (s32 *)dest_2;
                    if (result_3 != 0) {
                        raise_font_error((Finance *)*(s32 *)(scaler + 4), result_3);
                        y_points = (s32 *)dest_2;
                    }
                }
            }
        } else {
            scale_values(*(s32 *)(glyph + 64), dest_2, point_count + 4, scaler + 254);
            scale_values(*(s32 *)(glyph + 68), (s32)dest, point_count + 4, scaler + 272);
            y_points = (s32 *)dest_2;
            if ((s8)(glyph_flags & 16) != 0) {
                if ((s8)origin_x != 0 && point_count > 0) {
                    count_14 = (s32 *)dest_2;
                    count_13 = point_count;
                    do {
                        *count_14 += (s8)origin_x;
                        count_14++;
                        count_13--;
                    } while (count_13 != 0);
                }
                y_points = (s32 *)dest_2;
                if ((s8)origin_y != 0) {
                    y_points = (s32 *)dest_2;
                    if (point_count > 0) {
                        count_12 = dest;
                        count_11 = point_count;
                        do {
                            *count_12 -= (s8)origin_y;
                            count_12++;
                            count_11--;
                            y_points = (s32 *)dest_2;
                        } while (count_11 != 0);
                    }
                }
            }
        }
    }
L105_l:;
    ;
    value_21 = frame.value_3;
    *(s32 *)(scaler + 156) = (u16)frame.value * 0x10000;
    value_20 = (u16)value_21 * 0x10000;
    *(s32 *)(scaler + 160) = 0;
    *(s32 *)(scaler + 184) = 0;
    *(s32 *)(scaler + 188) = value_20;
    if (depth == 0) {
        value_19 = y_points[point_count];
        if (value_19 != 0) {
            count_9 = point_count + 4;
            if (count_9 > 0) {
                count_10 = y_points;
                do {
                    *count_10 -= value_19;
                    count_10++;
                    count_9--;
                } while (count_9 != 0);
            }
        }
        value_18 = dest[point_count];
        if (value_18 != 0) {
            count_7 = point_count + 4;
            count_8 = dest;
            if (count_7 > 0) {
                do {
                    *count_8 -= value_18;
                    count_8++;
                    count_7--;
                } while (count_7 != 0);
            }
        }
        if ((s8)(glyph_flags & 16) == 0) {
            value_16 = y_points[point_count + 1];
            value_15 = y_points[point_count];
            value_14 = value_15 + 32 & 0xffffffc0u;
            value_17 = (value_16 - value_15 + 32 & 0xffffffc0u) + value_14;
            y_points[point_count] = value_14;
            y_points[point_count + 1] = value_17;
            if ((s16)(glyph_flags & 320) != 0 && point_count > 0) {
                value_13 = value_17 + value_14 - value_16 - value_15 >> 1;
                if (value_13 != 0 && point_count > 0) {
                    count_6 = y_points;
                    count_5 = point_count;
                    do {
                        *count_6 += value_13;
                        count_6++;
                        count_5--;
                    } while (count_5 != 0);
                }
            }
        }
    }
    *(s32 *)(scaler + 156) = multiply_fixed(*(s32 *)(scaler + 156), *(s32 *)(scaler + 246));
    *(s32 *)(scaler + 188) = multiply_fixed(*(s32 *)(scaler + 188), *(s32 *)(scaler + 250));
    y_points[point_count] = y_points[point_count] * 1024;
    dest[point_count] = dest[point_count] * 1024;
    y_points[point_count + 1] = y_points[point_count + 1] * 1024;
    dest[point_count + 1] = dest[point_count + 1] * 1024;
    y_points[point_count + 2] = y_points[point_count + 2] * 1024;
    dest[point_count + 2] = dest[point_count + 2] * 1024;
    y_points[point_count + 3] = y_points[point_count + 3] * 1024;
    dest[point_count + 3] = dest[point_count + 3] * 1024;
    if (*(s32 *)(scaler + 28) == 0) {
        left_4 = *(s32 *)(scaler + 8);
        left_3 = *(s32 *)(scaler + 16);
        left = *(s32 *)(scaler + 20);
        left_2 = *(s32 *)(scaler + 12);
        if (left_2 == 0 && left_3 == 0) {
            count_3 = point_count + 4;
            if (count_3 > 0) {
                value_12 = (s32)y_points - (s32)dest;
                count_4 = dest;
                do {
                    right_5 = *count_4;
                    *(s32 *)((s32)count_4 + value_12) = multiply_fixed(left_4, *(s32 *)((s32)count_4 + value_12));
                    *count_4 = multiply_fixed(left, right_5);
                    count_4++;
                    count_3--;
                } while (count_3 != 0);
            }
        } else {
            count = point_count + 4;
            if (count > 0) {
                value_11 = (s32)y_points - (s32)dest;
                count_2 = dest;
                do {
                    right_3 = *(s32 *)((s32)count_2 + value_11);
                    right_4 = *count_2;
                    result_2 = multiply_fixed(left_2, right_4);
                    *(s32 *)((s32)count_2 + value_11) = result_2 + multiply_fixed(left_4, right_3);
                    result = multiply_fixed(left, right_4);
                    *count_2 = result + multiply_fixed(left_3, right_3);
                    count_2++;
                    count--;
                } while (count != 0);
                y_points = (s32 *)dest_2;
            }
        }
        right_2 = *(s32 *)(scaler + 156);
        *(s32 *)(scaler + 156) = multiply_fixed(left_4, right_2);
        *(s32 *)(scaler + 160) = multiply_fixed(left_3, right_2);
        right = *(s32 *)(scaler + 188);
        *(s32 *)(scaler + 184) = multiply_fixed(left_2, right);
        *(s32 *)(scaler + 188) = multiply_fixed(left, right);
    }
    *(s32 *)(scaler + 148) = y_points[point_count + 1] - y_points[point_count];
    *(s32 *)(scaler + 152) = dest[point_count + 1] - dest[point_count];
    *(s32 *)(scaler + 176) = y_points[point_count + 2] - y_points[point_count + 3];
    *(s32 *)(scaler + 180) = dest[point_count + 2] - dest[point_count + 3];
    y_points[point_count] = y_points[point_count] >> 10;
    dest[point_count] = dest[point_count] >> 10;
    y_points[point_count + 1] = y_points[point_count + 1] >> 10;
    dest[point_count + 1] = dest[point_count + 1] >> 10;
    y_points[point_count + 2] = y_points[point_count + 2] >> 10;
    dest[point_count + 2] = dest[point_count + 2] >> 10;
    y_points[point_count + 3] = y_points[point_count + 3] >> 10;
    dest[point_count + 3] = dest[point_count + 3] >> 10;
    *(s32 *)(scaler + 222) = 0;
    *(s32 *)(scaler + 218) = 0;
    *(s32 *)(scaler + 214) = 0;
    *(s32 *)(scaler + 206) = 0;
    *(s32 *)(scaler + 210) = 0;
    *(s64 *)(scaler + 164) = 0;
    *(s32 *)(scaler + 192) = 0;
    *(s32 *)(scaler + 196) = 0;
    *(s8 *)(glyph + 112) = 1;
    if (*(s32 *)(scaler + 28) != 0) {
        value_10 = 255;
        if (wants_strike != 0) {
            value_10 = (u8)*(s32 *)((s32)((Finance *)*(s32 *)(scaler + 313))->competition + 124);
            if (value_10 == 255) {
                value_10 = 255;
            }
        }
        if (*(s32 *)(scaler + 230) > value_10) {
            *(s8 *)(glyph + 112) = 0;
        }
    }
    result_flags = glyph_flags;
    if ((s8)(result_flags & 2) != 0 && *(s16 *)(glyph + 54) > 0) {
        if (*(s8 *)(scaler + 302) != 0 && (s8)(result_flags & 1) != 0) {
            value_7 = 1;
            if (*(s32 *)(scaler + 294) <= 24) {
                goto L145_l;
            }
        }
        value_7 = 0;
    L145_l:;
        ;
        raster = 0;
        if (*(s32 *)(glyph + 10) <= 0) {
            value_6 = *(u16 *)(scaler + 204);
            value_8 = *(s8 *)(glyph + 112);
            value_9 = value_8;
            if ((s8)grey_mode == 0) {
                value_9 = value_8;
                if (*(s32 *)(scaler + 28) != 0) {
                    value_9 = value_8;
                    if (value_8 != 0) {
                        if (value_6 < 2048) {
                            value_9 = value_8;
                            if ((s8)(*(s8 *)((value_6 >> 3) + *(s32 *)(*(s32 *)(scaler + 24) + 16)) & 1 << (value_6 & 7)) == 0) {
                                y_points = (s32 *)dest_2;
                                goto L152_l;
                            }
                            y_points = (s32 *)dest_2;
                        }
                        value_9 = 0;
                    L152_l:;
                        ;
                        if (value_6 < 2048) {
                            if ((s8)(*(s8 *)((value_6 >> 3) + *(s32 *)(*(s32 *)(scaler + 24) + 16)) & 1 << (value_6 & 7)) == 0) {
                                y_points = (s32 *)dest_2;
                                goto L155_l;
                            }
                            y_points = (s32 *)dest_2;
                        }
                        value_8 = 0;
                    }
                }
            }
        L155_l:;
            ;
            raster = here::fn_0093fd10(*(s32 *)(scaler + 4), *(s16 *)(glyph + 52), *(s32 *)(glyph + 56), *(s32 *)(glyph + 60), (s32)y_points, (s32)dest, *(s32 *)(glyph + 72), grey_mode, *(s8 *)(glyph + 50), value_9, value_8, *(s32 *)(scaler + 290));
            here::fn_009409b0(raster, value_7, (s8)(glyph_flags & 32));
            *(s32 *)(scaler + 206) = *(s32 *)(raster + 4) - *(s32 *)raster;
            *(s32 *)(scaler + 210) = *(s32 *)(raster + 12) - *(s32 *)(raster + 8);
            *(s64 *)(scaler + 164) = *(s64 *)(raster + 16);
            *(s32 *)(scaler + 192) = *(s32 *)(raster + 16);
            *(s32 *)(scaler + 196) = *(s32 *)(raster + 20);
            *(s32 *)(scaler + 214) = *(s32 *)(raster + 24);
            if ((s8)grey_mode == 0 && *(s32 *)(scaler + 28) != 0) {
                if (*(s32 *)(raster + 0x2204) == 0 && value_6 < 2048) {
                    *(s8 *)(*(s32 *)(*(s32 *)(scaler + 24) + 16) + (value_6 >> 3)) = *(s8 *)(*(s32 *)(*(s32 *)(scaler + 24) + 16) + (value_6 >> 3)) | 1 << (value_6 & 7);
                }
                if (*(s32 *)(raster + 0x2208) == 0 && value_6 < 2048) {
                    *(s8 *)(*(s32 *)(*(s32 *)(scaler + 24) + 20) + (value_6 >> 3)) = *(s8 *)(*(s32 *)(*(s32 *)(scaler + 24) + 20) + (value_6 >> 3)) | 1 << (value_6 & 7);
                }
            }
        }
        *(s32 *)(scaler + 196) -= y_points[point_count + 2];
        *(s32 *)(scaler + 192) -= dest[point_count + 2];
        if (*(s32 *)(glyph + 10) <= 0) {
            *(s32 *)(scaler + 218) = *(s32 *)(raster + 28);
            *(s32 *)(raster + 28) = 0;
            *(s32 *)(scaler + 222) = 0;
        }
        shift_y = y_points[point_count];
        if (shift_y != 0) {
            *(s32 *)(scaler + 168) -= shift_y;
        }
        shift_x = dest[point_count];
        if (shift_x != 0) {
            *(s32 *)(scaler + 164) -= shift_x;
        }
        *(s64 *)(scaler + 164) = *(s64 *)(scaler + 164) & -0x3f00000040i64;
        here::fn_00941480(raster);
        result_flags = glyph_flags;
    }
    if ((s8)(result_flags & 4) == 0) {
        release_resources(scaler, 0);
    }
}
