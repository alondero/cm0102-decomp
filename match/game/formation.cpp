// formation.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005b18a0 exact

s16 Formation::measure_text_width(s32 font_size, s32 style, s32 value)
{
    Discipline *glyph;
    if (*(s32 *)this->font_cache == 0) {
        return 0;
    }
    update_text_style(font_size, style);
    s16 count = 0;
    s32 width = 0;
    width = 0;
    s16 char_code = *(s16 *)value;
    count = 0;
    if (char_code != 0) {
        do {
            glyph = this->get_glyph_record(font_size, style, char_code);
            if (((s16 *)value)[count + 1] != 0) {
                width += (s32)glyph->served_ban_file;
            } else {
                width = width + *(s32 *)&glyph->ban_capacity * 0x10000 + (s32)glyph->rule_books * 1024 - 1;
            }
            count++;
            char_code = ((s16 *)value)[count];
        } while (char_code != 0);
    }
    return width + 0x8000 >> 16;
}

// fn_005b1940 exact
extern "C" s32 *memset(s32 *, s32, u32);

void FogOfWar::free_font_tables()
{
    s32 out_error;
    char *text;
    Club *club;
    char *font_buffer;
    s32 font_table_2 = (s32)this->fog_table;
    s16 count = 0;
    if (*(s32 *)(font_table_2 + 31) > 0) {
        s32 font_index = 0;
        do {
            s32 font_handle = ((s32 *)*(s32 *)(font_table_2 + 27))[font_index];
            font_buffer = (char *)*(s32 *)(font_handle + 20);
            if (font_buffer != 0) {
                delete_object((s32)font_buffer);
            }
            delete_object(font_handle);
            count++;
            font_index = count;
        } while (font_index < *(s32 *)(font_table_2 + 31));
    }
    s32 glyph_table = *(s32 *)(font_table_2 + 27);
    if (glyph_table != 0) {
        free_memory(glyph_table);
    }
    GlyphScaler *scaler = (GlyphScaler *)*(s32 *)(font_table_2 + 20);
    if (scaler != 0) {
        destroy_scaler((s32)scaler, &out_error);
    }
    FontFace *font = (FontFace *)*(s32 *)(font_table_2 + 16);
    if (font != 0) {
        close_font((s32)font, &out_error);
    }
    club = (Club *)*(s32 *)(font_table_2 + 12);
    if (club != 0) {
        close_stream((FontStream *)club, &out_error);
    }
    MemoryPool *memory_pool = (MemoryPool *)*(s32 *)(font_table_2 + 8);
    if (memory_pool != 0) {
        destroy_memory_pool(memory_pool);
    }
    text = (char *)*(s32 *)(font_table_2 + 4);
    if (text != 0) {
        delete_object((s32)text);
    }
    memset((s32 *)font_table_2, 0, 35);
}

// fn_005b1a00 exact
namespace here {
    s32 create_scaler(s32, s32, s32);  // fn_0093dd90
    s8 set_scaler_size(s32, s32, s32, s32, s32, s32, s32);  // fn_0093de70
    void destroy_scaler(s32, s32);  // fn_0093fa90
    s32 open_font(s32, s32, s32, s32, s32, s32);  // fn_00942ff0
    void close_font(s32, s32);  // fn_00943f30
    void widen_advance_widths();  // fn_0093d820
    void embolden_glyph();  // fn_0093d870
}

extern "C" double sin(double);
struct T {
    void update_text_style(s16, u8);  // fn_005b1a00
};

void T::update_text_style(s16 style, u8 scale)
{
    Formation *self = (Formation *)this;
    s32 library_error;
    u8 matrix[16];
    u8 text[24];
    s8 result;
    s16 wanted_style;
    s32 style_state;
    double number;
    s32 scaler;
    FontFace *result_2;
    s32 callbacks;
    s8 style_bits;
    style_state = self->font_cache;
    callbacks = 0;
    style_bits = style;
    wanted_style = style;
    if (*(s32 *)(style_state + 20) == 0 || (s8)((*(s8 *)(style_state + 24) ^ style) & 3) != 0) {
        if (*(s32 *)(style_state + 20) != 0) {
            here::destroy_scaler(*(s32 *)(style_state + 20), (u32)&library_error);
            style_bits = style;
        }
        if (*(s32 *)(style_state + 16) != 0) {
            here::close_font(*(s32 *)(style_state + 16), (u32)&library_error);
            style_bits = style;
        }
        if ((s8)(style_bits & 1) != 0) {
            *(s32 *)text = (u32)here::embolden_glyph;
            *(s32 *)(text + 4) = (u32)here::widen_advance_widths;
            *(s32 *)(text + 8) = 0x14000;
            callbacks = (u32)text;
        } else if ((s8)(style_bits & 2) != 0) {
            *(s32 *)text = (u32)here::embolden_glyph;
            *(s32 *)(text + 4) = (u32)here::widen_advance_widths;
            *(s32 *)(text + 8) = 0x18000;
            callbacks = (u32)text;
        }
        result_2 = (FontFace *)here::open_font(*(s32 *)(style_state + 8), 2, 0, *(s32 *)(style_state + 12), callbacks, (u32)&library_error);
        *(s32 *)(style_state + 16) = (s32)result_2;
        scaler = here::create_scaler((s32)result_2->memory_pool, (s32)result_2, (u32)&library_error);
        *(s32 *)(style_state + 20) = scaler;
        *(s16 *)(*(s32 *)(scaler + 313) + 48) = 3;
        *(s16 *)(*(s32 *)(*(s32 *)(style_state + 20) + 313) + 50) = 1;
        *(s8 *)(style_state + 26) = 0;
        wanted_style = style;
    }
    result = *(s8 *)(style_state + 24) ^ wanted_style;
    if ((s8)(result & 12) != 0 || scale != (u8)*(s8 *)(style_state + 26)) {
        if ((s8)(wanted_style & 4) != 0) {
            number = ((double *)circle_pi)[0] * (1.0 / 12.0);
        } else if ((s8)(wanted_style & 8) != 0) {
            number = ((double *)circle_pi)[0] * (1.0 / 6.0);
        } else {
            number = 0.0;
        }
        *(s32 *)matrix = scale * 0x10000;
        *(s32 *)(matrix + 4) = (s32)(sin(number) * (float)scale * 65536.0);
        *(s32 *)(matrix + 8) = 0;
        *(s32 *)(matrix + 12) = scale * 0x10000;
        result = here::set_scaler_size(*(s32 *)(style_state + 20), 0, 96, 96, (u32)matrix, 1, (u32)&library_error);
        wanted_style = style;
    }
    *(s16 *)(style_state + 24) = wanted_style;
    *(s8 *)(style_state + 26) = scale;
}

// fn_005b1ba0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

Discipline *Formation::get_glyph_record(s32 flags, s32 font, s16 char_code)
{
    s32 out_error;
    CachedGlyph *glyph;
    s32 *glyph_words;
    char *plain_bitmap;
    char *output_pixel;
    char *old_bitmap;
    GlyphCache *table = (GlyphCache *)this->font_cache;
    s32 cached_count = table->glyph_count;
    s16 search_index = 0;
    if (cached_count > 0) {
        s32 glyph_array = table->glyphs;
        s32 glyph_index = 0;
        do {
            glyph = (CachedGlyph *)((s32 *)glyph_array)[glyph_index];
            if ((s16)char_code == glyph->char_code && font == glyph->font_id && (s8)((*(s8 *)((s32)glyph + 28) ^ flags) & 31) == 0) {
                if (search_index > 0) {
                    s32 shift_index = search_index;
                    s32 glyph_offset = shift_index * 4;
                    do {
                        s32 previous_glyph_offset = glyph_offset - 4;
                        shift_index--;
                        *(s32 *)(table->glyphs + glyph_offset) = *(s32 *)(table->glyphs + glyph_offset - 4);
                        glyph_offset = previous_glyph_offset;
                    } while (shift_index != 0);
                }
                *(s32 *)table->glyphs = (s32)glyph;
                return (Discipline *)glyph;
            }
            search_index++;
            glyph_index = search_index;
        } while (glyph_index < cached_count);
    } else {
        glyph = (CachedGlyph *)char_code;
    }
    if (cached_count == 256) {
        old_bitmap = (char *)glyph->bitmap;
        if (old_bitmap != 0) {
            delete_object((s32)old_bitmap);
        }
    } else {
        s32 glyph_array_address = (s32)&table->glyphs;
        s32 new_count = cached_count + 1;
        table->glyph_count = new_count;
        table->glyphs = resize_memory_block(*(s32 *)glyph_array_address, new_count * 4);
        glyph = (CachedGlyph *)allocate_object(33);
    }
    s16 last_slot = *(s16 *)((s32)table + 31) - 1;
    if (last_slot > 0) {
        s32 move_index = last_slot;
        s32 glyph_offset_2 = move_index * 4;
        do {
            s32 previous_glyph_offset_2 = glyph_offset_2 - 4;
            move_index--;
            *(s32 *)(table->glyphs + glyph_offset_2) = *(s32 *)(table->glyphs + glyph_offset_2 - 4);
            glyph_offset_2 = previous_glyph_offset_2;
        } while (move_index != 0);
    }
    *(s32 *)table->glyphs = (s32)glyph;
    render_glyph((s32)table->face, (u16)char_code, 0, 0, 5, 2, &out_error);
    if ((s8)(flags & 16) != 0) {
        glyph->field_0 = table->face->field_a8;
        glyph->field_4 = table->face->field_a4;
        glyph->field_8 = table->face->bitmap_width + 4;
        glyph->bitmap_pitch = table->face->row_stride + 4;
        glyph->bitmap_height = table->face->bitmap_height + 4;
        s32 value_9 = table->face->field_94;
        glyph->style_flags = flags;
        s32 bitmap_size = glyph->bitmap_height * glyph->bitmap_pitch;
        glyph->field_18 = value_9;
        glyph->font_id = font;
        glyph->char_code = char_code;
        output_pixel = allocate_object(bitmap_size);
        glyph->bitmap = (s32)output_pixel;
        s16 pixel_row = 0;
        glyph_words = (s32 *)glyph;
        if (glyph->bitmap_height > 0) {
            do {
                s32 bitmap_width = glyph_words[2];
                s16 pixel_column = 0;
                if (bitmap_width > 0) {
                    s32 first_source_row = pixel_row - 2;
                    s16 saved_row = pixel_row;
                    do {
                        s32 row_delta = -2;
                        s16 pixel_total = 0;
                        pixel_total = 0;
                        if (first_source_row >= 0) {
                            s32 bitmap_height = glyph_words[4];
                            s32 sample_row = first_source_row;
                            while (1) {
                                if (sample_row < bitmap_height && (s16)row_delta <= 2) {
                                    s32 sample_column = pixel_column - 2;
                                    s32 column_delta = -2;
                                    if (sample_column >= 0) {
                                        do {
                                            if (sample_column >= bitmap_width || (s16)column_delta > 2) {
                                                break;
                                            }
                                            if (sample_row >= 2) {
                                                Block171 *face_2 = table->face;
                                                if (sample_row < face_2->bitmap_height + 2 && sample_column >= 2) {
                                                    if (sample_column < face_2->bitmap_width + 2) {
                                                        pixel_total += *(u8 *)((sample_row - 2) * face_2->row_stride + face_2->field_da + (s16)column_delta + pixel_column - 2);
                                                    }
                                                    glyph_words = (s32 *)glyph;
                                                }
                                            }
                                            column_delta++;
                                            sample_column = (s16)column_delta + pixel_column;
                                        } while (sample_column >= 0);
                                    }
                                    row_delta++;
                                    sample_row = (s16)row_delta + pixel_row;
                                    if (sample_row < 0) {
                                        saved_row = pixel_row;
                                        break;
                                    }
                                    saved_row = pixel_row;
                                } else {
                                    break;
                                }
                            }
                        }
                        pixel_column++;
                        *output_pixel = pixel_total / 25;
                        output_pixel++;
                        bitmap_width = glyph_words[2];
                    } while (pixel_column < bitmap_width);
                    pixel_row = saved_row;
                }
                pixel_row++;
            } while (pixel_row < glyph_words[4]);
            glyph = (CachedGlyph *)glyph_words;
        }
    } else {
        glyph->field_0 = table->face->field_a8;
        glyph->field_4 = table->face->field_a4;
        glyph->field_8 = table->face->bitmap_width;
        glyph->bitmap_pitch = table->face->row_stride;
        glyph->bitmap_height = table->face->bitmap_height;
        s32 plain_bitmap_size = glyph->bitmap_height * glyph->bitmap_pitch;
        s32 value_20 = table->face->field_94;
        glyph->style_flags = flags;
        glyph->field_18 = value_20;
        glyph->font_id = font;
        glyph->char_code = char_code;
        plain_bitmap = allocate_object(plain_bitmap_size);
        glyph->bitmap = (s32)plain_bitmap;
        memcpy((s32 *)plain_bitmap, (s32 *)table->face->field_da, plain_bitmap_size);
    }
    release_resources_checked(table->face, 1, (u32)&out_error);
    return (Discipline *)glyph;
}

// fn_005b1f30 exact
namespace here {
    s32 build_file_path(s32, s32);  // fn_0090bde0
    void copy_text_padded(s32, s32, s32) throw();  // fn_009466d0
}
inline s32 get() {
    s32 v = here::build_file_path((u32)(((((((((((u8 *)&video_folder)))))))))), (u32)(((((((((((u8 *)&fonts_folder_name)))))))))));
    if (v == 0) v = here::build_file_path((u32)(((((((((((u8 *)&extra_data_folder)))))))))), (u32)(((((((((((u8 *)&fonts_folder_name)))))))))));
    if (v != 0) {
        here::copy_text_padded((u32)(((((((((((u8 *)&font_folder)))))))))), v, 260);
        *(s8 *)&font_folder_last_char = 0;
        return 1;
    }
    *(s8 *)&font_folder = 0;
    return 0;
}

void set_current_font(Person *font)
{
    if (is_font_list_loaded == 0) {
        if (get()) {
            if (load_font_list() != 0) is_font_list_loaded = 1;
        }
    }
    ;
    if ((s32)font >= -2 && (s32)font < 0 || (s32)font < (u16)font_count) {
        current_font = (s32)font;
    }
}

// fn_005b1fc0 exact
namespace here {
    s32 build_file_path(s32, s32);  // fn_0090bde0
    void copy_text_padded(s32, s32, s32) throw();  // fn_009466d0
}
inline s32 get() {
    s32 v = here::build_file_path((u32)(((((((((((u8 *)&video_folder)))))))))), (u32)(((((((((((u8 *)&fonts_folder_name)))))))))));
    if (v == 0) v = here::build_file_path((u32)(((((((((((u8 *)&extra_data_folder)))))))))), (u32)(((((((((((u8 *)&fonts_folder_name)))))))))));
    if (v != 0) {
        here::copy_text_padded((u32)(((((((((((u8 *)&font_folder)))))))))), v, 260);
        *(s8 *)&font_folder_last_char = 0;
        return 1;
    }
    *(s8 *)&font_folder = 0;
    return 0;
}

u32 get_font_count()
{
    if (is_font_list_loaded == 0) {
        if (get()) {
            if (load_font_list() != 0) is_font_list_loaded = 1;
        }
    }
    return (u16)font_count;
}

// fn_005b2040 plays
void get_font_name(Person *font, char *text, s32 size)
{
    char **font_entry;
    char *font_table_2;
    char *name;
    char *result;
    if (is_font_list_loaded == 0) {
        result = build_file_path(video_folder, fonts_folder_name);
        if (result == 0) {
            result = build_file_path(extra_data_folder, fonts_folder_name);
        }
        if (result == 0) {
            font_folder[0] = 0;
        } else {
            copy_text_padded(font_folder, result, 260);
            font_folder_last_char = 0;
            if (load_font_list() != 0) {
                is_font_list_loaded = 1;
            }
        }
    }
    if ((s32)font != -2) {
        if ((s32)font != -1) {
            font_table_2 = loaded_font_list;
            if (font_table_2 != 0 && (s32)font >= 0 && (s32)font < (u16)font_count) {
                font_entry = (char **)((s32)font_table_2 + (s32)font * 10);
                name = font_entry[1];
                if (name != 0) {
                    copy_text_padded(text, name, size);
                    *(s8 *)((s32)text + size - 1) = 0;
                    return;
                }
                copy_text_padded(text, *font_entry, size);
                *(s8 *)((s32)text + size - 1) = 0;
                return;
            }
            *text = 0;
            return;
        }
        format_text(text_buffer, get_font_name_text_1, empty_text);
        copy_text_padded(text, text_buffer, size);
    } else {
        format_text(text_buffer, get_font_name_text_2, empty_text);
        copy_text_padded(text, text_buffer, size);
    }
    *(s8 *)((s32)text + size - 1) = 0;
}

// fn_005b2170 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 load_font_list()
{
    s32 whole_frame[530];
    char *object;
    char *whole_frame_2;
    s32 font_count_2;
    s32 count;
    s32 count_2;
    s32 offset;
    u16 font_total;
    s16 range_shift;
    s16 entry_selector;
    s32 read_error;
    u16 count_3;
    s32 font_offset;
    char *text;
    join_path_parts((char *)(u32)*(u8 (*)[264])(s32)&whole_frame[16], 0, font_folder, load_font_list_text_1, 0);
    if (find_first_matching_file((char *)(u32)*(u8 (*)[264])(s32)&whole_frame[16], (FileSearch *)(u32)*(u8 (*)[276])(s32)&whole_frame[147], 0) == 0) {
        do {
            text = duplicate_text((char *)(*(u8 (*)[276])(s32)&whole_frame[147] + 16));
            if (text != 0) {
                count_3 = 0;
                join_path_parts((char *)(u32)*(u8 (*)[264])(s32)&whole_frame[16], 0, font_folder, text, 0);
                while (1) {
                    split_path((char *)(u32)*(u8 (*)[264])(s32)&whole_frame[16], 0, 0, 0, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[82]);
                    if ((string_length_checked((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[82], load_font_2_text_5) == 0 || string_length_checked((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[82], load_font_2_text_6) == 0 || string_length_checked((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[82], load_font_2_text_7) == 0) && count_3 <= 0) {
                        whole_frame_2 = open_file((char *)(u32)*(u8 (*)[264])(s32)&whole_frame[16], binary_read_mode);
                        *whole_frame = (s32)whole_frame_2;
                        if (whole_frame_2 != 0) {
                            font_count_2 = font_count;
                            font_offset = (u16)font_count_2 * 10;
                            *(s32 *)((u32)&whole_frame[280] + font_offset) = (s32)text;
                            *(s16 *)((u32)*(u8 (*)[992])(s32)&whole_frame[282] + font_offset) = count_3;
                            if (whole_frame_2 != 0) {
                                if (seek_in_file((s32)whole_frame_2, 0, 0) == 0) {
                                    read_error = read_file((u32)*(u8 (*)[16])(s32)&whole_frame[1], 12, 1, (char *)*whole_frame) - 1;
                                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 12) = read_error == 0;
                                    if (read_error == 0) {
                                        count = 0;
                                        *(s32 *)*(u8 (*)[16])(s32)&whole_frame[1] = (*(u32 *)*(u8 (*)[16])(s32)&whole_frame[1] & 0xff0000 | *(u32 *)*(u8 (*)[16])(s32)&whole_frame[1] >> 16) >> 8 | (*(u32 *)*(u8 (*)[16])(s32)&whole_frame[1] * 0x10000 | *(u32 *)*(u8 (*)[16])(s32)&whole_frame[1] & 0xff00) * 256;
                                        font_total = *(*(u8 (*)[16])(s32)&whole_frame[1] + 5) | *(*(u8 (*)[16])(s32)&whole_frame[1] + 4) * 256;
                                        *(s16 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 6) = *(*(u8 (*)[16])(s32)&whole_frame[1] + 7) | *(*(u8 (*)[16])(s32)&whole_frame[1] + 6) * 256;
                                        entry_selector = *(*(u8 (*)[16])(s32)&whole_frame[1] + 9) | *(*(u8 (*)[16])(s32)&whole_frame[1] + 8) * 256;
                                        *(s16 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 4) = font_total;
                                        range_shift = *(*(u8 (*)[16])(s32)&whole_frame[1] + 11) | *(*(u8 (*)[16])(s32)&whole_frame[1] + 10) * 256;
                                        *(s16 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 8) = entry_selector;
                                        *(s16 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 10) = range_shift;
                                        if (font_total > 0) {
                                            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 12) = 12;
                                            do {
                                                if (read_bytes_at((u32)whole_frame, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 12), (char *)(u32)*(u8 (*)[16])(s32)&whole_frame[9], 16) != 0 && ((Formation *)(u32)*(u8 (*)[16])(s32)&whole_frame[9])->swap_header_words() != 0 && *(s32 *)*(u8 (*)[16])(s32)&whole_frame[9] == 0x6e616d65 && read_bytes_at((u32)whole_frame, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[9] + 8), (char *)(u32)*(u8 (*)[8])(s32)&whole_frame[6], 6) != 0 && ((FontNameTableRecord *)(u32)*(u8 (*)[8])(s32)&whole_frame[6])->swap_table_header_words() != 0) {
                                                    offset = (u16)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[6] + 4) + *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[9] + 8);
                                                    count_2 = 0;
                                                    if (*(u16 *)(*(u8 (*)[8])(s32)&whole_frame[6] + 2) > 0) {
                                                        do {
                                                            if (read_bytes_at((u32)whole_frame, count_2 * 12 + *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[9] + 8) + 6, (char *)(u32)*(u8 (*)[12])(s32)&whole_frame[13], 12) != 0 && ((FontNameTableRecord *)(u32)*(u8 (*)[12])(s32)&whole_frame[13])->swap_name_record_words() != 0 && read_name_string((u32)whole_frame, (u32)*(u8 (*)[12])(s32)&whole_frame[13], 4, offset, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[216], 255) != 0) {
                                                                *(s32 *)((u32)&whole_frame[281] + (u16)font_count * 10) = (s32)duplicate_text((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[216]);
                                                                whole_frame_2 = (char *)*whole_frame;
                                                                goto go_on;
                                                            }
                                                            count_2++;
                                                        } while (count_2 < (u16)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[6] + 2));
                                                    }
                                                }
                                                count++;
                                                *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 12) += 16;
                                            } while (count < (u16)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 4));
                                        }
                                    }
                                }
                                whole_frame_2 = (char *)*whole_frame;
                                font_count_2 = font_count;
                            }
                            *(s32 *)((u32)&whole_frame[281] + (u16)font_count_2 * 10) = 0;
                        go_on:;
                            if (whole_frame_2 != 0) {
                                close_file((s32)whole_frame_2);
                                *whole_frame = 0;
                            }
                            *(s16 *)&font_count += 1;
                            count_3++;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
        } while (*(s16 *)&font_count != 100 && find_next_matching_file((FileSearch *)(u32)*(u8 (*)[276])(s32)&whole_frame[147]) == 0);
    }
    close_file_search((u32)*(u8 (*)[276])(s32)&whole_frame[147]);
    if (*(s16 *)&font_count == 0) {
        return 0;
    }
    object = allocate_object((u16)font_count * 10);
    loaded_font_list = object;
    if (object == 0) {
        return (u32)object;
    }
    memcpy((s32 *)object, &whole_frame[280], (u16)font_count * 10);
    return 1;
}

// fn_005b25a0 exact
u32 Formation::swap_header_words()
{
    Formation *self = this;
    self->font_cache = ((u32)self->font_cache & 0xff0000 | (u32)self->font_cache >> 16) >> 8 | ((u32)self->font_cache * 0x10000 | (u32)self->font_cache & 0xff00) * 256;
    self->table_checksum = (self->table_checksum & 0xff0000 | self->table_checksum >> 16) >> 8 | (self->table_checksum * 0x10000 | self->table_checksum & 0xff00) * 256;
    self->table_offset = (self->table_offset & 0xff0000 | self->table_offset >> 16) >> 8 | (self->table_offset * 0x10000 | self->table_offset & 0xff00) * 256;
    self->table_length = (self->table_length & 0xff0000 | self->table_length >> 16) >> 8 | (self->table_length * 0x10000 | self->table_length & 0xff00) * 256;
    return 1;
}

// fn_005b2650 exact
u32 FontNameTableRecord::swap_table_header_words()
{
    u16 *self = (u16 *)this;
    u16 first = *self;
    *self = (u16)(first >> 8 | first << 8);
    self[1] = (u16)(self[1] >> 8 | self[1] << 8);
    self[2] = (u16)(self[2] >> 8 | self[2] << 8);
    return 1;
}

// fn_005b2680 exact
u32 FontNameTableRecord::swap_name_record_words()
{
    u16 *self = (u16 *)this;
    u16 first = *self;
    *self = (u16)(first >> 8 | first << 8);
    self[1] = (u16)(self[1] >> 8 | self[1] << 8);
    self[2] = (u16)(self[2] >> 8 | self[2] << 8);
    self[3] = (u16)(self[3] >> 8 | self[3] << 8);
    self[4] = (u16)(self[4] >> 8 | self[4] << 8);
    self[5] = (u16)(self[5] >> 8 | self[5] << 8);
    return 1;
}

// fn_005b26e0 plays
u32 read_name_string(s32 file, s32 record, s16 platform, s32 offset, char *text, s32 max_length)
{
    char *file_ptr;
    if (*(u16 *)(record + 6) == platform) {
        s32 length = *(u16 *)(record + 8);
        s32 max_chars = max_length - 1;
        if (length >= max_chars) {
            length = max_chars;
        }
        if (length > 0) {
            s32 position = *(u16 *)(record + 10) + offset;
            file_ptr = (char *)*(s32 *)file;
            if (file_ptr != 0 && seek_in_file((s32)file_ptr, position, 0) == 0) {
                switch (read_file((s32)text, length, 1, (char *)*(s32 *)file)) {
                case 1:
                    *(s8 *)(length + (s32)text) = 0;
                    if (*text != 0) {
                        return 1;
                    }
                    break;
                }
            }
        }
    }
    return 0;
}

// fn_005b2770 exact
s32 read_bytes_at(s32 file, s32 offset, char *text, s32 length)
{
    char *result;
    result = (char *)*(s32 *)file;
    if (result == 0) {
        return (s32)result;
    }
    if (seek_in_file((s32)result, offset, 0) != 0) {
        return 0;
    }
    return read_file((s32)text, length, 1, (char *)*(s32 *)file) - 1 == 0;
}

// fn_005b27c0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

Formation *Formation::reset_formation()
{
    s32 *pointer;
    memset((s32 *)this, 0, 0x18e3);
    PlayerRatingTally *rating_tally = (PlayerRatingTally *)&this->slot_positions[11];
    strcpy((char *)this, reset_formation_text_1);
    this->formation_name = 0;
    this->field_65 = 0;
    rating_tally->person_id = 0;
    rating_tally->division_id = 0;
    rating_tally->rating_total = 0;
    rating_tally->appearance_count = 0;
    set_slot_position(0, 1, 0);
    set_slot_position(1, 2052, 0);
    set_slot_position(2, 132, 0);
    set_slot_position(3, 260, 0);
    set_slot_position(4, 1028, 0);
    set_slot_position(5, 272, 0);
    set_slot_position(6, 2064, 0);
    set_slot_position(7, 1040, 0);
    set_slot_position(8, 320, 0);
    set_slot_position(9, 1088, 0);
    set_slot_position(10, 144, 0);
    pointer = (s32 *)(this + 1);
    this->tactic_flags = 0x22a91;
    *pointer = 0x15552221;
    pointer[1] = 10;
    memcpy(pointer + 2, pointer, 80);
    this->slot_flags = 0x12121212;
    this->field_5b8 = 0x12121212;
    this->field_5bc = 0x1212;
    this->field_5be = 18;
    memset(this->slot_person_ids, -1, 44);
    rebuild_position_grid();
    this->is_side_loaded = 1;
    this->has_name = 0;
    this->has_file_copy = 0;
    return this;
}

// fn_005b2930 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

Formation *Formation::load_formation_for_side(Fixture *match, s8 side)
{
    char unused[512];
    s32 *pointer;
    s16 *slot_pair;
    MatchFixture *club_index;
    s32 slot = 0;
    if (match == 0) {
        REPORT_ERROR(formation_source, 181);
        return this;
    }
    if (side == 0) {
        club_index = match->fixture_type;
    } else {
        club_index = match->source_fixture;
    }
    format_text((char *)this, load_formation_for_side_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
    PlayerRatingTally *text_pos = (PlayerRatingTally *)&this->slot_positions[11];
    this->formation_name = 0;
    this->field_65 = 0;
    text_pos->person_id = 0;
    text_pos->division_id = 0;
    text_pos->rating_total = 0;
    text_pos->appearance_count = 0;
    s32 slot_base = (s32)match + side * 1573;
    slot_pair = (s16 *)(slot_base + 362);
    do {
        this->set_slot_position(slot, slot_pair[-11], 0);
        this->set_slot_position(slot, *slot_pair, 1);
        slot++;
        slot_pair++;
    } while (slot < 11);
    pointer = (s32 *)(this + 1);
    this->tactic_flags = *(s32 *)(slot_base + 384);
    *pointer = 0x15552221;
    pointer[1] = 10;
    memcpy(pointer + 2, pointer, 80);
    this->slot_flags = 0x12121212;
    this->field_5b8 = 0x12121212;
    this->field_5bc = 0x1212;
    this->field_5be = 18;
    memset(this->slot_person_ids, -1, 44);
    rebuild_position_grid();
    this->has_name = 0;
    this->has_file_copy = 0;
    this->is_side_loaded = 1;
    return this;
}

// fn_005b2ae0 exact
s16 Formation::get_slot_position(s8 slot, s32 use_pending)
{
    char file_type[256];
    char file_name[256];
    if (slot >= 0 && slot <= 10) {
        if (use_pending != 0) {
            return ((s16 *)this)[slot + 167];
        }
        return this->slot_positions[slot];
    }
    split_path(formation_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 258);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 1;
}

// fn_005b2ba0 plays
#pragma pack(1)
namespace here {
    void get_point_for_position(s32, s32, s32, s32);  // fn_005b7e60
}

s32 Formation::set_slot_position(s8 slot, s16 position_mask, s32 immediate)
{
    struct Frame {
        u8 unused[4];
        char text[18];
        u8 row_code[6];
        s16 new_line_bits;
        s16 unused_side_bits;
        u8 unused_2[512];
    } frame;
    s32 next_round_number;
    s8 *flag_cursor;
    s16 *position_cursor;
    if (slot < 0 || slot > 10) {
        REPORT_ERROR(formation_source, 287);
        return 0;
    }
    if (immediate != 0) {
        ((s16 *)this)[slot + 167] = position_mask;
        *(s32 *)&frame.row_code[2] = 0;
        *(s32 *)&frame.text[8] = 0;
    } else {
        if (this->slot_positions[slot] != position_mask) {
            this->slot_positions[slot] = position_mask;
            update_formation_shape();
            *(s8 *)(slot + (s32)this + 323) = 1;
            s8 count = 0;
            flag_cursor = (s8 *)&this->slot_positions[11];
            position_cursor = this->slot_positions;
            do {
                if (count != slot && *position_cursor == position_mask) {
                    *flag_cursor = 0;
                }
                count++;
                position_cursor++;
                flag_cursor++;
            } while (count < 11);
        }
        ((s16 *)this)[slot + 167] = position_mask;
        *(s32 *)&frame.row_code[2] = 0;
        *(s32 *)&frame.text[8] = 0;
    }
    do {
        s32 round = *(s32 *)&frame.text[8];
        s32 step = 0;
        *(s32 *)&frame.text[12] = 0;
        *(s16 *)&frame.text[4] = *(s16 *)&frame.row_code[2];
        while (1) {
            s16 slot_mask = this->slot_positions[slot];
            s16 stored_mask = ((s16 *)this)[slot + 167];
            *(s16 *)&frame.text[6] = *(s16 *)&frame.text[12];
            if (slot_mask == stored_mask) {
                here::get_point_for_position(slot_mask, 0, *(s32 *)&frame.text[4], (u32)frame.text);
                s32 table_index = step + round * 4 + slot * 24;
                s32 round_number = *(s32 *)&frame.text[4];
                ((s32 *)this)[table_index + 89] = *(s32 *)frame.text;
                here::get_point_for_position(this->slot_positions[slot], 1, round_number, (u32)frame.text);
                ((s32 *)this)[table_index + 101] = *(s32 *)frame.text;
            } else {
                split_position_mask(slot_mask, (u32)&frame.new_line_bits, (u32)&frame.unused_side_bits);
                split_position_mask(((s16 *)this)[slot + 167], (u32)frame.row_code, (u32)&frame.unused_side_bits);
                if (*(s16 *)frame.row_code >= frame.new_line_bits) {
                    here::get_point_for_position(this->slot_positions[slot], 0, *(s32 *)&frame.text[4], (u32)frame.text);
                    s32 higher_table_index = step + round * 4 + slot * 24;
                    s32 value_6 = *(s32 *)&frame.text[4];
                    ((s32 *)this)[higher_table_index + 89] = *(s32 *)frame.text;
                    here::get_point_for_position(((s16 *)this)[slot + 167], 1, value_6, (u32)frame.text);
                    ((s32 *)this)[higher_table_index + 101] = *(s32 *)frame.text;
                } else {
                    here::get_point_for_position(((s16 *)this)[slot + 167], 0, *(s32 *)&frame.text[4], (u32)frame.text);
                    s32 lower_table_index = step + round * 4 + slot * 24;
                    s32 value_8 = *(s32 *)&frame.text[4];
                    ((s32 *)this)[lower_table_index + 89] = *(s32 *)frame.text;
                    here::get_point_for_position(this->slot_positions[slot], 1, value_8, (u32)frame.text);
                    ((s32 *)this)[lower_table_index + 101] = *(s32 *)frame.text;
                }
            }
            s32 next_step = *(s32 *)&frame.text[12] + 1;
            step++;
            *(s32 *)&frame.text[12] = next_step;
            if ((s16)next_step >= 4) {
                break;
            }
            round = *(s32 *)&frame.text[8];
        }
        next_round_number = *(s32 *)&frame.row_code[2] + 1;
        s32 following_round = *(s32 *)&frame.text[8] + 1;
        *(s32 *)&frame.row_code[2] = next_round_number;
        *(s32 *)&frame.text[8] = following_round;
    } while ((s16)next_round_number < 3);
    this->is_side_loaded = 0;
    return 1;
}

// fn_005b2e80 exact
struct E { s8 pos; s8 other; u8 rest[444]; };
struct OwnClub { u8 p[25]; E squad[20]; };

u32 Formation::has_player_in_formation(u32 position, s32 club)
{
    s32 position_bits;
    s32 index;
    s32 slot;
    s16 slot_value;
    s32 mask;
    split_position_mask(position, (u32)&position_bits, (u32)&position);
    mask = position_bits;
    for (slot = 0; slot < 11; slot++) {
        slot_value = this->slot_positions[slot];
        if ((s16)(this->slot_positions[slot] & mask) && (s16)(this->slot_positions[slot] & 512)) {
            if (club != 0) {
                for (index = 0; index < 20; index++) {
                    if (((OwnClub *)club)->squad[index].pos == (s8)slot || ((OwnClub *)club)->squad[index].pos == -2 && ((OwnClub *)club)->squad[index].other == (s8)slot) {
                        return 1;
                    }
                }
                return 0;
            }
            return 1;
        }
    }
    return 0;
}

// fn_005b2f10 exact
u8 Formation::find_slot_of_player(s16 value)
{
    Formation *self = this;
    for (u32 i = 0; (s32)i < 11; ++i) {
        if ((u16)self->slot_positions[i] == (u16)value) {
            return i;
        }
    }
    return 0xffu;
}

// fn_005b2f30 plays
u32 Formation::swap_formation_slots(s8 slot_a, s8 slot_b)
{
    char unused[512];
    s8 *slot_position;
    s16 *slot_positions;
    s8 *slot_position_2;
    s16 *slot_positions_2;
    if (slot_a < 0 || slot_a > 10) {
        REPORT_ERROR(formation_source, 479);
        return 0;
    }
    if (slot_b < 0 || slot_b > 10) {
        REPORT_ERROR(formation_source, 487);
        return 0;
    }
    s16 player_a = this->slot_positions[slot_a];
    s16 player_b = this->slot_positions[slot_b];
    if (player_a != player_b) {
        this->slot_positions[slot_a] = player_b;
        update_formation_shape();
        *(s8 *)((s32)this + slot_a + 323) = 1;
        s8 count = 0;
        slot_position_2 = (s8 *)&this->slot_positions[11];
        slot_positions_2 = this->slot_positions;
        do {
            if (count != slot_a) {
                if (*slot_positions_2 == this->slot_positions[slot_b]) {
                    *slot_position_2 = 0;
                }
            }
            count++;
            slot_positions_2++;
            slot_position_2++;
        } while (count < 11);
    }
    if (this->slot_positions[slot_b] != player_a) {
        this->slot_positions[slot_b] = player_a;
        update_formation_shape();
        *(s8 *)(slot_b + (s32)this + 323) = 1;
        s8 count_2 = 0;
        slot_position = (s8 *)&this->slot_positions[11];
        slot_positions = this->slot_positions;
        do {
            if (count_2 != slot_b && *slot_positions == player_a) {
                *slot_position = 0;
            }
            count_2++;
            slot_positions++;
            slot_position++;
        } while (count_2 < 11);
    }
    swap_bytes((s32)this + slot_a * 2 + 334, (s32)this + slot_b * 2 + 334, 2);
    s32 second = slot_b * 96 + (s32)this + 404;
    s32 first = slot_a * 96 + (s32)this + 404;
    for (s32 left = 3; left != 0; left--) {
        s32 count_3 = 4;
        do {
            swap_bytes(first - 48, second - 48, 4);
            swap_bytes(first, second, 4);
            second += 4;
            first += 4;
            count_3--;
        } while (count_3 != 0);
    }
    swap_bytes((s32)this + slot_a * 8 + 0x188b, (s32)this + slot_b * 8 + 0x188b, 8);
    swap_bytes(slot_a + (s32)this + 1460, slot_b + (s32)this + 1460, 1);
    swap_bytes((s32)&this->slot_person_ids[slot_a], (s32)&this->slot_person_ids[slot_b], 4);
    this->is_side_loaded = 0;
    return 1;
}

// fn_005b31b0 plays
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 Formation::assign_slots_by_position(s32 club, s32 count)
{
    struct Frame {
        u8 unused[4];
        s32 values[11];
        u8 unused_2[512];
        char file_type[256];
        char file_name[256];
    } frame;
    s32 count_2;
    s32 count_3;
    s32 best_slot_rank;
    s32 count_4;
    s16 position_flags;
    s16 *slot_positions;
    s16 goalkeeper_bit;
    s32 *count_5;
    if (club == 0) {
        {
            {
                REPORT_ERROR(formation_source, 545);
                return 0;
            }
        }
    }
    if (count < 11) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(formation_source, 553);
                return 0;
            }
        }
    }
    count_2 = 0;
    memset(frame.values, 0, 44);
    do {
        best_slot_rank = 1000;
        count_3 = 0;
        slot_positions = this->slot_positions;
        count_5 = frame.values;
        while (count_3 < 11) {
            if (*count_5 == 0) {
                position_flags = *slot_positions;
                goalkeeper_bit = position_flags & 1;
                if (goalkeeper_bit != 0) {
                    count_4 = 0;
                } else if ((s8)(position_flags & 2) != 0) {
                    count_4 = 10;
                } else if ((s8)(position_flags & 4) != 0) {
                    count_4 = 20;
                } else if ((s8)(position_flags & 8) != 0) {
                    count_4 = 30;
                } else if ((s8)(position_flags & 16) != 0) {
                    count_4 = 40;
                } else if ((s8)(position_flags & 32) != 0) {
                    count_4 = 50;
                } else if ((s8)(position_flags & 64) != 0) {
                    count_4 = 60;
                } else {
                    split_path(formation_source, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 3664);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    count_4 = 0;
                    goto go_on;
                }
                if ((s8)(position_flags & 128) == 0) {
                    if ((s16)(position_flags & 256) != 0) {
                        count_4 += 2;
                    } else if ((s16)(position_flags & 512) != 0 || goalkeeper_bit != 0) {
                        count_4 += 3;
                    } else if ((s16)(position_flags & 1024) != 0) {
                        count_4 += 4;
                    } else if ((s16)(position_flags & 2048) != 0) {
                        count_4++;
                    } else {
                        {
                            char file_type_2[256];
                            {
                                char file_name_2[256];
                                split_path(formation_source, 0, 0, file_name_2, file_type_2);
                                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3705);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                        count_4 = 0;
                    }
                }
            go_on:;
                if ((s16)count_4 < (s16)best_slot_rank) {
                    *(s8 *)(count_2 + club) = count_3;
                    best_slot_rank = count_4;
                }
            }
            count_3++;
            count_5++;
            slot_positions++;
        }
        frame.values[*(s8 *)(count_2++ + club)] = 1;
    } while (count_2 < 11);
    return 1;
}

// fn_005b3460 exact
u32 Formation::find_duplicate_slot(s8 slot, s32 is_preferred)
{
    char unused[256];
    char unused_2[256];
    if (slot < 0 || slot > 10) {
        REPORT_ERROR(formation_source, 635);
    } else {
        *(s32 *)is_preferred = 0; s32 count = 0;
        while (count < 11) {
            if (count != slot && this->slot_positions[count] == this->slot_positions[slot]) {
                if (*(s8 *)(count + (s32)this + 323) < *(s8 *)(slot + (s32)this + 323)) {
                    *(s32 *)is_preferred = 1;
                    return 1;
                }
                return 0;
            }
            count++;
        }
        return 1;
    }
    return 0;
}

// fn_005b3560 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" s16 pitch_position_ids[];  // g_009cc368
extern "C" u8 formation_source[];  // g_009cc3dc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
struct Point {
    s16 x;
    s16 y;
};
void split_position_mask(s16, s16 *, s16 *);  // fn_005b73a0
void get_point_for_position(s16, s8, Point, Point *);  // fn_005b7e60
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 abs(s32);
#pragma pack(push, 1)
struct T {
    u8 before[301];
    s16 general[11];
    s8 shown[11];
    s16 extra[11];
    Point places[11][2][3][4];
    u8 between[0x12fb];
    s32 valid;
    s32 set_man_zone_position(s8, s8, Point, Point);  // fn_005b3560
    void update_formation_shape();  // fn_005b59a0
};
#pragma pack(pop)

s32 T::set_man_zone_position(s8 man, s8 half, Point from, Point to)  // fn_005b3560
{
    s32 best[2];
    s8 count[2];
    s16 found[2][11];
    s8 k;
    s16 row;
    s16 column;
    s16 other;
    if (man < 0 || man > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)formation_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 693);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (half < 0 || half > 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)formation_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 701);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (from.x < 0 || from.x > 2 || from.y < 0 || from.y > 3) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)formation_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 710);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (to.x < 0 || to.x > 26 || to.y < 0 || to.y > 35) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)formation_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 719);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    places[man][half][from.x][from.y] = to;
    for (half = 0; half < 2; half++) {
        best[half] = 0x7fffffff;
        for (s32 i = 0; pitch_position_ids[i] != -1; i++) {
            s32 total = 0;
            for (s16 x = 0; x < 3; x++) {
                for (s16 y = 0; y < 4; y++) {
                    from.x = x;
                    from.y = y;
                    get_point_for_position(pitch_position_ids[i], half, from, &to);
                    total += abs(places[man][half][x][y].x * 9 / 27 - to.x * 9 / 27) + abs(places[man][half][x][y].y * 12 / 36 - to.y * 12 / 36);
                }
            }
            if (pitch_position_ids[i] & 2) {
                total *= 2;
            }
            if (total <= best[half]) {
                if (total < best[half]) {
                    count[half] = 0;
                }
                found[half][count[half]++] = pitch_position_ids[i];
                best[half] = total;
            }
        }
    }
    valid = 0;
    s8 chosen = best[0] > best[1];
    s8 index = 0;
    for (half = 0; half < 2; half++) {
        for (k = 0; k < count[half]; k++) {
            if (found[half][k] == general[man]) {
                chosen = half;
                index = k;
                break;
            }
        }
    }
    s16 code = found[chosen][index];
    if (general[man] != code) {
        general[man] = code;
        update_formation_shape();
        shown[man] = 1;
        for (k = 0; k < 11; k++) {
            if (k != man && general[k] == code) {
                shown[k] = 0;
            }
        }
    }
    for (k = 0; k < count[1 - chosen]; k++) {
        if (found[1 - chosen][k] == general[man]) {
            extra[man] = found[1 - chosen][k];
            return 1;
        }
    }
    for (k = 0; k < count[1 - chosen]; k++) {
        split_position_mask(found[1 - chosen][k], &row, &column);
        split_position_mask(general[man], &row, &other);
        if (column == other) {
            extra[man] = found[1 - chosen][k];
            return 1;
        }
    }
    if (count[1 - chosen] == 2) {
        s16 second = found[1 - chosen][1];
        s16 first = found[1 - chosen][0];
        s16 rows[8] = {1 << 0, 1 << 1, 1 << 2, 1 << 3, 1 << 4, 1 << 5, 1 << 6, -1};
        s16 columns[6] = {1 << 7, 1 << 8, 1 << 9, 1 << 10, 1 << 11, -1};
        s8 row_1;
        s8 row_2;
        s8 column_1;
        s8 column_2;
        for (k = 0; rows[k] != -1; k++) {
            if (rows[k] & first) {
                row_1 = k;
            }
            if (rows[k] & second) {
                row_2 = k;
            }
        }
        for (k = 0; columns[k] != -1; k++) {
            if (columns[k] & first) {
                column_1 = k;
            }
            if (columns[k] & second) {
                column_2 = k;
            }
        }
        extra[man] = columns[(column_1 + column_2) / 2] | rows[(row_1 + row_2) / 2];
        return 1;
    }
    extra[man] = found[1 - chosen][0];
    return 1;
}

// fn_005b3c70 exact
struct P { s16 x; s16 y; };
struct T {
    u32 get_man_zone_position(s8, s8, P, s32);  // fn_005b3c70
};

u32 T::get_man_zone_position(s8 man, s8 half, P point, s32 out)  // fn_005b3c70
{
    char unused[256];
    char unused_2[256];
    if (man < 0 || man > 10) {
        REPORT_ERROR(formation_source, 854);
        return 0;
    }
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 862);
        return 0;
    }
    if (point.x >= 0 && point.x <= 2) {
        if (point.y >= 0 && point.y <= 3) {
            *(s32 *)out = *(s32 *)((s32)this + point.y * 4 + half * 48 + man * 96 + point.x * 16 + 356);
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 871);
    return 0;
}

// fn_005b3de0 plays
struct T {
    void set_man_zone_position(s32, s32, s32, s32);  // fn_005b3560
};

u32 Formation::set_places_from_array(s8 half, u32 point, s32 codes)
{
    char unused[512];
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 899);
        return 0;
    }
    s32 count = 0;
    if ((s16)point >= 0 && (s16)point <= 2) {
        s32 point_row = point >> 16;
        if ((s16)point_row >= 0 && (s16)point_row <= 3) {
            if (codes == 0) {
                REPORT_ERROR(formation_source, 916);
                return 0;
            }
            do {
                ((T *)this)->set_man_zone_position(count, half, point, *(s32 *)codes);
                count++;
                codes += 4;
            } while (count < 11);
            this->is_side_loaded = 0;
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 908);
    return 0;
}

// fn_005b3f90 exact
struct P { s16 x; s16 y; };
struct T {
    void get_man_zone_position(s32, s8, P, s32);  // fn_005b3c70
    u32 get_team_zone_positions(s8, P, s32);  // fn_005b3f90
};

u32 T::get_team_zone_positions(s8 half, P point, s32 out)  // fn_005b3f90
{
    char unused[256];
    char unused_2[256];
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 951);
        return 0;
    }
    s32 count = 0;
    if (point.x >= 0 && point.x <= 2) {
        if (point.y >= 0 && point.y <= 3) {
            if (out == 0) {
                REPORT_ERROR(formation_source, 968);
                return 0;
            }
            do {
                this->get_man_zone_position(count, half, point, out + count * 4);
                count++;
            } while (count < 11);
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 960);
    return 0;
}

// fn_005b4120 plays
#pragma pack(1)
struct T {
    void set_man_zone_position(s32, s32, s32, s32);  // fn_005b3560
};

u32 Formation::set_all_places(s8 half, s32 codes)
{
    struct Frame {
        u8 unused[4];
        s32 packed_point_storage;
        u8 unused_2[512];
    } frame;
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1001);
        return 0;
    }
    s16 count = 0;
    if (codes == 0) {
        REPORT_ERROR(formation_source, 1009);
        return 0;
    }
    do {
        *(s16 *)&frame.packed_point_storage = count;
        for (s16 i = 0; i < 4; i++) {
            *(s16 *)((u8 *)&frame.packed_point_storage + 2) = i;
            s32 packed_point = frame.packed_point_storage;
            s32 count_2 = 0;
            do {
                ((T *)this)->set_man_zone_position(count_2, half, packed_point, *(s32 *)codes);
                count_2++;
                codes += 4;
            } while (count_2 < 11);
        }
        count++;
    } while (count < 3);
    this->is_side_loaded = 0;
    return 1;
}

// fn_005b42a0 plays
#pragma pack(1)
struct T {
    void get_man_zone_position(s32, s32, s32, s32);  // fn_005b3c70
};

u32 Formation::get_all_places(s8 half, s32 out)
{
    struct Frame {
        s32 packed_point_storage;
        u8 unused[516];
    } frame;
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1055);
        return 0;
    }
    s16 count = 0;
    if (out == 0) {
        REPORT_ERROR(formation_source, 1063);
        return 0;
    }
    do {
        *(s16 *)&frame.packed_point_storage = count;
        for (s16 i = 0; i < 4; i++) {
            *(s16 *)((u8 *)&frame.packed_point_storage + 2) = i;
            s32 packed_point = frame.packed_point_storage;
            s32 count_2 = 0;
            do {
                ((T *)this)->get_man_zone_position(count_2, half, packed_point, out);
                count_2++;
                out += 4;
            } while (count_2 < 11);
        }
        count++;
    } while (count < 3);
    return 1;
}

// fn_005b4410 plays
#pragma pack(1)
struct T {
    s32 get_man_zone_position(s32, s32, s32, s32);  // fn_005b3c70
};

u32 Formation::find_man_at_place(s8 half, u32 point, u32 place)
{
    struct Frame {
        u8 unused[4];
        s32 found_place;
        u8 unused_2[512];
    } frame;
    s32 result;
    s32 index = 0;
    if (half < 0 || half > 1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(formation_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1107);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    if ((s16)point >= 0 && (s16)point <= 2) {
        s32 role_code = point >> 16;
        if ((s16)role_code >= 0 && (s16)role_code <= 3) {
            if ((s16)place >= 0 && (s16)place <= 26) {
                s32 place_high = place >> 16;
                if ((s16)place_high >= 0 && (s16)place_high <= 35) {
                    do {
                        ((T *)this)->get_man_zone_position(index, half, point, (u32)&frame.found_place);
                        if (*(s16 *)&frame.found_place == (s16)place && *(s16 *)((u8 *)&frame.found_place + 2) == (s16)(place >> 16)) {
                            return (u8)index;
                        }
                        index++;
                    } while (index < 11);
                    return 255;
                }
            }
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(formation_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1125);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return 0;
        }
    }
    {
        char file_name_3[256];
        char file_type_4[256];
        split_path(formation_source, 0, 0, file_name_3, file_type_4);
        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 1116);
        result = show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_005b45b0 exact
struct T {
    void set_man_zone_position(s32, u8, s32, s32);  // fn_005b3560
    void get_man_zone_position(s32, s8, s32, s32);  // fn_005b3c70
};

u32 Formation::swap_places(s32 man_a, s32 man_b, s8 half, u32 point)
{
    s32 first_place_code;
    s32 second_place_code;
    char unused[256];
    char unused_2[256];
    if ((s8)man_a < 0 || (s8)man_a > 10) {
        REPORT_ERROR(formation_source, 1163);
        return 0;
    }
    if ((s8)man_b < 0 || (s8)man_b > 10) {
        REPORT_ERROR(formation_source, 1171);
        return 0;
    }
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1179);
        return 0;
    }
    if ((s16)point >= 0 && (s16)point <= 2 && *(s16 *)((u8 *)&point + 2) >= 0 && *(s16 *)((u8 *)&point + 2) <= 3) {
        ((T *)this)->get_man_zone_position(man_a, half, point, (u32)&first_place_code);
        ((T *)this)->get_man_zone_position(man_b, half, point, (u32)&second_place_code);
        ((T *)this)->set_man_zone_position(man_a, half, point, second_place_code);
        ((T *)this)->set_man_zone_position(man_b, half, point, first_place_code);
        this->is_side_loaded = 0;
        return 1;
    }
    REPORT_ERROR(formation_source, 1188);
    return 0;
}

// fn_005b47a0 plays
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void set_man_zone_position(s32, u8, s16, s32);  // fn_005b3560
    void get_man_zone_position(s32, s8, s32, s32);  // fn_005b3c70
};

u32 Formation::assign_places_by_role(s8 half, u32 point)
{
    u8 position_masks[20];
    u8 role_table[44];
    s32 place_taken[11];
    char unused[256];
    char unused_2[256];
    s32 *role_entry;
    s16 *position_mask_pointer;
    s32 highest_slot;
    s32 highest_slot_copy;
    s16 *slot_positions;
    s16 *role_pair;
    *(s16 *)position_masks = 1;
    *(s16 *)&position_masks[2] = 2;
    *(s16 *)&position_masks[4] = 4;
    *(s16 *)&position_masks[6] = 8;
    *(s16 *)&position_masks[8] = 16;
    *(s16 *)&position_masks[10] = 32;
    *(s16 *)&position_masks[12] = 64;
    *(s16 *)&position_masks[14] = -1;
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1225);
        return 0;
    }
    s32 player_index = 0;
    if ((s16)point >= 0 && (s16)point <= 2) {
        s32 role_code = point >> 16;
        if ((s16)role_code >= 0 && (s16)role_code <= 3) {
            role_pair = (s16 *)role_table;
            do {
                ((T *)this)->get_man_zone_position(player_index, half, point, (s32)role_pair);
                player_index++;
                *role_pair = 26 - *role_pair;
                role_pair += 2;
            } while (player_index < 11);
            memset(place_taken, 0, 44);
            position_mask_pointer = (s16 *)position_masks;
            while (1) {
                s16 highest_role_value = -1;
                s16 lowest_role_value = 27;
                s32 slot_counter = 0;
                slot_positions = this->slot_positions;
                do {
                    if (place_taken[slot_counter] == 0 && (s16)(*slot_positions & *position_mask_pointer) != 0) {
                        s16 slot_role_value = *(s16 *)((u32)role_table + slot_counter * 4);
                        if (slot_role_value < lowest_role_value) {
                            *(s32 *)&position_masks[16] = slot_counter;
                            highest_slot = highest_slot_copy;
                            lowest_role_value = slot_role_value;
                        }
                        if (slot_role_value > highest_role_value) {
                            highest_slot = slot_counter;
                            highest_role_value = slot_role_value;
                            highest_slot_copy = slot_counter;
                        }
                    }
                    slot_counter++;
                    slot_positions++;
                } while (slot_counter < 11);
                if (lowest_role_value < 27 && highest_role_value > -1) {
                    s32 lowest_slot = *(s32 *)&position_masks[16];
                    if (lowest_slot != highest_slot) {
                        swap_bytes((u32)role_table + lowest_slot * 4, (u32)role_table + highest_slot * 4, 4);
                        place_taken[lowest_slot] = 1;
                        place_taken[highest_slot] = 1;
                        continue;
                    }
                }
                position_mask_pointer++;
                if (*position_mask_pointer == -1) {
                    break;
                }
            }
            s32 write_index = 0;
            role_entry = (s32 *)role_table;
            do {
                ((T *)this)->set_man_zone_position(write_index, half, (s16)(2 - point), *role_entry);
                write_index++;
                role_entry++;
            } while (write_index < 11);
            this->is_side_loaded = 0;
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 1234);
    return 0;
}

// fn_005b4a60 exact
u32 Formation::find_place_for_man(s8 man)
{
    s32 point;
    char unused[256];
    char unused_2[256];
    if (man < 0 || man > 10) {
        REPORT_ERROR(formation_source, 1336);
        return 0;
    }
    for (s8 i = 0; i < 2; i++) {
        for (s16 j = 0; j < 3; j++) {
            s16 count = 0;
            *(s16 *)&point = j;
            while (count < 4) {
                *(s16 *)((u8 *)&point + 2) = count;
                if (check_place_for_man(man, i, point) != 0) {
                    return 1;
                }
                count++;
            }
        }
    }
    return 0;
}

// fn_005b4b70 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    void get_point_for_position(s32, s32, s32, s32);  // fn_005b7e60
}

u32 Formation::check_place_for_man(s8 man, s8 half, u32 point)
{
    struct Frame {
        u8 unused[4];
        u8 text[6];
        s16 part_a;
        s16 part_c;
        s16 part_e;
        u8 unused_2[512];
    } frame;
    s16 slot_position;
    s32 point_row;
    if (man < 0 || man > 10) {
        REPORT_ERROR(formation_source, 1383);
        return 0;
    }
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1391);
        return 0;
    }
    if ((s16)point >= 0 && (s16)point <= 8) {
        point_row = point >> 16;
        if ((s16)point_row >= 0 && (s16)point_row <= 11) {
            slot_position = this->slot_positions[man];
            if (slot_position == ((s16 *)this)[man + 167]) {
                here::get_point_for_position(slot_position, 0, point, (u32)frame.text);
                if (half == 0 && *(s32 *)((s32)this + (s16)(point >> 16) * 4 + (s16)point * 16 + man * 96 + 356) != *(s32 *)frame.text) {
                    return 1;
                }
                here::get_point_for_position(this->slot_positions[man], 1, point, (u32)frame.text);
            } else {
                split_position_mask(slot_position, (u32)&frame.part_a, (u32)&frame.part_e);
                split_position_mask(((s16 *)this)[man + 167], (u32)&frame.part_c, (u32)&frame.part_e);
                if (frame.part_c >= frame.part_a) {
                    here::get_point_for_position(this->slot_positions[man], 0, point, (u32)frame.text);
                    if (half == 0 && *(s32 *)((s32)this + (s16)(point >> 16) * 4 + (s16)point * 16 + man * 96 + 356) != *(s32 *)frame.text) {
                        return 1;
                    }
                    here::get_point_for_position(((s16 *)this)[man + 167], 1, point, (u32)frame.text);
                } else {
                    here::get_point_for_position(((s16 *)this)[man + 167], 0, point, (u32)frame.text);
                    if (half == 0 && *(s32 *)((s32)this + (s16)(point >> 16) * 4 + (s16)point * 16 + man * 96 + 356) != *(s32 *)frame.text) {
                        return 1;
                    }
                    here::get_point_for_position(this->slot_positions[man], 1, point, (u32)frame.text);
                    if (half == 1 && *(s32 *)((s32)this + (s16)(point >> 16) * 4 + (s16)point * 16 + man * 96 + 404) != *(s32 *)frame.text) {
                        return 1;
                    }
                    return 0;
                }
            }
            if (half == 1 && *(s32 *)((s32)this + (s16)(point >> 16) * 4 + (s16)point * 16 + man * 96 + 404) != *(s32 *)frame.text) {
                return 1;
            }
            return 0;
        }
    }
    REPORT_ERROR(formation_source, 1400);
    return 0;
    return 0;
}

// fn_005b4ee0 plays
u32 Formation::check_place_rivalry(s8 man, s8 half, u32 point, s32 rivalry_out)
{
    char unused[512];
    s32 count = 0;
    if (man < 0 || man > 10) {
        REPORT_ERROR(formation_source, 1486);
        return 0;
    }
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1494);
        return 0;
    }
    if ((s16)point >= 0 && (s16)point <= 8) {
        s16 column_index = point >> 16;
        if (column_index >= 0 && column_index <= 11) {
            *(s32 *)rivalry_out = 0;
            s8 half_index = half;
            do {
                if (count != man) {
                    if (*(s32 *)((s32)this + column_index * 4 + half_index * 48 + count * 96 + (s16)point * 16 + 356) != *(s32 *)((s32)this + column_index * 4 + half_index * 48 + man * 96 + (s16)point * 16 + 356)) {
                        column_index = point >> 16;
                        half_index = half;
                    } else {
                        if (count > man) {
                            *(s32 *)rivalry_out = 1;
                            return 1;
                        }
                        return 0;
                    }
                }
                count++;
            } while (count < 11);
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 1503);
    return 0;
    return 0;
}

// fn_005b50d0 plays
u32 Formation::set_tactic_flag(s32 flag)
{
    char unused[512];
    s32 flags;
    switch (flag) {
    case 1:
    case 2:
    case 4:
    case 8:
        flags = this->tactic_flags & 0xfffffff0u;
        break;
    case 16:
    case 32:
    case 64:
        flags = this->tactic_flags & 0xffffff8fu;
        break;
    case 128:
    case 256:
        flags = this->tactic_flags & 0xfffffe7fu;
        break;
    case 2048:
    case 4096:
        flags = this->tactic_flags & 0xffffe7ffu;
        break;
    case 512:
    case 1024:
        flags = this->tactic_flags & 0xfffff9ffu;
        break;
    case 0x2000:
    case 0x4000:
        flags = this->tactic_flags & 0xffff9fffu;
        break;
    case 0x8000:
    case 0x10000:
    case 0x20000:
        flags = this->tactic_flags & 0xfffc7fffu;
        break;
    default:
        REPORT_ERROR(formation_source, 1661);
        return 0;
    }
    this->is_side_loaded = 0;
    this->tactic_flags = flags | flag;
    return 1;
}

// fn_005b5270 exact
struct T {
    __int64 get_slot_instructions(s8);  // fn_005b5270
};

__int64 T::get_slot_instructions(s8 slot)  // fn_005b5270
{
    return *(__int64 *)((s32)this + slot * 8 + 0x188b);
}

// fn_005b5290 plays alone
#include "game.h"
// number 0x00800000

u32 Formation::set_slot_flags(s8 slot, u32 mask_low, s32 mask_high)
{
    char unused[512];
    if (slot < 0 || slot > 10) {
        REPORT_ERROR(formation_source, 1700);
        return 0;
    }
    __int64 mask = *(__int64 *)&mask_low;
    __int64 *flags;
    switch (mask) {
    case 1i64:
    case 2i64:
    case 4i64:
    case 8i64:
    case 16i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0x1fi64;
        break;
    case 32i64:
    case 64i64:
    case 128i64:
    case 256i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0x1e0i64;
        break;
    case 512i64:
    case 1024i64:
    case 2048i64:
    case 4096i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0x1e00i64;
        break;
    case 0x2000i64:
    case 0x4000i64:
    case 0x8000i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0xe000i64;
        break;
    case 0x10000i64:
    case 0x20000i64:
    case 0x40000000i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0x40030000i64;
        break;
    case 0x40000i64:
    case 0x80000i64:
    case 0x80000000i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0x800c0000i64;
        break;
    case 0x100000i64:
    case 0x200000i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0x300000i64;
        break;
    case 0x400000i64:
    case 0x800000i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0xc00000i64;
        break;
    case 0x1000000i64:
    case 0x2000000i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0x3000000i64;
        break;
    case 0x4000000i64:
    case 0x8000000i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0xc000000i64;
        break;
    case 0x10000000i64:
    case 0x20000000i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0x30000000i64;
        break;
    case 0x100000000i64:
    case 0x200000000i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0x300000000i64;
        break;
    case 0x400000000i64:
    case 0x800000000i64:
        flags = (__int64 *)((s32)this + slot * 8 + 0x188b);
        *flags &= ~0xc00000000i64;
        break;
    default:
        REPORT_ERROR(formation_source, 1809);
        return 0;
    }
    *flags |= mask;
    this->is_side_loaded = 0;
    return 1;
}

// fn_005b57c0 exact
u8 Formation::get_man_status(s8 index)
{
    Formation *self = this;
    u32 extended = (u32)(s32)(s8)index;
    u8 man_status = *(u8 *)((u32)self + extended + 0x5b4);
    return man_status;
}

// fn_005b57d0 plays
struct T {
    u32 set_man_status(s8, s8);  // fn_005b57d0
};

u32 T::set_man_status(s8 index, s8 value)
{
    char unused[512];
    s8 status;
    s32 status_ptr;
    u32 status_index = value - 1;
    switch ((s32)status_index) {
    case 0:
    case 1:
    case 3:
        status_ptr = index + (s32)this + 1460;
        status = *(s8 *)(index + (s32)this + 1460) & 248;
        break;
    case 7:
    case 15:
        status_ptr = index + (s32)this + 1460;
        status = *(s8 *)(index + (s32)this + 1460) & 231;
        break;
    default:
        REPORT_ERROR(formation_source, 1983);
        return 0;
    }
    *(s8 *)status_ptr = status | value;
    ((Formation *)this)->is_side_loaded = 0;
    return 1;
}

// fn_005b58e0 exact
Person *Formation::get_slot_person(s32 selector)
{
    Formation *self = this;
    u32 index = (u32)(s32)(s8)selector;
    u32 slot_person_id = self->slot_person_ids[index];
    if ((s32)slot_person_id > -1) {
        return &persons[slot_person_id];
    }
    return 0;
}

// fn_005b5910 exact
struct T {
    u32 set_slot_person(s8, s32);  // fn_005b5910
};

u32 T::set_slot_person(s8 index, s32 person)
{
    if (person != 0) {
        ((Formation *)this)->slot_person_ids[index] = ((Person *)person)->id;
        ((Formation *)this)->is_side_loaded = 0;
        return 1;
    }
    ((Formation *)this)->slot_person_ids[index] = -1;
    ((Formation *)this)->is_side_loaded = 0;
    return 1;
}

// fn_005b5960 exact
u32 Formation::reset_slot_people()
{
    Formation *self = this;
    for (s16 i = 0; i < 11u; ++i) {
        u32 address = (s32)&self->slot_flags + i;
        u8 slot_flags = *(u8 *)address;
        if ((slot_flags & 4u) != 0 && (slot_flags & 8u) != 0) {
            *(u8 *)address = 2;
        }
        self->slot_person_ids[i] = 0xffffffffu;
    }
    return 1;
}

// fn_005b59a0 exact
void Formation::update_formation_shape()
{
    this->position_mask = 0;
    for (s32 i = 0; i < 11; i++) {
        this->position_mask |= get_position_mask(this->slot_positions[i]);
    }
    s32 shape_mask = this->position_mask;
    if (shape_mask != 0x101176c1 && shape_mask != 0x101b26c1) {
        if (shape_mask == 0x38115381 || shape_mask == 0x3a242381) {
            this->position_mask = 0x381b0381;
            return;
        }
        if (shape_mask == 0x280e07c1 || shape_mask == 0x91a07c1 || shape_mask == 0x2884ab81 || shape_mask == 0x280aab81 || shape_mask == 0x288c07c1 || shape_mask == 0x281507c1) {
            this->position_mask = 0x280e8b81;
            return;
        }
        if (shape_mask == 0x288a8b81) {
            this->position_mask = 0x281b2381;
            return;
        }
    } else {
        this->position_mask = 0x101f06c1;
    }
}

// fn_005b5a60 plays
// number 0x00800000

u32 Formation::get_position_mask(s16 position)
{
    if (position <= 520) {
        if (position != 520) {
            if (position <= 258) {
                if (position != 258) {
                    u32 position_index = position - 1;
                    switch ((s32)position_index) {
                    case 0:
                        return 1;
                    case 129:
                        return 2;
                    case 131:
                        return 64;
                    case 135:
                        return 2048;
                    case 143:
                        return 0x10000;
                    case 159:
                        return 0x200000;
                    case 191:
                        return 0x4000000;
                    }
                } else {
                    return 4;
                }
            } else if (position <= 288) {
                switch (position) {
                case 272:
                    return 0x20000;
                case 264:
                    return 0x1000;
                case 260:
                    return 128;
                case 288:
                    return 0x400000;
                }
            } else {
                switch (position) {
                case 516:
                    return 256;
                case 514:
                    return 8;
                case 320:
                    return 0x8000000;
                }
            }
        } else {
            return 0x2000;
        }
    } else if (position <= 1056) {
        if (position != 1056) {
            if (position <= 1026) {
                switch (position) {
                case 576:
                    return 0x10000000;
                case 544:
                    return 0x800000;
                case 528:
                    return 0x40000;
                case 1026:
                    return 16;
                }
            } else {
                switch (position) {
                case 1040:
                    return 0x80000;
                case 1032:
                    return 0x4000;
                case 1028:
                    return 512;
                }
            }
        } else {
            return 0x1000000;
        }
    } else if (position <= 2056) {
        switch (position) {
        case 2050:
        case 2052:
            return 1024;
        case 1088:
            return 0x20000000;
        case 2056:
            return 0x8000;
        }
    } else {
        switch (position) {
        case 2112:
            return 0x40000000;
        case 2080:
            return 0x2000000;
        case 2064:
            return 0x100000;
        }
    }
    return 0;
}

// fn_005b5d10 exact
// number 0x0098ec54 0x0098ec59 0x0098ec5a 0x0098ec5c 0x0098ec5d 0x0098ec5e
extern "C" void *memset(void *, int, u32);
struct Point {
    s16 x;
    s16 y;
};
struct T {
    void set_man_zone_position(s32, s32, Point, Point);  // fn_005b3560
    void get_man_zone_position(s32, s32, Point, Point *);  // fn_005b3c70
    void update_formation_shape();  // fn_005b59a0
    void rebuild_position_grid();  // fn_005b7160
    s32 load_formation(s32, s32, s32);  // fn_005b5d10
};
inline u32 turned(u32 x)
{
    return (x & 0xff0000 | x >> 16) >> 8 | (x & 0xff00 | x << 16) << 8;
}

s32 T::load_formation(s32 path, s32 quiet, s32 offset)
{
    Formation *self = (Formation *)this;
    char *id;
    char *file;
    if (path == 0) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_1, 0);
            REPORT_ERROR(formation_source, 2264);
        }
        return 0;
    }
    file = open_file((char *)path, binary_read_mode);
    if (file == 0) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_2, path);
            REPORT_ERROR(formation_source, 2272);
        }
        return 0;
    }
    s32 same = read_file_signature(file) != 0xf1fffff1;
    if (read_file((u32)&id, 4, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_3, path);
            REPORT_ERROR(formation_source, 2282);
        }
        close_file((s32)file);
        return 0;
    }
    if (!same) {
        id = (char *)turned((s32)id);
    }
    if (offset != 0) {
        id -= 123456789;
    }
    if ((s32)id < 10021972 || (s32)id > 10021982) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_4, path);
            REPORT_ERROR(formation_source, 2295);
        }
        close_file((s32)file);
        return 0;
    }
    if ((s32)id < 10021977) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_6, path);
            REPORT_ERROR(formation_source, 2304);
        }
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)&self->formation_name, 50, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_7, path);
            REPORT_ERROR(formation_source, 2313);
        }
        close_file((s32)file);
        return 0;
    }
    for (u32 i = 0; i < strlen((char *)&self->formation_name); i++) {
        *(u8 *)((s32)&self->formation_name + i) = *(u8 *)((s32)&self->formation_name + i) != 0xff ? (u8)~*(u8 *)((s32)&self->formation_name + i) : 0xff;
    }
    if (read_file((s32)&self->field_65, 200, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_8, path);
            REPORT_ERROR(formation_source, 2325);
        }
        close_file((s32)file);
        return 0;
    }
    if ((s32)id >= 10021978) {
        if (read_file((s32)&self->position_mask, 4, 1, file) != 1) {
            if (quiet == 0) {
                char message[200];
                print_to_text(message, load_formation_text_10, path);
                REPORT_ERROR(formation_source, 2336);
            }
            close_file((s32)file);
            return 0;
        }
        if (!same) {
            self->position_mask = turned(self->position_mask);
        }
    } else {
        self->position_mask = 0;
    }
    if (read_file((s32)self->slot_positions, 22, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_11, path);
            REPORT_ERROR(formation_source, 2352);
        }
        close_file((s32)file);
        return 0;
    }
    if (!same) {
        swap_bytes_in_words((u16 *)self->slot_positions, 11);
    }
    update_formation_shape();
    if ((s32)id >= 10021980) {
        if (read_file((s32)self + 323, 11, 1, file) != 1) {
            if (quiet == 0) {
                char message[200];
                print_to_text(message, load_formation_text_12, path);
                REPORT_ERROR(formation_source, 2368);
            }
            close_file((s32)file);
            return 0;
        }
    } else {
        memset((s8 *)((s32)self + 323), 0, 11);
    }
    if (read_file((s32)self + 334, 22, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_13, path);
            REPORT_ERROR(formation_source, 2383);
        }
        close_file((s32)file);
        return 0;
    }
    if (!same) {
        swap_bytes_in_words((u16 *)((s32)self + 334), 11);
    }
    if (read_file((s32)self + 356, 1056, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_14, path);
            REPORT_ERROR(formation_source, 2393);
        }
        close_file((s32)file);
        return 0;
    }
    if (!same) {
        swap_bytes_in_words((u16 *)((s32)self + 356), 528);
    }
    if ((s32)id == 10021977 || (s32)id == 10021978) {
        char changed[264];
        if (read_file((u32)changed, 264, 1, file) != 1) {
            if (quiet == 0) {
                char message[200];
                print_to_text(message, load_formation_text_15, path);
                REPORT_ERROR(formation_source, 2408);
            }
            close_file((s32)file);
            return 0;
        }
        if (!same) {
            swap_bytes_in_words((u16 *)changed, 132);
        }
    }
    if (read_file((s32)&self->tactic_flags, 4, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_16, path);
            REPORT_ERROR(formation_source, 2417);
        }
    } else if (!same) {
        self->tactic_flags = turned(self->tactic_flags);
    }
    if ((s32)id < 10021982) {
        u32 old[11];
        if (read_file((u32)old, 44, 1, file) != 1) {
            if (quiet == 0) {
                char message[200];
                print_to_text(message, load_formation_text_17, path);
                REPORT_ERROR(formation_source, 2427);
            }
        } else if (!same) {
            swap_bytes_in_dwords(old, 11);
        }
        for (s32 i = 0; i < 11; i++) {
            ((u64 *)(self + 1))[i] = (u64)old[i] | (u64)10 << 32;
        }
    } else {
        if (read_file((s32)(self + 1), 88, 1, file) != 1) {
            if (quiet == 0) {
                char message[200];
                print_to_text(message, load_formation_text_17, path);
                REPORT_ERROR(formation_source, 2440);
            }
        } else if (!same) {
            swap_bytes_in_qwords((s64 *)(self + 1), 11);
        }
    }
    if (read_file((s32)&self->slot_flags, 11, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, load_formation_text_18, path);
            REPORT_ERROR(formation_source, 2447);
        }
    }
    if ((self->tactic_flags & 0x4000) == 0) {
        self->tactic_flags |= 0x2000;
    }
    if ((s32)id < 10021981) {
        self->tactic_flags |= 0x20000;
    }
    {
        Point to;
        Point from;
        to.x = 0;
        to.y = 0;
        from = to;
        for (s32 i = 0; i < 11; i++) {
            get_man_zone_position(i, 0, from, &to);
            set_man_zone_position(i, 0, from, to);
        }
    }
    split_path((char *)path, 0, 0, (char *)self, 0);
    rebuild_position_grid();
    self->is_side_loaded = 1;
    self->has_name = self->formation_name != 0;
    self->has_file_copy = 1;
    close_file((s32)file);
    return 1;
}

// fn_005b6900 plays
// number 0x0098ec5e
#pragma pack(1)

u32 Formation::save_formation(char *path, s32 quiet, s32 encoded)
{
    struct Frame {
        u8 unused[4];
        s32 file_marker;
        u8 unused_2[520];
        char out[200];
    } frame;
    char *name_field;
    char *file_handle;
    char *restore_cursor;
    s32 restored_char;
    char *failed_restore_cursor;
    s32 failed_restored_char;
    char *encode_cursor;
    s32 encoded_char;
    frame.file_marker = 10021982;
    if (path == 0) {
        if (quiet == 0) {
            REPORT_ERROR(formation_source, 2506);
            return 0;
        }
        return 0;
    }
    file_handle = open_file(path, binary_write_mode);
    if (file_handle == 0) {
        if (quiet == 0) {
            {
                print_to_text(frame.out, save_formation_text_1, path);
            }
            REPORT_ERROR(formation_source, 2548);
            return 0;
        }
        return 0;
    }
    if (encoded != 0) {
        frame.file_marker += 0x75bcd15;
    }
    if (write_file((u32)&frame.file_marker, 4, 1, file_handle) != 1) {
        if (quiet == 0) {
            {
                char out_2[200];
                print_to_text(out_2, save_formation_text_2, path);
            }
            REPORT_ERROR(formation_source, 2563);
            close_file((s32)file_handle);
            return 0;
        }
    } else {
        name_field = (char *)&this->formation_name;
        switch (strlen(name_field) + 1) {
        default:
            encode_cursor = name_field;
            do {
                s8 plain_char = *encode_cursor;
                if (plain_char != -1) {
                    encoded_char = (u8)~plain_char;
                } else {
                    encoded_char = 255;
                }
                *encode_cursor = encoded_char;
                encode_cursor++;
            } while ((u32)((s32)encode_cursor - (s32)this - 51) < strlen(name_field));
            break;
        case 1:
            break;
        }
        if (write_file((s32)name_field, 50, 1, file_handle) != 1) {
            switch (strlen(name_field) + 1) {
            default:
                failed_restore_cursor = name_field;
                do {
                    s8 failed_stored_char = *failed_restore_cursor;
                    if (failed_stored_char != -1) {
                        failed_restored_char = (u8)~failed_stored_char;
                    } else {
                        failed_restored_char = 255;
                    }
                    *failed_restore_cursor = failed_restored_char;
                    failed_restore_cursor++;
                } while ((u32)((s32)failed_restore_cursor - (s32)this - 51) < strlen(name_field));
                break;
            case 1:
                break;
            }
            if (quiet == 0) {
                {
                    char out_3[200];
                    print_to_text(out_3, save_formation_text_3, path);
                }
                REPORT_ERROR(formation_source, 2582);
                close_file((s32)file_handle);
                return 0;
            }
            close_file((s32)file_handle);
            return 0;
        }
        switch (strlen(name_field) + 1) {
        default:
            restore_cursor = name_field;
            do {
                s8 stored_char = *restore_cursor;
                if (stored_char != -1) {
                    restored_char = (u8)~stored_char;
                } else {
                    restored_char = 255;
                }
                *restore_cursor = restored_char;
                restore_cursor++;
            } while ((u32)((s32)restore_cursor - (s32)this - 51) < strlen(name_field));
            break;
        case 1:
            break;
        }
        if (write_file((s32)&this->field_65, 200, 1, file_handle) != 1) {
            if (quiet == 0) {
                {
                    char out_4[200];
                    print_to_text(out_4, save_formation_text_4, path);
                }
                REPORT_ERROR(formation_source, 2598);
                close_file((s32)file_handle);
                return 0;
            }
        } else {
            if (write_file((s32)&this->position_mask, 4, 1, file_handle) != 1) {
                if (quiet == 0) {
                    {
                        char out_5[200];
                        print_to_text(out_5, save_formation_text_5, path);
                    }
                    REPORT_ERROR(formation_source, 2611);
                    close_file((s32)file_handle);
                    return 0;
                }
            } else {
                if (write_file((s32)this->slot_positions, 22, 1, file_handle) != 1) {
                    if (quiet == 0) {
                        {
                            char out_6[200];
                            print_to_text(out_6, save_formation_text_6, path);
                        }
                        REPORT_ERROR(formation_source, 2624);
                        close_file((s32)file_handle);
                        return 0;
                    }
                } else {
                    if (write_file((s32)&this->slot_positions[11], 11, 1, file_handle) != 1) {
                        if (quiet == 0) {
                            {
                                char out_7[200];
                                print_to_text(out_7, save_formation_text_7, path);
                            }
                            REPORT_ERROR(formation_source, 2637);
                            close_file((s32)file_handle);
                            return 0;
                        }
                    } else {
                        if (write_file((s32)this + 334, 22, 1, file_handle) != 1) {
                            if (quiet == 0) {
                                {
                                    char out_8[200];
                                    print_to_text(out_8, save_formation_text_8, path);
                                }
                                REPORT_ERROR(formation_source, 2650);
                                close_file((s32)file_handle);
                                return 0;
                            }
                        } else {
                            if (write_file((s32)this + 356, 1056, 1, file_handle) != 1) {
                                if (quiet == 0) {
                                    {
                                        char out_9[200];
                                        print_to_text(out_9, save_formation_text_9, path);
                                    }
                                    REPORT_ERROR(formation_source, 2663);
                                    close_file((s32)file_handle);
                                    return 0;
                                }
                            } else {
                                if (write_file((s32)&this->tactic_flags, 4, 1, file_handle) != 1) {
                                    if (quiet == 0) {
                                        {
                                            char out_10[200];
                                            print_to_text(out_10, save_formation_text_10, path);
                                        }
                                        REPORT_ERROR(formation_source, 2676);
                                    }
                                }
                                if (write_file((s32)(this + 1), 88, 1, file_handle) != 1 && quiet == 0) {
                                    {
                                        char out_11[200];
                                        print_to_text(out_11, save_formation_text_11, path);
                                    }
                                    REPORT_ERROR(formation_source, 2687);
                                }
                                if (write_file((s32)&this->slot_flags, 11, 1, file_handle) != 1 && quiet == 0) {
                                    {
                                        char out_12[200];
                                        print_to_text(out_12, save_formation_text_12, path);
                                    }
                                    REPORT_ERROR(formation_source, 2698);
                                }
                                append_file_signature(file_handle, -0xd00000e);
                                close_file((s32)file_handle);
                                split_path(path, 0, 0, (char *)this, 0);
                                this->is_side_loaded = 1;
                                this->has_name = *name_field != 0;
                                this->has_file_copy = 1;
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    ;
    close_file((s32)file_handle);
    return 0;
}

// fn_005b7160 plays
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

u32 Formation::rebuild_position_grid()
{
    for (s32 i = 0; i < 22; i += 2) {
        s32 count = 0;
        do {
            s32 row_end_scaled = 9;
            s32 count_2 = 0;
            s32 count_3 = 3;
            do {
                s16 row_start = (row_end_scaled - 9) / 3;
                s32 count_4 = 0;
                s32 column_end_scaled = 12;
                s32 row_end = row_end_scaled / 3;
                s32 count_5 = 4;
                do {
                    s32 row = row_start;
                    if (row < row_end) {
                        s16 column_start = (column_end_scaled - 12) / 4;
                        s32 column_end = column_end_scaled / 4;
                        s16 count_6 = row_start;
                        do {
                            s32 column = column_start;
                            if (column < column_end) {
                                s32 grid_slot = count + i;
                                s32 grid_row_offset = grid_slot * 9;
                                s32 zone_index = count_4 + grid_slot * 12 + count_2 * 4;
                                s16 count_7 = column_start;
                                do {
                                    s32 cell_address = grid_row_offset * 12 + row * 12 + column + (s32)this;
                                    s8 scaled_first_coordinate = *(s16 *)((s32)this + zone_index * 4 + 356) * 9 / 27;
                                    ((Bits0_4 *)(cell_address + 1515))->field = scaled_first_coordinate;
                                    s8 scaled_second_coordinate = *(s16 *)((s32)this + zone_index * 4 + 358) * 12 / 36;
                                    ((Bits4_4 *)(cell_address + 1515))->field = scaled_second_coordinate;
                                    *(s8 *)(grid_row_offset * 12 + (s32)this - row * 12 - column + 3998) = -80 - scaled_second_coordinate * 16 ^ -8 - scaled_first_coordinate & 15;
                                    count_7++;
                                    column = count_7;
                                } while (column < column_end);
                            }
                            count_6++;
                            row = count_6;
                        } while (row < row_end);
                    }
                    count_4++;
                    column_end_scaled += 12;
                    count_5--;
                } while (count_5 != 0);
                count_2++;
                row_end_scaled += 9;
                count_3--;
            } while (count_3 != 0);
            count++;
        } while (count < 2);
    }
    return 1;
}

// fn_005b73a0 exact
u32 split_position_mask(s32 mask, s32 row_code, s32 column_code)
{
    if ((s16)(mask & 1) != 0) {
        *(s16 *)row_code = 1;
    } else if ((s8)(mask & 2) != 0) {
        *(s16 *)row_code = 2;
    } else if ((s8)(mask & 4) != 0) {
        *(s16 *)row_code = 4;
    } else if ((s8)(mask & 8) != 0) {
        *(s16 *)row_code = 8;
    } else if ((s8)(mask & 16) != 0) {
        *(s16 *)row_code = 16;
    } else if ((s8)(mask & 32) != 0) {
        *(s16 *)row_code = 32;
    } else {
        switch ((s8)(mask & 64)) {
        case 0:
            {
                char file_name[256];
                {
                    char file_type[256];
                    split_path(formation_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3133);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        default:
            *(s16 *)row_code = 64;
            break;
        }
    }
    if ((s8)(mask & 128) != 0) {
        *(s16 *)column_code = 128;
        return 1;
    }
    if ((s16)(mask & 256) != 0) {
        *(s16 *)column_code = 256;
        return 1;
    }
    if ((s16)(mask & 512) != 0 || (s16)(mask & 1) != 0) {
        *(s16 *)column_code = 512;
        return 1;
    }
    if ((s16)(mask & 1024) != 0) {
        *(s16 *)column_code = 1024;
        return 1;
    }
    if ((s16)(mask & 2048) != 0) {
        *(s16 *)column_code = 2048;
        return 1;
    }
    {
        char file_type_2[256];
        {
            char file_name_2[256];
            split_path(formation_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3174);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005b7580 exact
extern "C" s32 *memset(s32 *, s32, u32);

u32 describe_position_mask(s16 mask, char *out, s32 size, s32 strict)
{
    char role_text[100];
    char side_text[100];
    char unused[256];
    char unused_2[256];
    s8 empty_text_2 = empty_text[0];
    *(s8 *)role_text = empty_text_2;
    memset((s32 *)&role_text[1], 0, 99);
    *(s8 *)side_text = empty_text_2;
    memset((s32 *)&side_text[1], 0, 99);
    if (out == 0 || size < 100) {
        REPORT_ERROR(formation_source, 3200);
        return 0;
    }
    *out = 0;
    if ((s8)(mask & 1) != 0) {
        format_text(out, goalkeeper_role_label);
        return 1;
    }
    if ((s8)(mask & 2) != 0) {
        format_text(role_text, sweeper_label);
    } else {
        if ((s8)(mask & 4) != 0) {
            format_text(role_text, defender_role_label);
        } else {
            if ((s8)(mask & 8) != 0) {
                format_text(role_text, defensive_midfielder_role_label);
            } else {
                if ((s8)(mask & 16) != 0) {
                    format_text(role_text, midfielder_role_label);
                } else {
                    if ((s8)(mask & 32) != 0) {
                        format_text(role_text, attacking_midfielder_role_label);
                    } else {
                        if ((s8)(mask & 64) != 0) {
                            format_text(role_text, forward_role_label, empty_text);
                        } else if (strict != 0) {
                            REPORT_ERROR(formation_source, 3261);
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if ((s8)(mask & 128) != 0) {
        format_text(side_text, left_position_label);
    } else {
        if ((s16)(mask & 256) != 0) {
            format_text(side_text, position_mask_text_1);
        } else {
            if ((s16)(mask & 512) != 0) {
                format_text(side_text, centre_position_label);
            } else {
                if ((s16)(mask & 1024) != 0) {
                    format_text(side_text, position_mask_text_2);
                } else {
                    if ((s16)(mask & 2048) != 0) {
                        format_text(side_text, right_position_label);
                    } else {
                        if (strict != 0) {
                            REPORT_ERROR(formation_source, 3306);
                            return 0;
                        }
                    }
                }
            }
        }
    }
    format_text(out, position_mask_text_3, role_text, side_text);
    return 1;
}

// fn_005b7810 exact
u32 format_short_position(s16 mask, char *out, s32 size, s32 with_side)
{
    char role_text[8];
    char side_text[8];
    char unused[256];
    char unused_2[256];
    if (out == 0 || size < 10) {
        REPORT_ERROR(formation_source, 3340);
        return 0;
    }
    *out = 0;
    if ((s8)(mask & 1) != 0) {
        format_text(out, player_position_text_1, empty_text);
        return 1;
    }
    if ((s8)(mask & 2) != 0) {
        format_text(role_text, player_position_text_3, empty_text);
    } else {
        if ((s8)(mask & 4) != 0) {
            format_text(role_text, player_position_text_4, empty_text);
        } else {
            if ((s8)(mask & 8) != 0) {
                format_text(role_text, player_position_text_6, empty_text);
            } else {
                if ((s8)(mask & 16) != 0) {
                    format_text(role_text, player_position_text_9, empty_text);
                } else {
                    if ((s8)(mask & 32) != 0) {
                        format_text(role_text, attacking_midfielder_short_label, empty_text);
                    } else {
                        if ((s8)(mask & 64) != 0) {
                            format_text(role_text, player_position_text_14, empty_text);
                        } else {
                            REPORT_ERROR(formation_source, 3399);
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (with_side != 0 && strlen(role_text) > 1) {
        print_to_text(out, role_text);
        return 1;
    }
    if ((s8)(mask & 128) != 0) {
        format_text(side_text, player_position_text_17, empty_text);
    } else {
        if ((s16)(mask & 256) != 0) {
            format_text(side_text, centre_short_label, empty_text);
        } else {
            if ((s16)(mask & 512) != 0) {
                format_text(side_text, centre_short_label, empty_text);
            } else {
                if ((s16)(mask & 1024) != 0) {
                    format_text(side_text, centre_short_label, empty_text);
                } else {
                    if ((s16)(mask & 2048) != 0) {
                        format_text(side_text, player_position_text_16, empty_text);
                    } else {
                        REPORT_ERROR(formation_source, 3449);
                        return 0;
                    }
                }
            }
        }
    }
    print_to_text(out, string_join_format, role_text, side_text);
    return 1;
}

// fn_005b7ab0 exact
u32 describe_single_position(s16 position, char *out, s32 size)
{
    char unused[256];
    char unused_2[256];
    if (out == 0 || size < 100) {
        REPORT_ERROR(formation_source, 3478);
        return 0;
    } else {
        *out = 0;
        if (position == 1) {
            format_text(out, goalkeeper_role_label);
            return 1;
        }
        if (position == 2) {
            format_text(out, sweeper_label);
            return 1;
        }
        if (position == 4) {
            format_text(out, defender_role_label);
            return 1;
        }
        if (position == 8) {
            format_text(out, defensive_midfielder_role_label);
            return 1;
        }
        if (position == 16) {
            format_text(out, midfielder_role_label);
            return 1;
        }
        if (position == 32) {
            format_text(out, attacking_midfielder_role_label);
            return 1;
        }
        if (position == 64) {
            format_text(out, forward_role_label, empty_text);
            return 1;
        }
        if (position == 128) {
            format_text(out, left_position_label);
            return 1;
        }
        if (position == 256) {
            format_text(out, position_mask_text_1);
            return 1;
        }
        if (position == 512) {
            format_text(out, centre_position_label);
            return 1;
        }
        if (position == 1024) {
            format_text(out, position_mask_text_2);
            return 1;
        }
        if (position == 2048) {
            format_text(out, right_position_label);
            return 1;
        }
        if (position == 0x1000) {
            format_text(out, single_position_text_1);
            return 1;
        }
        strcpy(out, empty_text);
        return 1;
    }
}

// fn_005b7d20 exact
s16 get_player_position_mask(Player *player)
{
    char unused[256];
    char unused_2[256];
    s16 mask = 0;
    s32 side_found = 0;
    if (player == 0) {
        REPORT_ERROR(formation_source, 3764);
        return 0;
    }
    s8 rating_threshold = 15;
    do {
        if (player->goalkeeper >= rating_threshold) {
            mask = mask | 1;
        }
        if (player->defender >= rating_threshold) {
            mask = mask | 4;
        }
        if (player->sweeper >= rating_threshold) {
            mask = mask | 2;
        }
        if (player->defensive_midfielder >= rating_threshold) {
            mask = mask | 8;
        } else {
            if (player->attacking_midfielder >= rating_threshold) {
                mask = mask | 32;
            } else {
                if (player->midfielder >= rating_threshold) {
                    mask = mask | 16;
                }
            }
        }
        if (player->attacker >= rating_threshold) {
            mask = mask | 64;
        }
        rating_threshold--;
    } while (rating_threshold >= 10 && mask == 0);
    s8 side_threshold = 15;
    do {
        if (player->right_side >= 15) {
            mask = mask | 2048;
            side_found = 1;
        }
        if (player->left_side >= 15) {
            mask = mask | 128;
            side_found = 1;
        }
        if (player->central >= 15) {
            mask = mask | 512;
            side_found = 1;
        }
        side_threshold--;
    } while (side_threshold >= 10 && side_found == 0);
    return mask;
}

// fn_005b7e60 plays alone
#include "game.h"
#pragma pack(1)
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

u32 get_point_for_position(s16 mask, s8 half, u32 point, s32 out)
{
    struct Frame {
        char text[8];
        s32 side_bits_out;
        s32 part_c;
        u8 unused[512];
    } frame;
    s16 unclamped_length;
    s32 clamped_width;
    s16 unclamped_width;
    s32 shifted_width;
    s16 goalkeeper_bit;
    s32 line_bits;
    s32 point_high_word;
    s32 wide_shift_side_bits;
    s8 shift_line_bits;
    s16 width_position;
    s8 side_index;
    s32 side_bits;
    s8 width_line_bits;
    s16 base_length;
    s32 forward_side_bits;
    s8 forward_side_flag;
    s32 midfield_side_bits;
    s8 midfield_side_flag;
    s16 deep_base_length;
    s32 deep_side_bits;
    s8 deep_side_flag;
    if (half >= 0 && half <= 1 && (s16)point >= 0 && (s16)point <= 2) {
        point_high_word = point >> 16;
        if ((s16)point_high_word >= 0 && (s16)point_high_word <= 3) {
            split_position_mask(mask, (u32)&frame.part_c, (u32)&frame.side_bits_out);
            line_bits = frame.part_c;
            goalkeeper_bit = line_bits & 1;
            if (goalkeeper_bit != 0) {
                if (half == 0) {
                    frame.text[0] = 0;
                    frame.text[1] = 1;
                    frame.text[2] = 2;
                    frame.text[3] = 3;
                    *(s16 *)(out + 2) = *(s8 *)((u32)frame.text + (s16)point_high_word);
                } else {
                    frame.text[0] = 0;
                    frame.text[1] = 2;
                    frame.text[2] = 4;
                    frame.text[3] = 6;
                    *(s16 *)(out + 2) = *(s8 *)((u32)frame.text + (s16)point_high_word);
                }
            } else {
                if ((s8)(line_bits & 2) != 0) {
                    if (half == 0) {
                        frame.text[0] = 1;
                        frame.text[1] = 3;
                        frame.text[2] = 5;
                        frame.text[3] = 9;
                        *(s16 *)(out + 2) = *(s8 *)((u32)frame.text + (s16)point_high_word);
                    } else {
                        frame.text[0] = 2;
                        frame.text[1] = 4;
                        frame.text[2] = 13;
                        frame.text[3] = 15;
                        deep_base_length = *(s8 *)((u32)frame.text + (s16)point_high_word);
                        deep_side_bits = frame.side_bits_out;
                        deep_side_flag = deep_side_bits & 128;
                        *(s16 *)(out + 2) = deep_base_length;
                        if (deep_side_flag != 0 || (s16)(deep_side_bits & 2048) != 0) {
                            *(s16 *)(out + 2) = ((s16)(point_high_word - 3) != 0 ? 1 : 4) + deep_base_length;
                        }
                    }
                } else if ((s8)(line_bits & 4) != 0) {
                    if (half == 0) {
                        frame.text[0] = 2;
                        frame.text[1] = 7;
                        frame.text[2] = 9;
                        frame.text[3] = 13;
                        *(s16 *)(out + 2) = *(s8 *)((u32)frame.text + (s16)point_high_word);
                    } else {
                        frame.text[1] = 9;
                        frame.text[0] = 4;
                        frame.text[2] = 17;
                        frame.text[3] = 17;
                        deep_base_length = *(s8 *)((u32)frame.text + (s16)point_high_word);
                        deep_side_bits = frame.side_bits_out;
                        deep_side_flag = deep_side_bits & 128;
                        *(s16 *)(out + 2) = deep_base_length;
                        if (deep_side_flag != 0 || (s16)(deep_side_bits & 2048) != 0) {
                            *(s16 *)(out + 2) = ((s16)(point_high_word - 3) != 0 ? 1 : 4) + deep_base_length;
                        }
                    }
                } else {
                    if ((s8)(line_bits & 8) != 0) {
                        if (half == 0) {
                            frame.text[0] = 4;
                            frame.text[1] = 9;
                            frame.text[2] = 13;
                            frame.text[3] = 18;
                            *(s16 *)(out + 2) = *(s8 *)((u32)frame.text + (s16)point_high_word);
                        } else {
                            frame.text[0] = 7;
                            frame.text[1] = 11;
                            frame.text[2] = 20;
                            frame.text[3] = 22;
                            base_length = *(s8 *)((u32)frame.text + (s16)point_high_word);
                            midfield_side_bits = frame.side_bits_out;
                            midfield_side_flag = midfield_side_bits & 128;
                            *(s16 *)(out + 2) = base_length;
                            if (midfield_side_flag != 0 || (s16)(midfield_side_bits & 2048) != 0) {
                                *(s16 *)(out + 2) = base_length + 1;
                            }
                        }
                    } else if ((s8)(line_bits & 16) != 0) {
                        if (half == 0) {
                            frame.text[0] = 6;
                            frame.text[1] = 11;
                            frame.text[2] = 16;
                            frame.text[3] = 22;
                            *(s16 *)(out + 2) = *(s8 *)((u32)frame.text + (s16)point_high_word);
                        } else {
                            frame.text[0] = 9;
                            frame.text[1] = 14;
                            frame.text[2] = 23;
                            frame.text[3] = 26;
                            base_length = *(s8 *)((u32)frame.text + (s16)point_high_word);
                            midfield_side_bits = frame.side_bits_out;
                            midfield_side_flag = midfield_side_bits & 128;
                            *(s16 *)(out + 2) = base_length;
                            if (midfield_side_flag != 0 || (s16)(midfield_side_bits & 2048) != 0) {
                                *(s16 *)(out + 2) = base_length + 1;
                            }
                        }
                    } else if ((s8)(line_bits & 32) != 0) {
                        if (half == 0) {
                            frame.text[0] = 9;
                            frame.text[1] = 13;
                            frame.text[2] = 19;
                            frame.text[3] = 26;
                            *(s16 *)(out + 2) = *(s8 *)((u32)frame.text + (s16)point_high_word);
                        } else {
                            frame.text[0] = 12;
                            frame.text[1] = 19;
                            frame.text[2] = 27;
                            frame.text[3] = 30;
                            base_length = *(s8 *)((u32)frame.text + (s16)point_high_word);
                            midfield_side_bits = frame.side_bits_out;
                            midfield_side_flag = midfield_side_bits & 128;
                            *(s16 *)(out + 2) = base_length;
                            if (midfield_side_flag != 0 || (s16)(midfield_side_bits & 2048) != 0) {
                                *(s16 *)(out + 2) = base_length + 1;
                            }
                        }
                    } else {
                        if (half == 0) {
                            frame.text[0] = 13;
                            frame.text[1] = 15;
                            frame.text[2] = 23;
                            frame.text[3] = 31;
                            *(s16 *)(out + 2) = *(s8 *)((u32)frame.text + (s16)point_high_word);
                        } else {
                            forward_side_bits = frame.side_bits_out;
                            frame.text[0] = 15;
                            frame.text[1] = 24;
                            frame.text[2] = 31;
                            frame.text[3] = 34;
                            base_length = *(s8 *)((u32)frame.text + (s16)point_high_word);
                            forward_side_flag = forward_side_bits & 128;
                            *(s16 *)(out + 2) = base_length;
                            if (forward_side_flag != 0 || (s16)(forward_side_bits & 2048) != 0) {
                                *(s16 *)(out + 2) = base_length + 1;
                            }
                        }
                    }
                }
            }
            side_bits = frame.side_bits_out;
            if ((s8)(side_bits & 128) != 0) {
                side_index = 0;
            } else if ((s16)(side_bits & 256) != 0) {
                side_index = 1;
            } else if ((s16)(side_bits & 512) != 0) {
                side_index = 2;
            } else {
                side_index = (s16)(side_bits & 1024) != 0 ? 3 : 4;
            }
            if (goalkeeper_bit != 0) {
                if (half == 0) {
                    frame.text[0] = 13;
                    frame.text[1] = 13;
                    frame.text[2] = 13;
                    frame.text[3] = 13;
                    frame.text[4] = 13;
                    width_position = *(s8 *)((u32)frame.text + side_index);
                } else {
                    frame.text[0] = 13;
                    frame.text[1] = 13;
                    frame.text[2] = 13;
                    frame.text[3] = 13;
                    frame.text[4] = 13;
                    width_position = *(s8 *)((u32)frame.text + side_index);
                }
            } else {
                width_line_bits = *(s8 *)&frame.part_c;
                if ((s8)(width_line_bits & 6) == 0) {
                    if ((s8)(width_line_bits & 56) == 0) {
                        if (half == 0) {
                            frame.text[0] = 7;
                            frame.text[1] = 11;
                            frame.text[2] = 13;
                            frame.text[3] = 15;
                            frame.text[4] = 19;
                            width_position = *(s8 *)((u32)frame.text + side_index);
                        } else if ((s16)point_high_word != 0 && (s16)point_high_word != 1) {
                            if ((s16)point_high_word == 2) {
                                frame.text[0] = 3;
                                frame.text[1] = 10;
                                frame.text[2] = 13;
                                frame.text[3] = 16;
                                frame.text[4] = 23;
                                width_position = *(s8 *)((u32)frame.text + side_index);
                            } else {
                                frame.text[0] = 6;
                                frame.text[1] = 11;
                                frame.text[2] = 13;
                                frame.text[3] = 15;
                                frame.text[4] = 20;
                                width_position = *(s8 *)((u32)frame.text + side_index);
                            }
                        } else {
                            frame.text[0] = 2;
                            frame.text[1] = 8;
                            frame.text[2] = 13;
                            frame.text[3] = 18;
                            frame.text[4] = 24;
                            width_position = *(s8 *)((u32)frame.text + side_index);
                        }
                    } else if (half == 0) {
                        if ((s16)point_high_word == 0) {
                            frame.text[0] = 9;
                            frame.text[1] = 11;
                            frame.text[2] = 13;
                            frame.text[3] = 15;
                            frame.text[4] = 17;
                            width_position = *(s8 *)((u32)frame.text + side_index);
                        } else {
                            frame.text[0] = 7;
                            frame.text[1] = 11;
                            frame.text[2] = 13;
                            frame.text[3] = 15;
                            frame.text[4] = 19;
                            width_position = *(s8 *)((u32)frame.text + side_index);
                        }
                    } else {
                        frame.text[0] = 3;
                        frame.text[1] = 10;
                        frame.text[2] = 13;
                        frame.text[3] = 16;
                        frame.text[4] = 23;
                        width_position = *(s8 *)((u32)frame.text + side_index);
                    }
                } else if (half == 0) {
                    if ((s16)point_high_word == 0) {
                        frame.text[0] = 9;
                        frame.text[1] = 11;
                        frame.text[2] = 13;
                        frame.text[3] = 15;
                        frame.text[4] = 17;
                        width_position = *(s8 *)((u32)frame.text + side_index);
                    } else {
                        frame.text[0] = 7;
                        frame.text[1] = 11;
                        frame.text[2] = 13;
                        frame.text[3] = 15;
                        frame.text[4] = 19;
                        width_position = *(s8 *)((u32)frame.text + side_index);
                    }
                } else if ((s16)point_high_word == 0) {
                    frame.text[0] = 6;
                    frame.text[1] = 11;
                    frame.text[2] = 13;
                    frame.text[3] = 15;
                    frame.text[4] = 20;
                    width_position = *(s8 *)((u32)frame.text + side_index);
                } else {
                    frame.text[0] = 3;
                    frame.text[1] = 10;
                    frame.text[2] = 13;
                    frame.text[3] = 16;
                    frame.text[4] = 23;
                    width_position = *(s8 *)((u32)frame.text + side_index);
                }
            }
            *(s16 *)out = width_position;
            shift_line_bits = *(s8 *)&frame.part_c;
            if ((goalkeeper_bit != 0 && (s16)point_high_word > 0) || ((s8)(shift_line_bits & 6) != 0 && (s16)point_high_word == 0) || ((s8)(shift_line_bits & 64) != 0 && (wide_shift_side_bits = frame.side_bits_out, (s16)(wide_shift_side_bits & 256) != 0 || (s16)(wide_shift_side_bits & 512) != 0 || (s16)(wide_shift_side_bits & 1024) != 0) && (s16)point_high_word == 3 && half == 1)) {
                if ((s16)point == 0) {
                    shifted_width = *(s16 *)out - 1;
                    shifted_width = MIN(MAX(shifted_width, 2), 17);
                    *(s16 *)out = shifted_width;
                } else if ((s16)point == 2) {
                    shifted_width = *(s16 *)out + 1;
                    shifted_width = MIN(MAX(shifted_width, 9), 24);
                    *(s16 *)out = shifted_width;
                }
            } else if (goalkeeper_bit == 0) {
                if ((s16)point == 0) {
                    shifted_width = *(s16 *)out - 5;
                    shifted_width = MIN(MAX(shifted_width, 2), 17);
                    *(s16 *)out = shifted_width;
                } else if ((s16)point == 2) {
                    shifted_width = *(s16 *)out + 5;
                    shifted_width = MIN(MAX(shifted_width, 9), 24);
                    *(s16 *)out = shifted_width;
                }
            }
            unclamped_width = *(s16 *)out;
            clamped_width = MIN(MAX(unclamped_width, 0), 26);
            *(s16 *)out = clamped_width;
            unclamped_length = *(s16 *)(out + 2);
            *(s16 *)(out + 2) = MIN(MAX(unclamped_length, 0), 35);
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 3865);
    return 0;
}

// fn_005b8600 exact
// number 0x0098ec59
u32 read_formation_header(char *path, char *name, char *description, s32 encoded)
{
    s32 header_word;
    char unused[256];
    char unused_2[256];
    char *file;
    s32 empty_marker;
    if (path == 0 || name == 0 || description == 0) {
        REPORT_ERROR(formation_source, 0x101b);
    } else {
        *name = 0;
        *description = 0;
        file = open_file(path, binary_read_mode);
        if (file != 0) {
            s32 same_order = read_file_signature(file) != -0xe00000f;
            if (read_file((u32)&header_word, 4, 1, file) == 1) {
                if (same_order == 0) {
                    header_word = ((u32)header_word & 0xff0000 | (u32)header_word >> 16) >> 8 | ((u32)header_word & 0xff00 | (u32)header_word * 0x10000) * 256;
                }
                s32 magic = header_word;
                if (encoded != 0) {
                    header_word = magic - 0x75bcd15;
                }
                if (header_word >= 10021977 && read_file((s32)name, 50, 1, file) == 1) {
                    u32 count = 0;
                    if (strlen(name) != 0) {
                        do {
                            s8 name_byte = *(s8 *)(count + (s32)name);
                            if (name_byte != -1) {
                                empty_marker = (u8)~name_byte;
                            } else {
                                empty_marker = 255;
                            }
                            *(s8 *)(count + (s32)name) = empty_marker;
                            count++;
                        } while (count < strlen(name));
                    }
                    if (read_file((s32)description, 200, 1, file) == 1) {
                        close_file((s32)file);
                        return 1;
                    }
                }
            }
            close_file((s32)file);
            return 0;
        }
    }
    return 0;
}

// fn_005b87e0 exact
s16 check_formation_owner(char *path)
{
    char formation_name[52];
    char description[200];
    s32 result = 2;
    if (read_formation_header(path, formation_name, description, 0) != 0) {
        switch (strlen(formation_name)) { case 0: result = 1; break; default: result = strcmp(human_managers->get_manager_text_buffer(0), formation_name) != 0 ? 5 : 9; }
    }
    return result;
}

// fn_005b88a0 exact
s16 check_encoded_formation_owner(char *path)
{
    char formation_name[52];
    char description[200];
    s32 result = 2;
    if (read_formation_header(path, formation_name, description, 1) != 0) {
        switch (strlen(formation_name)) { case 0: result = 1; break; default: result = strcmp(human_managers->get_manager_text_buffer(0), formation_name) != 0 ? 5 : 9; }
    }
    return result;
}

// fn_005b8960 exact
struct T {
    bool lacks_wide_advanced_players();  // fn_005b8960
};

bool T::lacks_wide_advanced_players()  // fn_005b8960
{
    char unused[256];
    char unused_2[256];
    char unused_3[256];
    char unused_4[256];
    char unused_5[256];
    char unused_6[256];
    char unused_7[256];
    char unused_8[256];
    char unused_9[256];
    char unused_10[256];
    char unused_11[256];
    char unused_12[256];
    char unused_13[256];
    char unused_14[256];
    s16 slot_player;
    s32 use_pending;
    s16 slot_flags;
    s16 pending_flags;
    s16 value_3;
    s16 value_4;
    s8 slot = 0;
    while (slot < 11) {
        if (slot >= 0 && slot <= 10) {
            use_pending = 0;
            value_4 = ((Formation *)this)->slot_positions[slot];
        } else {
            use_pending = 0;
            REPORT_ERROR(formation_source, 258);
            value_4 = 1;
        }
        if ((s16)(value_4 & 2176) != 0) {
            if (slot < 0 || slot > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = ((Formation *)this)->slot_positions[slot];
            }
            if ((s8)(slot_player & 64) != 0) {
                return 0;
            }
        }
        if (slot < 0 || slot > 10) {
            REPORT_ERROR(formation_source, 258);
            value_3 = 1;
        } else {
            value_3 = ((s16 *)this)[slot + 167];
        }
        if ((s16)(value_3 & 2176) != 0) {
            if (slot < 0 || slot > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = ((s16 *)this)[slot + 167];
            }
            if ((s8)(slot_player & 64) != 0) {
                return 0;
            }
        }
        if (slot < 0 || slot > 10) {
            REPORT_ERROR(formation_source, 258);
            pending_flags = 1;
        } else {
            pending_flags = ((Formation *)this)->slot_positions[slot];
        }
        if ((s16)(pending_flags & 2176) != 0) {
            if (slot < 0 || slot > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = ((Formation *)this)->slot_positions[slot];
            }
            if ((s8)(slot_player & 32) != 0) {
                return 0;
            }
        }
        if (slot < 0 || slot > 10) {
            REPORT_ERROR(formation_source, 258);
            slot_flags = 1;
        } else {
            slot_flags = ((s16 *)this)[slot + 167];
        }
        if ((s16)(slot_flags & 2176) != 0) {
            slot_player = ((Formation *)this)->get_slot_position(slot, 1);
            if ((s8)(slot_player & 32) != 0) {
                return 0;
            }
        }
        if ((s16)(((Formation *)this)->get_slot_position(slot, use_pending) & 2176) != 0) {
            slot_player = ((Formation *)this)->get_slot_position(slot, use_pending);
            if ((s8)(slot_player & 8) != 0) {
                return 0;
            }
        }
        if ((s16)(((Formation *)this)->get_slot_position(slot, use_pending) & 2176) != 0) {
            slot_player = ((Formation *)this)->get_slot_position(slot, use_pending);
            if ((s8)(slot_player & 16) != 0) {
                return 0;
            }
        }
        slot_player = ((Formation *)this)->get_slot_position(slot, 1) & 2176;
        if (slot_player != 0) {
            slot_player = ((Formation *)this)->get_slot_position(slot, 1);
            if ((s8)(slot_player & 16) != 0) {
                return 0;
            }
        }
        slot++;
    }
    return 1;
    return 0;
}

// fn_005b8dc0 exact
struct T {
    bool lacks_wide_deep_players();  // fn_005b8dc0
};

bool T::lacks_wide_deep_players()  // fn_005b8dc0
{
    char unused[256];
    char unused_2[256];
    char unused_3[256];
    char unused_4[256];
    char unused_5[256];
    char unused_6[256];
    char unused_7[256];
    char unused_8[256];
    char unused_9[256];
    char unused_10[256];
    char unused_11[256];
    char unused_12[256];
    char unused_13[256];
    char unused_14[256];
    s16 slot_player;
    s16 slot_player_id;
    s32 value_2;
    s16 slot_flags;
    s16 value_4;
    s16 value_5;
    for (s8 i = 0; i < 11; i++) {
        if (i >= 0 && i <= 10) {
            value_2 = 0;
            value_5 = ((Formation *)this)->slot_positions[i];
        } else {
            value_2 = 0;
            REPORT_ERROR(formation_source, 258);
            value_5 = 1;
        }
        if ((s16)(value_5 & 2176) != 0) {
            if (i < 0 || i > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = ((Formation *)this)->slot_positions[i];
            }
            if ((s8)(slot_player & 4) != 0) {
                return 0;
            }
        }
        if (i < 0 || i > 10) {
            REPORT_ERROR(formation_source, 258);
            value_4 = 1;
        } else {
            value_4 = ((s16 *)this)[i + 167];
        }
        if ((s16)(value_4 & 2176) != 0) {
            if (i < 0 || i > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = ((s16 *)this)[i + 167];
            }
            if ((s8)(slot_player & 4) != 0) {
                return 0;
            }
        }
        if (i < 0 || i > 10) {
            REPORT_ERROR(formation_source, 258);
            slot_flags = 1;
        } else {
            slot_flags = ((Formation *)this)->slot_positions[i];
        }
        if ((s16)(slot_flags & 2176) != 0) {
            if (i < 0 || i > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = ((Formation *)this)->slot_positions[i];
            }
            if ((s8)(slot_player & 8) != 0) {
                return 0;
            }
        }
        if (i < 0 || i > 10) {
            REPORT_ERROR(formation_source, 258);
            slot_player_id = 1;
        } else {
            slot_player_id = ((s16 *)this)[i + 167];
        }
        slot_player = slot_player_id & 2176;
        if (slot_player != 0) {
            slot_player = ((Formation *)this)->get_slot_position(i, 1);
            if ((s8)(slot_player & 8) != 0) {
                return 0;
            }
        }
    }
    return 1;
}
