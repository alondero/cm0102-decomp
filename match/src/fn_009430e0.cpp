#include "game.h"
namespace here {
    void fn_00943960(s32);
}

void load_font_tables(Finance *font, Club *stream, s32 font_number)
{
    s32 post_entry;
    Club *kern_stream;
    s32 *kern_entry;
    Club *vmtx_stream;
    s32 vertical_last;
    s32 vertical_count;
    s32 vertical_info;
    s32 *vmtx_entry;
    Club *metrics_callback;
    s16 units_per_em;
    s32 head;
    Club *hmtx_stream;
    s32 last_glyph;
    s32 metrics_count;
    s32 metrics_info;
    s32 *pointer;
    s32 i;
    s32 unused;
    s32 value;
    s32 value_2;
    Club *data_stream;
    s32 guarded_memory;
    s32 value_3;
    s16 name;
    s32 value_4;
    s32 *pointer_2;
    s32 j;
    s32 unused_2;
    s32 value_5;
    s32 count;
    s32 count_2;
    s32 pool;
    s32 value_6;
    Club *data_stream_2;
    s32 guarded_memory_2;
    s32 pool_2;
    s32 *pointer_3;
    s32 k;
    s32 unused_3;
    s32 value_7;
    s32 unused_4;
    Club *data_stream_3;
    s32 *pointer_4;
    s32 m;
    s32 unused_5;
    s32 value_8;
    s32 value_9;
    Club *data_stream_4;
    s32 *pointer_5;
    s32 n;
    s32 unused_6;
    s32 value_10;
    s32 value_11;
    Club *head_stream;
    s32 head_table;
    s32 head_memory;
    s32 *head_entry;
    s32 n_2;
    s32 unused_7;
    s32 new_directory;
    s32 table_count;
    s32 m_2;
    s32 directory_memory;
    s32 new_collection;
    u32 k_2;
    s32 font_total;
    s32 memory;
    s32 kerning;
    s32 j_2;
    s32 subtable;
    Finance **locations;
    Club *horizontal_header;
    Finance **vertical_metrics;
    Finance **horizontal_metrics;
    Club *system_metrics;
    Club *maxp;
    Club *header;
    s32 directory;
    s32 i_2;
    Finance **collection;
    collection = (Finance **)font->club_id;
    if (collection != 0) {
        check_guarded_memory(*collection, (Club *)collection[3]);
        check_guarded_memory(*collection, (Club *)collection);
    }
    directory = *(s32 *)font;
    if (directory != 0) {
        for (i_2 = 0; i_2 < *(s16 *)(directory + 8); i_2++) {
            check_guarded_memory((Finance *)*(s32 *)((s32 *)*(s32 *)(directory + 16))[i_2], (Club *)((s32 *)*(s32 *)(directory + 16))[i_2]);
        }
        check_guarded_memory((Finance *)*(s32 *)directory, (Club *)*(s32 *)(directory + 16));
        check_guarded_memory((Finance *)*(s32 *)directory, (Club *)directory);
    }
    header = font->stages;
    if (header != 0) {
        check_guarded_memory((Finance *)*(s32 *)header, header);
    }
    maxp = font->average_table;
    font->stages = 0;
    if (maxp != 0) {
        check_guarded_memory((Finance *)*(s32 *)maxp, maxp);
    }
    system_metrics = font->field_1c;
    font->average_table = 0;
    if (system_metrics != 0) {
        check_guarded_memory((Finance *)*(s32 *)system_metrics, system_metrics);
    }
    horizontal_metrics = (Finance **)font->field_20;
    font->field_1c = 0;
    if (horizontal_metrics != 0) {
        check_guarded_memory(*horizontal_metrics, (Club *)horizontal_metrics[3]);
        check_guarded_memory(*horizontal_metrics, (Club *)horizontal_metrics[4]);
        check_guarded_memory(*horizontal_metrics, (Club *)horizontal_metrics);
    }
    vertical_metrics = (Finance **)font->field_24;
    font->field_20 = 0;
    if (vertical_metrics != 0) {
        check_guarded_memory(*vertical_metrics, (Club *)vertical_metrics[3]);
        check_guarded_memory(*vertical_metrics, (Club *)vertical_metrics[4]);
        check_guarded_memory(*vertical_metrics, (Club *)vertical_metrics);
    }
    horizontal_header = (Club *)font->field_10;
    font->field_24 = 0;
    if (horizontal_header != 0) {
        check_guarded_memory((Finance *)*(s32 *)horizontal_header, horizontal_header);
    }
    locations = (Finance **)font->field_14;
    if (locations != 0) {
        check_guarded_memory(*locations, (Club *)locations[1]);
        check_guarded_memory(*locations, (Club *)locations);
    }
    kerning = (s32)font->field_2c;
    font->field_14 = 0;
    if (kerning != 0) {
        for (j_2 = 0; j_2 < *(s32 *)(kerning + 6); j_2++) {
            subtable = ((s32 *)*(s32 *)(kerning + 10))[j_2];
            if (*(s16 *)(subtable + 4) == 0) {
                here::fn_00943960(*(s32 *)(subtable + 12));
            }
            check_guarded_memory((Finance *)*(s32 *)subtable, (Club *)subtable);
        }
        check_guarded_memory((Finance *)*(s32 *)kerning, (Club *)*(s32 *)(kerning + 10));
        check_guarded_memory((Finance *)*(s32 *)kerning, (Club *)kerning);
    }
    memory = font->field_5c;
    new_collection = 0;
    if (read_dword(stream) == 0x74746366) {
        new_collection = allocate_guarded_memory((Finance *)memory, 16);
        *(s32 *)new_collection = memory;
        *(s32 *)(new_collection + 4) = read_dword(stream);
        font_total = read_dword(stream);
        *(s32 *)(new_collection + 8) = font_total;
        *(s32 *)(new_collection + 12) = allocate_guarded_memory((Finance *)memory, font_total * 4);
        for (k_2 = 0; k_2 < *(u32 *)(new_collection + 8); k_2++) {
            ((s32 *)*(s32 *)(new_collection + 12))[k_2] = read_dword(stream);
        }
    }
    rewind_stream(stream);
    font->club_id = new_collection;
    if (new_collection != 0) {
        seek_stream(stream, ((s32 *)*(s32 *)(new_collection + 12))[font_number]);
    }
    directory_memory = font->field_5c;
    new_directory = allocate_guarded_memory((Finance *)directory_memory, 20);
    *(s32 *)new_directory = directory_memory;
    *(s32 *)(new_directory + 4) = read_dword(stream);
    *(s16 *)(new_directory + 8) = read_word(stream);
    *(s16 *)(new_directory + 10) = read_word(stream);
    *(s16 *)(new_directory + 12) = read_word(stream);
    *(s16 *)(new_directory + 14) = read_word(stream);
    *(s32 *)(new_directory + 16) = allocate_guarded_memory((Finance *)directory_memory, *(s16 *)(new_directory + 8) * 4);
    for (m_2 = 0; m_2 < *(s16 *)(new_directory + 8); m_2++) {
        ((s32 *)*(s32 *)(new_directory + 16))[m_2] = load_table_record((Finance *)directory_memory, stream);
    }
    *(s32 *)font = new_directory;
    table_count = *(s16 *)(new_directory + 8);
    for (n_2 = 0; n_2 < table_count; n_2++) {
        if (*(s32 *)(((s32 *)*(s32 *)(new_directory + 16))[n_2] + 4) == 0x68656164) {
            head_entry = (s32 *)((s32 *)*(s32 *)(new_directory + 16))[n_2];
            if (head_entry != 0) {
                head_stream = create_data_stream((Finance *)font->field_5c, (s32 *)stream, head_entry[3], head_entry[4], 0, 0);
                head_memory = font->field_5c;
                head_table = allocate_guarded_memory((Finance *)head_memory, 58);
                *(s32 *)head_table = head_memory;
                *(s32 *)(head_table + 4) = read_dword(head_stream);
                *(s32 *)(head_table + 8) = read_dword(head_stream);
                *(s32 *)(head_table + 12) = read_dword(head_stream);
                *(s32 *)(head_table + 16) = read_dword(head_stream);
                *(s16 *)(head_table + 20) = read_word(head_stream);
                *(s16 *)(head_table + 22) = read_word(head_stream);
                *(s32 *)(head_table + 24) = read_dword(head_stream);
                *(s32 *)(head_table + 28) = read_dword(head_stream);
                *(s32 *)(head_table + 32) = read_dword(head_stream);
                *(s32 *)(head_table + 36) = read_dword(head_stream);
                *(s16 *)(head_table + 40) = read_word(head_stream);
                *(s16 *)(head_table + 42) = read_word(head_stream);
                *(s16 *)(head_table + 44) = read_word(head_stream);
                *(s16 *)(head_table + 46) = read_word(head_stream);
                *(s16 *)(head_table + 48) = read_word(head_stream);
                *(s16 *)(head_table + 50) = read_word(head_stream);
                *(s16 *)(head_table + 52) = read_word(head_stream);
                *(s16 *)(head_table + 54) = read_word(head_stream);
                *(s16 *)(head_table + 56) = read_word(head_stream);
                font->stages = (Club *)head_table;
                close_stream(head_stream, 0);
                break;
            }
            break;
        }
    }
    value_10 = *(s32 *)font;
    value_11 = *(s16 *)(value_10 + 8);
    for (n = 0; n < value_11; n++) {
        if (*(s32 *)(((s32 *)*(s32 *)(value_10 + 16))[n] + 4) == 0x68686561) {
            pointer_5 = (s32 *)((s32 *)*(s32 *)(value_10 + 16))[n];
            if (pointer_5 != 0) {
                data_stream_4 = create_data_stream((Finance *)font->field_5c, (s32 *)stream, pointer_5[3], pointer_5[4], 0, 0);
                font->average_table = load_metrics_header((Finance *)font->field_5c, data_stream_4);
                close_stream(data_stream_4, 0);
                break;
            }
            break;
        }
    }
    value_8 = *(s32 *)font;
    value_9 = *(s16 *)(value_8 + 8);
    for (m = 0; m < value_9; m++) {
        if (*(s32 *)(((s32 *)*(s32 *)(value_8 + 16))[m] + 4) == 0x76686561) {
            pointer_4 = (s32 *)((s32 *)*(s32 *)(value_8 + 16))[m];
            if (pointer_4 != 0) {
                data_stream_3 = create_data_stream((Finance *)font->field_5c, (s32 *)stream, pointer_4[3], pointer_4[4], 0, 0);
                font->field_1c = load_metrics_header((Finance *)font->field_5c, data_stream_3);
                close_stream(data_stream_3, 0);
                break;
            }
            break;
        }
    }
    value_7 = *(s32 *)font;
    for (k = 0; k < *(s16 *)(value_7 + 8); k++) {
        if (*(s32 *)(((s32 *)*(s32 *)(value_7 + 16))[k] + 4) == 0x6d617870) {
            pointer_3 = (s32 *)((s32 *)*(s32 *)(value_7 + 16))[k];
            goto L59_l;
        }
    }
    pointer_3 = 0;
L59_l:;
    ;
    data_stream_2 = create_data_stream((Finance *)font->field_5c, (s32 *)stream, pointer_3[3], pointer_3[4], 0, 0);
    pool_2 = font->field_5c;
    guarded_memory_2 = allocate_guarded_memory((Finance *)pool_2, 36);
    *(s32 *)guarded_memory_2 = pool_2;
    *(s32 *)(guarded_memory_2 + 4) = read_dword(data_stream_2);
    *(s16 *)(guarded_memory_2 + 8) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 10) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 12) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 14) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 16) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 18) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 20) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 22) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 24) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 26) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 28) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 30) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 32) = read_word(data_stream_2);
    *(s16 *)(guarded_memory_2 + 34) = read_word(data_stream_2);
    font->field_10 = guarded_memory_2;
    close_stream(data_stream_2, 0);
    value_5 = *(s32 *)font;
    value_6 = *(s16 *)(value_5 + 8);
    for (j = 0; j < value_6; j++) {
        if (*(s32 *)(((s32 *)*(s32 *)(value_5 + 16))[j] + 4) == 0x6c6f6361) {
            pointer_2 = (s32 *)((s32 *)*(s32 *)(value_5 + 16))[j];
            if (pointer_2 != 0) {
                data_stream = create_data_stream((Finance *)font->field_5c, (s32 *)stream, pointer_2[3], pointer_2[4], 0, 0);
                value_4 = pointer_2[4];
                pool = font->field_5c;
                name = *(s16 *)&font->stages->name[50];
                guarded_memory = allocate_guarded_memory((Finance *)pool, 14);
                *(s32 *)guarded_memory = pool;
                value_3 = value_4 >> name + 1;
                *(s16 *)(guarded_memory + 12) = name;
                *(s32 *)(guarded_memory + 8) = value_3;
                *(s32 *)(guarded_memory + 4) = allocate_guarded_memory((Finance *)pool, value_3 * 4);
                if (name == 1) {
                    count_2 = 0;
                    if (value_3 > 0) {
                        do {
                            ((s32 *)*(s32 *)(guarded_memory + 4))[count_2] = read_dword(data_stream);
                            count_2++;
                        } while (count_2 < value_3);
                    }
                } else if (name == 0) {
                    count = 0;
                    if (value_3 > 0) {
                        do {
                            ((s32 *)*(s32 *)(guarded_memory + 4))[count] = (u16)read_word(data_stream) * 2;
                            count++;
                        } while (count < value_3);
                    }
                }
                font->field_14 = guarded_memory;
                close_stream(data_stream, 0);
                break;
            }
            break;
        }
    }
    value = *(s32 *)font;
    value_2 = *(s16 *)(value + 8);
    for (i = 0; i < value_2; i++) {
        if (*(s32 *)(((s32 *)*(s32 *)(value + 16))[i] + 4) == 0x686d7478) {
            pointer = (s32 *)((s32 *)*(s32 *)(value + 16))[i];
            if (pointer != 0 && font->average_table != 0) {
                hmtx_stream = create_data_stream((Finance *)font->field_5c, (s32 *)stream, pointer[3], pointer[4], 0, 0);
                last_glyph = *(u16 *)(font->field_10 + 8);
                metrics_info = font->field_14;
                if (metrics_info != 0) {
                    metrics_count = *(s32 *)(metrics_info + 8);
                    if (metrics_count <= last_glyph) {
                        last_glyph = metrics_count - 1;
                    }
                }
                font->field_20 = load_glyph_metrics((Finance *)font->field_5c, hmtx_stream, last_glyph, *(u16 *)&font->average_table->name[34]);
                close_stream(hmtx_stream, 0);
                metrics_callback = font->year;
                if (metrics_callback != 0) {
                    head = (s32)font->stages;
                    units_per_em = 2048;
                    if (head != 0) {
                        units_per_em = *(u16 *)(head + 22);
                    }
                    ((void (*)(s32, s32, s16, s32))(s32)metrics_callback)((s32)font->field_20, font->field_5c, units_per_em, (s32)&font->group_index);
                    break;
                }
                break;
            }
            break;
        }
    }
    vmtx_entry = (s32 *)find_font_table(font, 0x766d7478);
    if (vmtx_entry != 0 && font->field_1c != 0) {
        vmtx_stream = create_data_stream((Finance *)font->field_5c, (s32 *)stream, vmtx_entry[3], vmtx_entry[4], 0, 0);
        vertical_last = *(u16 *)(font->field_10 + 8);
        vertical_info = font->field_14;
        if (vertical_info != 0) {
            vertical_count = *(s32 *)(vertical_info + 8);
            if (vertical_count <= vertical_last) {
                vertical_last = vertical_count - 1;
            }
        }
        font->field_24 = load_glyph_metrics((Finance *)font->field_5c, vmtx_stream, vertical_last, *(u16 *)&font->field_1c->name[34]);
        close_stream(vmtx_stream, 0);
    }
    kern_entry = (s32 *)find_font_table(font, 0x6b65726e);
    if (kern_entry != 0 && find_font_table(font, 0x66766172) != 0) {
        kern_entry = 0;
    }
    font->field_2c = 0;
    if (kern_entry != 0) {
        kern_stream = create_data_stream((Finance *)font->field_5c, (s32 *)stream, kern_entry[3], kern_entry[4], 0, 0);
        font->field_2c = load_kerning_table((Finance *)font->field_5c, kern_stream);
        close_stream(kern_stream, 0);
    }
    font->competition = create_hinting_context((Finance *)font->field_5c, stream, font);
    post_entry = find_font_table(font, 0x706f7374);
    if (post_entry != 0) {
        seek_stream(stream, *(s32 *)(post_entry + 12) + 8);
        *(s16 *)&font->average_count = read_word(stream);
        *(s16 *)((s32)font + 54) = read_word(stream);
        return;
    }
    *(s16 *)&font->average_count = 0;
    *(s16 *)((s32)font + 54) = 0;
}
