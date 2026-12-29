#include "game.h"

s32 load_font_glyph(Finance *font, s32 entry_index, s32 keep_instructions, s32 out_advance, s32 out_height)
{
    s16 *system_metrics;
    s32 *vertical_metrics;
    s32 advance;
    s32 *horizontal_metrics;
    s32 side_bearing;
    s32 glyph;
    Club *callback;
    Club *stream;
    Club *offsets;
    Finance *locations;
    s32 *entry;
    *(s16 *)out_advance = 0;
    *(s16 *)out_height = 0;
    s32 i = 0;
    s32 directory = font->field_0;
    s32 table_count = *(s16 *)(directory + 8);
    if (table_count > 0) {
        s32 entries = *(s32 *)(directory + 16);
        entry = (s32 *)entries;
        do {
            if (*(s32 *)(*entry + 4) == 0x676c7966) {
                s32 glyf_entry = ((s32 *)entries)[i];
                if (glyf_entry != 0) {
                    locations = (Finance *)font->field_14;
                    if (locations != 0) {
                        horizontal_metrics = (s32 *)font->field_20;
                        if (horizontal_metrics == 0 && font->field_24 == 0) {
                            break;
                        }
                        if (entry_index >= 0 && entry_index < (s32)font->field_64) {
                            offsets = locations->competition;
                            s32 bearing_y = 0;
                            u32 start = ((u32 *)offsets)[entry_index];
                            u32 end = ((u32 *)offsets)[entry_index + 1];
                            s32 length = end - start;
                            if (horizontal_metrics != 0) {
                                advance = (u16)((s16 *)horizontal_metrics[4])[entry_index];
                                side_bearing = (u16)((s16 *)horizontal_metrics[3])[entry_index];
                            } else {
                                advance = 2048;
                                side_bearing = 0;
                            }
                            vertical_metrics = (s32 *)font->field_24;
                            s32 height = 0;
                            if (vertical_metrics != 0) {
                                height = ((u16 *)vertical_metrics[4])[entry_index];
                                bearing_y = ((u16 *)vertical_metrics[3])[entry_index];
                            } else {
                                system_metrics = (s16 *)font->average_table;
                                if (system_metrics != 0) {
                                    u16 default_height = system_metrics[6] - system_metrics[5] + system_metrics[4];
                                    height = default_height;
                                    bearing_y = default_height / 10;
                                }
                            }
                            if (end > start) {
                                stream = create_data_stream((Finance *)font->field_5c, (s32 *)font->field_54, *(s32 *)(glyf_entry + 12) + start, length, 2, 0);
                                if (*(s16 *)font->stages->short_name == 2000) {
                                    glyph = load_glyph((Club *)font->field_5c, stream, keep_instructions, side_bearing, advance, bearing_y, height, font->field_60);
                                } else {
                                    glyph = load_truetype_glyph((Club *)font->field_5c, stream, keep_instructions, side_bearing, advance, bearing_y, height);
                                }
                                close_stream(stream, 0);
                                callback = font->field_3c;
                                if (callback != 0) {
                                    s32 header = (s32)font->stages;
                                    s32 units_per_em = 2048;
                                    if (header != 0) {
                                        units_per_em = *(u16 *)(header + 22);
                                    }
                                    ((void (*)(s32, s32, s32, s32))(s32)callback)(glyph, font->field_5c, units_per_em, (s32)&font->group_index);
                                }
                            } else {
                                glyph = create_empty_glyph((Club *)font->field_5c, side_bearing, advance, bearing_y, height);
                            }
                            *(s16 *)out_advance = advance;
                            *(s16 *)out_height = height;
                            *(s16 *)(glyph + 113) = entry_index;
                            return glyph;
                        }
                        break;
                    }
                    break;
                }
                break;
            }
            i++;
            entry++;
        } while (i < table_count);
    }
    s32 empty_glyph = create_empty_glyph((Club *)font->field_5c, 0, 0, 0, 0);
    *(s16 *)(empty_glyph + 113) = entry_index;
    return empty_glyph;
}
