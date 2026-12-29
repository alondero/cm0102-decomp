#include "game.h"
namespace here {
    u16 fn_00941580(s32);
}

Club *load_character_map(Finance *memory, s16 platform_id, s16 encoding_id, Club *stream)
{
    s32 char_map;
    s8 digit;
    s16 *digit_slot;
    s16 glyph;
    s16 delta;
    u8 *delta_ptr;
    s32 stride;
    u16 segment_bytes;
    s32 segments_ptr;
    s32 data_base;
    s32 record_offset;
    u8 *start_ptr;
    s32 next_end;
    s32 end_low;
    s32 end_ptr;
    u16 entry_index;
    u16 segment_start;
    u8 *range_ptr;
    u16 range_offset;
    u16 offset;
    s32 first_low;
    s32 trimmed_table;
    s32 count_low;
    s32 first_ptr;
    s16 map_format;
    s16 chosen_format;
    s32 pass;
    s32 record_index;
    s16 format;
    s32 record;
    s32 *record_ptr;
    s16 record_encoding;
    s32 length_ptr;
    s32 guarded_memory;
    s32 data_length;
    s32 i;
    s32 count_ptr;
    s32 record_block;
    s16 record_count;
    char_map = allocate_guarded_memory(memory, 44);
    *(s32 *)char_map = (s32)memory;
    *(s16 *)(char_map + 4) = read_word(stream);
    record_count = read_word(stream);
    *(s16 *)(char_map + 6) = record_count;
    record_block = allocate_guarded_memory(memory, record_count * 4);
    i = 0;
    count_ptr = char_map + 6;
    *(s32 *)(char_map + 8) = record_block;
    if (*(s16 *)count_ptr > 0) {
        do {
            ((s32 *)*(s32 *)(char_map + 8))[i] = allocate_guarded_memory(memory, 8);
            *(s16 *)((s32 *)*(s32 *)(char_map + 8))[i] = read_word(stream);
            *(s16 *)(((s32 *)*(s32 *)(char_map + 8))[i] + 2) = read_word(stream);
            *(s32 *)(((s32 *)*(s32 *)(char_map + 8))[i++] + 4) = here::fn_00941580((s32)stream);
        } while (i < *(s16 *)(char_map + 6));
    }
    rewind_stream(stream);
    data_length = get_stream_length(stream);
    *(s32 *)(char_map + 16) = data_length;
    guarded_memory = allocate_guarded_memory(memory, data_length);
    length_ptr = char_map + 16;
    *(s32 *)(char_map + 12) = guarded_memory;
    copy_stream_bytes(stream, guarded_memory, *(s32 *)length_ptr);
    pass = 0;
    *(s16 *)(char_map + 20) = 0;
    while (pass <= 3) {
        record_index = 0;
        if (*(s16 *)(char_map + 6) > 0) {
            record_ptr = (s32 *)*(s32 *)(char_map + 8);
            do {
                record = *record_ptr;
                format = *(u8 *)(*(s32 *)(record + 4) + *(s32 *)(char_map + 12) + 1) | *(u8 *)(*(s32 *)(record + 4) + *(s32 *)(char_map + 12)) * 256;
                if (pass == 0) {
                    if (format == 0 || format == 4 || format == 6) {
                        record_encoding = *(s16 *)(record + 2);
                        if (*(s16 *)record == platform_id) {
                            if (record_encoding == encoding_id || encoding_id == -1) {
                                goto L26_l;
                            }
                        } else if (record_encoding == encoding_id) {
                            if (platform_id == -1) {
                                goto L26_l;
                            }
                        }
                    }
                } else if (pass == 1) {
                    if (format == 0) {
                        goto L26_l;
                    }
                } else if (pass == 2) {
                    if (format == 6) {
                        goto L26_l;
                    }
                } else if (pass == 3 && format == 4) {
                    goto L26_l;
                }
                record_index++;
                record_ptr++;
            } while (record_index < *(s16 *)(char_map + 6));
            goto L27_l;
        L26_l:;
            ;
            pass = 999;
            *(s16 *)(char_map + 20) = record_index;
        }
    L27_l:;
        ;
        pass++;
    }
    chosen_format = *(u8 *)(*(s32 *)(((s32 *)*(s32 *)(char_map + 8))[*(s16 *)(char_map + 20)] + 4) + *(s32 *)(char_map + 12) + 1) | *(u8 *)(*(s32 *)(((s32 *)*(s32 *)(char_map + 8))[*(s16 *)(char_map + 20)] + 4) + *(s32 *)(char_map + 12)) * 256;
    *(s16 *)(char_map + 22) = chosen_format;
    if (chosen_format != 0 && chosen_format != 6 && chosen_format != 4) {
        raise_font_error(memory, 0x2725);
    }
    digit = 48;
    digit_slot = (s16 *)(char_map + 24);
    do {
        map_format = *(s16 *)(char_map + 22);
        glyph = 0;
        if (map_format == 0) {
            if ((u16)digit < 256) {
                glyph = *(u8 *)(*(s32 *)(((s32 *)*(s32 *)(char_map + 8))[*(s16 *)(char_map + 20)] + 4) + (u16)digit + *(s32 *)(char_map + 12) + 6);
            }
        } else if (map_format == 6) {
            glyph = 0;
            trimmed_table = *(s32 *)(((s32 *)*(s32 *)(char_map + 8))[*(s16 *)(char_map + 20)] + 4) + *(s32 *)(char_map + 12) + 6;
            first_low = trimmed_table + 1;
            first_ptr = first_low + 1;
            offset = digit - (*(u8 *)trimmed_table * 256 | *(u8 *)first_low);
            count_low = first_ptr + 1;
            if (offset < (u16)(*(u8 *)first_ptr * 256 | *(u8 *)count_low)) {
                glyph = *(u8 *)(count_low + offset * 2 + 1) * 256 | *(u8 *)(count_low + offset * 2 + 2);
            }
        } else if (map_format == 4) {
            data_base = *(s32 *)(char_map + 12);
            record_offset = *(s32 *)(((s32 *)*(s32 *)(char_map + 8))[*(s16 *)(char_map + 20)] + 4);
            segments_ptr = record_offset + data_base + 7;
            segment_bytes = *(u8 *)(record_offset + data_base + 6) * 256 | *(u8 *)segments_ptr;
            end_ptr = segments_ptr + 7;
            while (1) {
                end_low = end_ptr + 1;
                next_end = end_low + 1;
                if ((u16)digit <= (u16)(*(u8 *)end_ptr * 256 | *(u8 *)end_low)) {
                    break;
                }
                end_ptr = next_end;
            }
            stride = segment_bytes;
            start_ptr = (u8 *)(next_end + stride);
            glyph = 0;
            segment_start = *start_ptr * 256 | start_ptr[1];
            if ((u16)digit >= segment_start) {
                delta_ptr = (u8 *)((s32)start_ptr + stride);
                entry_index = digit - segment_start;
                delta = *delta_ptr * 256 | delta_ptr[1];
                range_ptr = (u8 *)((s32)delta_ptr + stride);
                range_offset = *range_ptr * 256 | range_ptr[1];
                if (range_offset == 0) {
                    glyph = delta + digit;
                } else {
                    glyph = (*(u8 *)(range_offset + (s32)range_ptr + entry_index * 2) * 256 | *(u8 *)(range_offset + (s32)range_ptr + entry_index * 2 + 1)) + delta;
                }
            }
        }
        *digit_slot = glyph;
        if (glyph == 0) {
            *digit_slot = -1;
        }
        digit_slot++;
        digit++;
    } while (digit <= 57);
    return (Club *)char_map;
}
