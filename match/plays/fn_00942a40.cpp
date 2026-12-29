#include "game.h"
namespace here {
    s32 fn_00942c00(s32, s32, s32, s32);
}

u32 get_glyph_index(Finance *font, s32 code)
{
    s32 delta;
    u8 *delta_ptr;
    s32 stride;
    u16 segment_bytes;
    s32 count_byte;
    s32 segments;
    s32 char_map;
    u8 *start_ptr;
    s32 next_end;
    s32 end_low;
    s32 end_ptr;
    u16 entry_index;
    u16 segment_start;
    u8 *range_ptr;
    u16 range_offset;
    s16 format;
    s16 glyph;
    u8 *entry_ptr;
    u16 offset;
    s32 first_low;
    s32 subtable;
    s32 count_low;
    s32 count_ptr;
    Club *stream;
    s32 *cmap_entry;
    s32 i;
    s32 entries;
    s32 directory;
    s32 table_count;
    s32 *entry;
    if (font->field_28 == 0) {
        directory = font->field_0;
        i = 0;
        table_count = *(s16 *)(directory + 8);
        if (table_count > 0) {
            entries = *(s32 *)(directory + 16);
            entry = (s32 *)entries;
            do {
                if (*(s32 *)(*entry + 4) == 0x636d6170) {
                    cmap_entry = (s32 *)((s32 *)entries)[i];
                    goto L6_l;
                }
                i++;
                entry++;
            } while (i < table_count);
        }
        cmap_entry = 0;
    L6_l:;
        ;
        stream = create_data_stream((Finance *)font->field_5c, (s32 *)font->field_54, cmap_entry[3], cmap_entry[4], 0, 0);
        font->field_28 = (Club *)here::fn_00942c00(font->field_5c, *(s16 *)&font->current_stage, *(s16 *)((s32)font + 50), (s32)stream);
        close_stream(stream, 0);
    }
    char_map = (s32)font->field_28;
    format = *(s16 *)(char_map + 22);
    if (format == 0) {
        if ((u16)code < 256) {
            return *(u8 *)(*(s32 *)(((s32 *)*(s32 *)(char_map + 8))[*(s16 *)(char_map + 20)] + 4) + *(s32 *)(char_map + 12) + (u16)code + 6);
        }
        return 0;
    }
    if (format == 6) {
        glyph = 0;
        subtable = *(s32 *)(((s32 *)*(s32 *)(char_map + 8))[*(s16 *)(char_map + 20)] + 4) + *(s32 *)(char_map + 12) + 6;
        first_low = subtable + 1;
        count_ptr = first_low + 1;
        offset = code - (*(u8 *)subtable * 256 | *(u8 *)first_low);
        count_low = count_ptr + 1;
        entry_ptr = (u8 *)(*(u8 *)count_ptr * 256 | *(u8 *)count_low);
        if (offset < (u16)(s32)entry_ptr) {
            entry_ptr = (u8 *)(count_low + offset * 2 + 1);
            glyph = *entry_ptr * 256 | entry_ptr[1];
        }
        return (u16)glyph;
    }
    if (format == 4) {
        segments = *(s32 *)(((s32 *)*(s32 *)(char_map + 8))[*(s16 *)(char_map + 20)] + 4) + *(s32 *)(char_map + 12) + 6;
        count_byte = segments + 1;
        segment_bytes = *(u8 *)segments * 256 | *(u8 *)count_byte;
        end_ptr = count_byte + 7;
        while (1) {
            end_low = end_ptr + 1;
            next_end = end_low + 1;
            if ((u16)code <= (u16)(*(u8 *)end_ptr * 256 | *(u8 *)end_low)) {
                break;
            }
            end_ptr = next_end;
        }
        stride = segment_bytes;
        start_ptr = (u8 *)(next_end + stride);
        segment_start = *start_ptr * 256 | start_ptr[1];
        if ((u16)code >= segment_start) {
            delta_ptr = (u8 *)((s32)start_ptr + stride);
            entry_index = code - segment_start;
            delta = *delta_ptr * 256 | delta_ptr[1];
            range_ptr = (u8 *)((s32)delta_ptr + stride);
            range_offset = *range_ptr * 256 | range_ptr[1];
            if (range_offset == 0) {
                return code + delta;
            }
            return (*(u8 *)(range_offset + (s32)range_ptr + entry_index * 2) * 256 | *(u8 *)(range_offset + (s32)range_ptr + entry_index * 2 + 1)) + delta;
        }
    }
    return 0;
}
