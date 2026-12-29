#include "game.h"
struct Words5 {
    u32 at[5];
};
#pragma pack(1)
namespace here {
    u16 fn_00942a40(s32, s32);
    void fn_00943ec0(s32);
}

void measure_font_metrics(s32 font, s32 hinter, s32 metrics, s32 value)
{
    struct Frame {
        s32 values;
        s32 values_2;
        s32 count;
        u8 unused[8];
        s32 count_2;
        s16 value_2;
        s16 value_3;
        char values_3[16];
        u8 unused_2[4];
        char outline[32];
        u8 unused_3[136];
    } frame;
    s16 first[32];
    s16 second[32];
    s16 first_width;
    s16 second_width;
    s32 median;
    s32 sample_count;
    s32 second_slot;
    s32 glyph_count;
    s32 glyph_index;
    s32 tried;
    s32 i;
    s16 *glyph;
    Finance *other_memory;
    Club *x_list;
    Finance *memory;
    s32 y_total;
    s16 contours;
    s32 base;
    s32 value_4;
    s16 *font_glyph;
    Finance *finance;
    Club *club;
    s32 value_5;
    s16 value_6;
    s32 left;
    s16 *count_3;
    s32 count_4;
    s16 *pointer;
    s32 value_7;
    s32 value_8;
    s16 value_9;
    s16 value_10;
    s32 pass;
    s32 candidate;
    s32 middle;
    s16 round_height;
    s32 round_entry;
    s32 round_index;
    s16 flat_height;
    s32 flat_entry;
    s32 flat_index;
    s32 round_ptr;
    s32 attempt;
    s32 round_gap;
    s32 zero;
    s16 flat_gap;
    s16 value_11;
    s16 value_12;
    s16 value_13;
    s16 value_14;
    s16 value_15;
    s16 value_16;
    s16 value_17;
    s16 value_18;
    s32 count_5;
    s16 *overshoot_ptr;
    s32 value_19;
    s16 swapped;
    *(s16 *)metrics = measure_reference_height((Finance *)font, g_00ad6b44, 1);
    *(s16 *)(metrics + 2) = measure_reference_height((Finance *)font, g_00ad6b40, 1);
    *(s16 *)(metrics + 6) = measure_reference_height((Finance *)font, g_00ad6b38, 1);
    *(s16 *)(metrics + 8) = measure_reference_height((Finance *)font, g_00ad6b30, 1);
    *(s16 *)(metrics + 12) = measure_reference_height((Finance *)font, g_00ad6b2c, 1);
    *(s16 *)(metrics + 14) = measure_reference_height((Finance *)font, g_00ad6b28, 1);
    *(s16 *)(metrics + 18) = measure_reference_height((Finance *)font, g_00ad6b24, 1);
    zero = 0;
    *(s16 *)(metrics + 20) = measure_reference_height((Finance *)font, g_00ad6b20, 1);
    *(s16 *)(metrics + 24) = measure_reference_height((Finance *)font, g_00ad6b18, 0);
    *(s16 *)(metrics + 26) = measure_reference_height((Finance *)font, g_00ad6b10, 0);
    *(s16 *)(metrics + 30) = measure_reference_height((Finance *)font, text_read_mode, 0);
    *(s16 *)(metrics + 32) = measure_reference_height((Finance *)font, g_00ad6b08, 0);
    *(s16 *)(metrics + 36) = measure_reference_height((Finance *)font, g_00ad6b00, 0);
    *(s16 *)(metrics + 38) = measure_reference_height((Finance *)font, g_00ad6af8, 0);
    *(s16 *)(metrics + 42) = measure_reference_height((Finance *)font, g_00ad6af4, 0);
    *(s16 *)(metrics + 44) = measure_reference_height((Finance *)font, g_00ad6af0, 0);
    *(s16 *)(metrics + 48) = measure_reference_height((Finance *)font, g_00ad6aec, 1);
    *(s16 *)(metrics + 50) = measure_reference_height((Finance *)font, g_00ad6ae4, 1);
    *(s16 *)(metrics + 54) = measure_reference_height((Finance *)font, g_00ad6aec, 0);
    *(s16 *)(metrics + 56) = measure_reference_height((Finance *)font, g_00ad6ae4, 0);
    overshoot_ptr = (s16 *)(metrics + 4);
    count_5 = 10;
    do {
        value_19 = (s32)(overshoot_ptr + 3);
        count_5--;
        *overshoot_ptr = overshoot_ptr[-1] - overshoot_ptr[-2];
        overshoot_ptr = (s16 *)value_19;
    } while (count_5 != 0);
    if (*(s16 *)(metrics + 4) < 0) {
        *(s16 *)(metrics + 4) = 0;
    }
    if (*(s16 *)(metrics + 10) < 0) {
        *(s16 *)(metrics + 10) = 0;
    }
    if (*(s16 *)(metrics + 16) < 0) {
        *(s16 *)(metrics + 16) = 0;
    }
    if (*(s16 *)(metrics + 22) < 0) {
        *(s16 *)(metrics + 22) = 0;
    }
    if (*(s16 *)(metrics + 52) < 0) {
        *(s16 *)(metrics + 52) = 0;
    }
    if (*(s16 *)(metrics + 28) > 0) {
        *(s16 *)(metrics + 28) = 0;
    }
    if (*(s16 *)(metrics + 34) > 0) {
        *(s16 *)(metrics + 34) = 0;
    }
    if (*(s16 *)(metrics + 40) > 0) {
        *(s16 *)(metrics + 40) = 0;
    }
    if (*(s16 *)(metrics + 46) > 0) {
        *(s16 *)(metrics + 46) = 0;
    }
    if (*(s16 *)(metrics + 58) > 0) {
        *(s16 *)(metrics + 58) = 0;
    }
    value_18 = *(s16 *)(metrics + 22);
    value_17 = *(s16 *)(metrics + 16);
    *(s16 *)frame.values_3 = *(s16 *)(metrics + 10);
    value_16 = *(s16 *)(metrics + 28);
    *(s16 *)&frame.values_3[2] = value_18;
    value_15 = *(s16 *)(metrics + 34);
    *(s16 *)&frame.values_3[4] = value_17;
    value_13 = *(s16 *)(metrics + 40);
    value_14 = -value_15;
    *(s16 *)&frame.values_3[6] = -value_16;
    value_12 = *(s16 *)(metrics + 46);
    *(s16 *)&frame.values_3[8] = value_14;
    value_11 = -value_12;
    *(s16 *)&frame.values_3[10] = -value_13;
    *(s16 *)&frame.values_3[12] = value_11;
    sort_shorts_ascending((u32)frame.values_3, 7);
    pass = 0;
    frame.count = *(s32 *)&frame.values_3[6];
    while (1) {
        if (pass == zero) {
            flat_index = 1;
            round_index = 4;
        } else if (pass == 1) {
            flat_index = 3;
            round_index = 5;
        } else if (pass == 2) {
            round_index = 6;
            flat_index = pass;
        } else {
            flat_index = 8;
            round_index = 9;
        }
        attempt = 0;
        round_entry = (s16)round_index * 6 + metrics;
        round_height = *(s16 *)(round_entry + 4);
        frame.values = round_entry + 4;
        flat_entry = (s16)flat_index * 6 + metrics;
        flat_height = *(s16 *)(flat_entry + 4);
        frame.values_2 = flat_entry + 4;
        frame.count_2 = (u16)flat_height;
        middle = flat_height - round_height + 1 >> 1;
        while (1) {
            candidate = frame.count;
            if (attempt != 0) {
                candidate = middle;
            }
            flat_gap = candidate - flat_height;
            if (flat_gap < 0) {
                flat_gap = -flat_gap;
            }
            round_gap = (u16)round_height + candidate;
            if ((s16)round_gap < 0) {
                round_gap = -round_gap;
            }
            if (flat_gap < 3 && (s16)round_gap < 3) {
                round_ptr = frame.values;
                *(s16 *)frame.values_2 = candidate;
                *(s16 *)round_ptr = -candidate;
                break;
            }
            attempt++;
            if (attempt >= 2) {
                break;
            }
            flat_height = frame.count_2;
        }
        pass++;
        if (pass >= 4) {
            break;
        }
        zero = 0;
    }
    value_8 = frame.count;
    value_10 = value_8 - *(s16 *)(metrics + 4);
    if (value_10 < 0) {
        value_10 = -value_10;
    }
    if (value_10 < 3) {
        *(s16 *)(metrics + 4) = value_8;
    }
    value_9 = value_8 + *(s16 *)(metrics + 46);
    if (value_9 < 0) {
        value_9 = -value_9;
    }
    if (value_9 < 3) {
        *(s16 *)(metrics + 46) = -value_8;
    }
    pointer = (s16 *)(metrics + 2);
    count_4 = 10;
    do {
        value_7 = (s32)(pointer + 3);
        count_4--;
        *pointer = pointer[-1] + pointer[1];
        pointer = (s16 *)value_7;
    } while (count_4 != 0);
    count_3 = (s16 *)(metrics + 84);
    for (left = 12; left != 0; left--) {
        count_3[-12] = 0;
        *count_3 = 0;
        count_3++;
    }
    value_4 = 1;
    if (value == 0) {
        font_glyph = (s16 *)load_font_glyph((Finance *)font, here::fn_00942a40(font, 111), 0, (u32)&frame.value_3, (u32)&frame.value_2);
        value_6 = font_glyph[26];
        if (value_6 > 0) {
            *(s16 *)frame.outline = value_6;
            *(s16 *)&frame.outline[2] = font_glyph[27];
            *(Words5 *)(s32)&frame.outline[4] = *(Words5 *)(font_glyph + 28);
            *(s32 *)&frame.outline[24] = 0;
            *(s32 *)&frame.outline[28] = 0;
            hint_glyph_checked(hinter, (u32)frame.outline, 0, 2, (u32)&frame.values_2, (u32)&frame.count_2, (u32)&frame.values, (u32)&frame.count);
            sort_shorts_ascending(frame.values_2, frame.count_2);
            sort_shorts_ascending(frame.values, frame.count);
            club = (Club *)frame.values_2;
            value_5 = frame.count;
            *(s16 *)(metrics + 60) = ((s16 *)club)[frame.count_2 >> 1];
            *(s16 *)(metrics + 84) = ((s16 *)frame.values)[value_5 >> 1];
            check_guarded_memory((Finance *)((Finance *)font)->field_5c, club);
            finance = (Finance *)((Finance *)font)->field_5c;
            value_4 = 0;
            frame.values_2 = 0;
            check_guarded_memory(finance, (Club *)frame.values);
            frame.values = 0;
        }
        destroy_glyph((u32 *)font_glyph);
        if (value_4 == 0) {
            goto L76_l;
        }
    }
    glyph_count = get_last_glyph_index((Preferences *)font);
    sample_count = 0;
    glyph_index = glyph_count / 64;
    sample_count = 0;
    if (glyph_index < glyph_count) {
        do {
            if (sample_count >= 32) {
                break;
            }
            i = 0;
            base = glyph_index;
            while (1) {
                glyph = (s16 *)load_font_glyph((Finance *)font, i + base, 0, (u32)&frame.value_3, (u32)&frame.value_2);
                contours = glyph[26];
                tried = i;
                if (contours > 0) {
                    *(s16 *)frame.outline = contours;
                    *(s16 *)&frame.outline[2] = glyph[27];
                    *(Words5 *)(s32)&frame.outline[4] = *(Words5 *)(glyph + 28);
                    *(s32 *)&frame.outline[24] = 0;
                    *(s32 *)&frame.outline[28] = 0;
                    hint_glyph_checked(hinter, (u32)frame.outline, 0, 2, (u32)&frame.values_2, (u32)&frame.count_2, (u32)&frame.values, (u32)&frame.count);
                    sort_shorts_ascending(frame.values_2, frame.count_2);
                    sort_shorts_ascending(frame.values, frame.count);
                    x_list = (Club *)frame.values_2;
                    y_total = frame.count;
                    first[sample_count] = ((s16 *)x_list)[frame.count_2 >> 1];
                    sample_count++;
                    memory = (Finance *)((Finance *)font)->field_5c;
                    second[sample_count - 1] = ((s16 *)frame.values)[y_total >> 1];
                    check_guarded_memory(memory, x_list);
                    other_memory = (Finance *)((Finance *)font)->field_5c;
                    frame.values_2 = 0;
                    check_guarded_memory(other_memory, (Club *)frame.values);
                    frame.values = 0;
                    tried = 999;
                }
                destroy_glyph((u32 *)glyph);
                i = tried + 1;
                if (tried >= 4) {
                    break;
                }
                base = glyph_index;
            }
            glyph_index += glyph_count / 32;
        } while (glyph_index < glyph_count);
    }
    sort_shorts_ascending((u32)first, sample_count);
    sort_shorts_ascending((u32)second, sample_count);
    median = sample_count >> 1;
    second_slot = metrics + 84;
    first_width = first[median];
    second_width = second[median];
    *(s16 *)(metrics + 60) = first_width;
    *(s16 *)second_slot = second_width;
    if (first_width >= second_width) {
        swapped = first_width;
        first_width = second_width;
        second_width = swapped;
    }
    if (second_width - first_width <= 1) {
        *(s16 *)(metrics + 60) = first_width;
        *(s16 *)second_slot = first_width;
    }
L76_l:;
    ;
    here::fn_00943ec0(font);
}
