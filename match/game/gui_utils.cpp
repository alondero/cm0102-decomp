// gui_utils.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005ed200 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 find_character_in_text(s32, s32) throw();  // fn_00946540
}

u32 draw_text_cell(s32 left, s32 top, s32 right, s32 bottom, s32 colour, u32 style, u32 window_colour, u32 font, u16 text_colour, u32 text_object)
{
    CompText *comp_text;
    char *columns;
    columns = (char *)*(s32 *)(&style + 1);
    s32 result = ((T *)page_displays[current_page].display)->create_area(left, top, right, bottom, 1, 0, (s32)columns, 0, colour, (s32)style, -1);
    comp_text = (CompText *)*(s32 *)(&style + 4);
    if (comp_text != 0) {
        if (get_text_width(*(s32 *)(&style + 2), comp_text->text) <= right - left - 9 && here::find_character_in_text((s32)comp_text->text, 10) == 0) {
            style = (s32)(columns - 1) / 2;
            comp_text->draw_wrapped_text(result, left + 5, right - 5, (u32)&style, *(s32 *)(&style + 2), *(s32 *)(&style + 3), 1, 0);
            return 1;
        }
        style = 0;
        comp_text->draw_wrapped_text(result, left + 5, right - 5, (u32)&style, *(s32 *)(&style + 2), *(s32 *)(&style + 3), 0, columns);
    }
    return 1;
}

// fn_005ed300 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

u32 draw_sorted_button_grid(s32 left, s32 top, s32 right, s32 bottom, u8 columns, s8 window_style, s16 default_colour, s32 count, s32 items, s32 selected_mask, s32 sorted)
{
    u8 frame[4];
    s32 result;
    ClubScreens *button_items;
    s32 value;
    s32 item_index;
    s32 grid_column;
    s32 row_index_or_button_right;
    s32 button_left;
    s32 items_left;
    s32 button_width;
    s32 grid_widget;
    s32 item_colour_address;
    s16 text_colour;
    s16 fill_colour;
    s32 box_style_flags;
    s32 grid_row;
    s32 other_selection_bit;
    s32 other_index;
    s32 next_row;
    s32 current_bit;
    s32 other_bit;
    s32 current_selected;
    s32 other_item_address;
    s32 following_item_address;
    ClubScreens *button_items_base;
    s32 copies_left;
    ClubScreens *copy_cursor;
    ClubScreens *next_copy;
    row_index_or_button_right = 0;
    if (count <= 0 || items == 0) {
        REPORT_ERROR(gui_utils_source, 193);
        result = 0;
    } else {
        button_items = (ClubScreens *)new PageTabObject[count];
        button_items_base = button_items;
        if (count > 0) {
            copies_left = count;
            copy_cursor = button_items;
            do {
                next_copy = (ClubScreens *)((s32)copy_cursor + 212);
                copies_left--;
                memcpy((s32 *)copy_cursor, (s32 *)(items + (s32)copy_cursor - (s32)button_items), 212);
                copy_cursor = next_copy;
            } while (copies_left != 0);
            row_index_or_button_right = 0;
            button_items_base = button_items;
        }
        if (sorted != row_index_or_button_right && count - 1 > row_index_or_button_right) {
            following_item_address = (s32)button_items_base + 212;
            do {
                next_row = row_index_or_button_right + 1;
                other_index = next_row;
                other_item_address = following_item_address;
                if (next_row < count) {
                    do {
                        if (strcmp((char *)(following_item_address - 208), (char *)(other_item_address + 4)) > 0) {
                            swap_bytes(following_item_address - 212, other_item_address, 212);
                            current_bit = 1 << row_index_or_button_right;
                            current_selected = current_bit & selected_mask;
                            if (current_selected != 0 && (selected_mask & (other_bit = 1 << other_index)) == 0) {
                                selected_mask = selected_mask + other_bit - current_bit;
                            } else if (current_selected == 0) {
                                other_selection_bit = 1 << other_index;
                                if ((selected_mask & other_selection_bit) != 0) {
                                    selected_mask = selected_mask + current_bit - other_selection_bit;
                                }
                            }
                        }
                        other_index++;
                        other_item_address += 212;
                    } while (other_index < count);
                }
                following_item_address += 212;
                row_index_or_button_right = next_row;
            } while (next_row < count - 1);
            row_index_or_button_right = 0;
        }
        grid_widget = ((T *)page_displays[current_page].display)->create_area(left, top, right, bottom, columns, row_index_or_button_right, window_style, row_index_or_button_right, 1, row_index_or_button_right, -1);
        value = 0;
        button_left = 0;
        if (count > 0) {
            item_colour_address = (s32)&button_items->field_2;
            item_index = 0;
            grid_column = 0;
            grid_row = 0;
            items_left = count;
            button_width = grid_widget;
            do {
                if (item_index % columns == 0 && items_left < columns) {
                    button_width = (right - columns * 2 - left + 3) / columns;
                    button_left = (right - (button_width + 2) * items_left - left + 3) / 2 + left;
                    row_index_or_button_right = button_width + button_left - 1;
                }
                if ((selected_mask & 1 << item_index) != 0) {
                    text_colour = *(s16 *)item_colour_address;
                    if (text_colour != 0) {
                        box_style_flags = 2082;
                    } else {
                        text_colour = yellow_colour;
                        box_style_flags = 2082;
                    }
                } else {
                    text_colour = *(s16 *)item_colour_address;
                    if (text_colour != 0) {
                        box_style_flags = 34;
                    } else {
                        text_colour = light_grey_colour;
                        box_style_flags = 34;
                    }
                }
                fill_colour = *(s16 *)(item_colour_address - 2);
                if (fill_colour == -1) {
                    fill_colour = default_colour;
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, button_left, 0, row_index_or_button_right, 0, grid_column, grid_row, box_style_flags, navy_colour, navy_colour, 12, fill_colour, text_colour, (char *)(item_colour_address + 2), 0, *(s32 *)(item_colour_address + 202), *(s32 *)(item_colour_address + 206), grid_widget);
                if (button_left != 0 && row_index_or_button_right != 0) {
                    button_left = button_left + button_width + 2;
                    row_index_or_button_right = button_width + row_index_or_button_right + 2;
                }
                grid_column++;
                if (grid_column == columns) {
                    grid_column = 0;
                    grid_row++;
                }
                item_index++;
                items_left--;
                item_colour_address += 212;
            } while (item_index < count);
            value = 0;
        }
        delete[] (PageTabObject *)button_items;
        result = 1;
    }
    return result;
}

// fn_005ed780 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, s8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
struct PageTabObject {  // fn_004568f0_005a53c0
    s16 id;
    s16 colour;
    u8 name[200];
    s32 x204;
    s32 x208;
    PageTabObject();
    ~PageTabObject() {}
};
typedef PageTabObject Row;
void before() {}

u32 draw_two_row_page_tabs(Row *entries, s32 count, s32 current_id, s32 *top_y, s32 *bottom_y, s8 round_up)  // fn_005ed780
{
    // guard 0x00b0be34
    static s16 list_violet_colour = make_pixel_colour(32, 0, 96, 0);  // g_00b0be36
    if (entries == 0) {
        REPORT_ERROR(gui_utils_source, 350);
        return 0;
    }
    if (count > 12) {
        REPORT_ERROR(gui_utils_source, 358);
        return 0;
    }
    if (top_y == 0 || bottom_y == 0) {
        REPORT_ERROR(gui_utils_source, 366);
        return 0;
    }
    Row *rows = new Row[count];
    s32 pass;
    s32 n;
    s32 i;
    s32 key;
    for (pass = 1, n = 0; pass <= 2; pass++) {
        for (i = 0; i < count; i++) {
            if (pass == 1) {
                if (entries[i].x208 == current_id) {
                    key = entries[i].x204;
                    break;
                }
            } else if (pass == 2) {
                rows[n++] = entries[i];
            }
        }
    }
    s32 per;
    if (count > 5) {
        if (round_up != 0) {
            per = (count + 1) / 2;
        } else {
            per = count / 2;
        }
    } else {
        per = count;
    }
    s32 row;
    s32 win;
    for (n = 0; n < count; n++) {
        if (n == 0) {
            ((Display *)page_displays[current_page].display)->create_area(100, *top_y, 790, *top_y + 35, 1, 0, 1, 0, 2, 0, -1);
            row = *top_y + 35;
            win = ((T *)page_displays[current_page].display)->create_area(100, *top_y, 790, row, per, 0, 1, 0, 1, 0, -1);
            *top_y += 45;
            row = 0;
        } else if (n == per) {
            ((Display *)page_displays[current_page].display)->create_area(100, *bottom_y - 35, 790, *bottom_y, 1, 0, 1, 0, 2, 0, -1);
            win = ((T *)page_displays[current_page].display)->create_area(100, row = *bottom_y - 35, 790, *bottom_y, (s8)(count - per), 0, 1, 0, 1, 0, -1);
            *bottom_y -= 45;
            row = 0;
        }
        Row *item = &rows[n];
        s16 colour;
        s32 flags;
        if (item->x208 == current_id) {
            flags = 0x800;
            if (item->colour != 0) colour = item->colour; else colour = yellow_colour;
        } else if (item->x204 == key) {
            flags = 0;
            if (item->colour != 0) colour = item->colour; else colour = light_grey_colour;
        } else {
            flags = 0;
            if (item->colour != 0) colour = item->colour; else colour = pale_cyan_colour;
        }
        s16 id = item->id;
        if (id == -1) id = 1;
        if (item->x204 != 0 && item->x204 != key) {
            ((T *)page_displays[current_page].display)->draw_text_box(0x4002, 0, 0, 0, 0, row, 0, flags | 48, list_violet_colour, list_violet_colour, 12, id, colour, (s32)item->name, 0, item->x204, item->x208, win);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, row, 0, flags | 48, list_violet_colour, list_violet_colour, 12, id, colour, (s32)item->name, 0, item->x204, item->x208, win);
        }
        row++;
    }
    delete[] rows;
    return 1;
}

// fn_005edcc0 exact
struct T {
    u32 create_area(u32, u32, u32, u32, u8, u32, u8, u32, u32, s16, s16);  // fn_0055fba0
};

u32 add_back_next_buttons(s32 has_back, s32 has_next)
{
    char frame[2004];
    frame[0] = 1;
    frame[1] = 1;
    frame[2] = 3;
    frame[3] = 1;
    u32 h = ((T *)page_displays[(u32)(s32)current_page].display)->create_area(0x64u, 0x22bu, 0x316u, 0x24eu, 2u, (u32)&frame[2], 1u, 0u, 1u, 0u, 0xffffffffu);
    format_text(&frame[4], back_label);
    if (has_back != 0) {
        ((SearchEditSession *)&screens)->add_button(h, 0u, 0u, 0x30u, (u32)grey_colour, 0x0cu, 3u, (u32)light_grey_colour, (char *)&frame[4], 0xfffffffeu, 0u);
    } else {
        ((SearchEditSession *)&screens)->add_label(h, 0u, 0u, 0x30u, (u32)grey_colour, 0x2cu, 3u, (u32)light_grey_colour, (char *)&frame[4]);
    }
    format_text(&frame[4], next_label);
    if (has_next != 0) {
        ((SearchEditSession *)&screens)->add_button(h, 1u, 0u, 0x30u, (u32)has_next & 0xffff0000u | (u32)grey_colour, 0x0cu, 3u, (u32)light_grey_colour, (char *)&frame[4], 0xfffffffdu, 0u);
        return 1;
    }
    ((SearchEditSession *)&screens)->add_label(h, 1u, 0u, 0x30u, (u32)grey_colour, 0x2cu, 3u, (u32)light_grey_colour, (char *)&frame[4]);
    return 1;
}

// fn_005ede20 plays
u32 add_page_buttons(s32 right, s32 top, s16 page, s16 page_count, s32 first_action, s32 previous_action, s32 next_action, s32 last_action)
{
    if (last_action != 0) {
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 47);
            screens.draw_button(right - 20, top, right, top + 20, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, page < page_count ? last_action : 0, 0);
            right -= 22;
        } else {
            screens.draw_button(right - 20, top, right, top + 20, 48, navy_colour, 12, 1, light_grey_colour, next_button_text, page < page_count ? last_action : 0, 0);
            right -= 22;
        }
    }
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 43);
        screens.draw_button(right - 20, top, right, top + 20, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, page < page_count ? next_action : 0, 0);
    } else {
        screens.draw_button(right - 20, top, right, top + 20, 48, navy_colour, 12, 1, light_grey_colour, page_buttons_text_1, page < page_count ? next_action : 0, 0);
    }
    s32 bottom = top + 20;
    s32 right_2 = right - 22;
    format_text(text_buffer, page_buttons_text_2, page_count, page_count);
    s32 label_width = get_text_width(2, text_buffer) + 10;
    format_text(text_buffer, page_buttons_text_2, page, page_count);
    s32 left = right_2 - label_width;
    screens.draw_label(left, top, right_2, bottom, 2, 0, 12, 2, yellow_colour, text_buffer, 1);
    s32 right_3 = left - 2;
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 42);
        screens.draw_button(right_3 - 20, top, right_3, bottom, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, page > 1 ? previous_action : 0, 0);
    } else {
        screens.draw_button(right_3 - 20, top, right_3, bottom, 48, navy_colour, 12, 1, light_grey_colour, page_buttons_text_3, page > 1 ? previous_action : 0, 0);
    }
    right_3 -= 22;
    if (first_action != 0) {
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 46);
            screens.draw_button(right_3 - 20, top, right_3, bottom, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, page > 1 ? first_action : 0, 0);
            return right_3 - 20;
        }
        screens.draw_button(right_3 - 20, top, right_3, bottom, 48, navy_colour, 12, 1, light_grey_colour, previous_button_text, page > 1 ? first_action : 0, 0);
    }
    return right_3 - 20;
}

// fn_005ee150 plays
u32 GuiUtils::setup_widget(s32 area_table, s32 widget_table, s16 widget_number, s32 kind, u32 left, u32 top, u32 right, u32 bottom, u32 column, u32 row, u32 style, u32 colour, u32 colour_2, u32 align, u32 font_number, u32 text_colour, char *text, u32 value_17, u32 action, u32 value_19, u32 area_number)
{
    GuiUtils *self = this;
    char *text_2;
    s16 widget_area_number;
    s32 final_right;
    s32 row_or_line_count;
    u8 old_line_count;
    s32 areas_for_lines;
    s32 area_offset;
    s16 area_index;
    s32 widget_column;
    s32 value_29;
    s32 value_30;
    s16 widget_text_colour;
    s32 widget_action;
    s32 widget_align;
    s16 widget_second_colour;
    s16 widget_font;
    s32 widget_flags_copy;
    s32 final_bottom;
    s16 widget_colour;
    s32 final_left;
    s32 clipped_top;
    char *empty_text_2;
    s32 old_area_height;
    s32 area_address;
    s32 areas_for_columns;
    s32 previous_column;
    s16 widget_index;
    s16 area_widget_position;
    s32 widgets_base;
    s32 wanted_width;
    s32 area_width_address;
    s32 areas_for_width;
    char *out;
    s32 font;
    char *empty_text_3;
    s32 widget_flags;
    s32 given_right;
    s32 given_left;
    given_left = left;
    widget_flags = *(s32 *)(&bottom + 3);
    self->field_0 = area_table;
    given_right = right;
    self->field_4 = widget_table;
    self->field_184 = 0;
    if (given_left > given_right && ((widget_flags & 1024) == 0 || (widget_flags & 0x4000) != 0)) {
        swap_bytes((u32)&left, (u32)&right, 4);
    }
    if ((s32)top > (s32)bottom && ((widget_flags & 1024) == 0 || (widget_flags & 0x4000) != 0)) {
        swap_bytes((u32)&top, (u32)&bottom, 4);
    }
    left = (s32)left > 0 ? (s32)left : 0;
    clipped_top = (s32)top > 0 ? (s32)top : 0;
    top = clipped_top;
    if ((s32)right >= 799) {
        right = 799;
    }
    if ((s32)bottom >= 599) {
        bottom = 599;
    }
    area_index = *(s16 *)(&bottom + 13);
    if (area_index != -1 && *(s16 *)((area_offset = area_index * 3057) + self->field_0 + 526) != -1) {
        empty_text_3 = (char *)*(s32 *)(&bottom + 9);
        if (empty_text_3 == 0) {
            empty_text_3 = empty_text;
        }
        out = (char *)((s32)self + 128);
        print_to_text(out, setup_widget_text_1, empty_text_3);
        font = *(s32 *)(&bottom + 7);
        if (get_text_width(font, out) + 15 > 125) {
            wanted_width = get_text_width(font, out) + 15;
        } else {
            wanted_width = 125;
        }
        areas_for_width = self->field_0;
        area_width_address = area_offset + areas_for_width + 8;
        if (wanted_width > *(s32 *)(area_offset + areas_for_width + 8)) {
            *(s32 *)area_width_address = wanted_width;
        }
        areas_for_columns = self->field_0;
        area_address = area_offset + areas_for_columns;
        if (*(s8 *)(area_offset + areas_for_columns + 2987) == 1) {
            *(s32 *)(&bottom + 1) = 0;
        } else {
            widgets_base = self->field_4;
            previous_column = 0;
            *(s16 *)(area_address + 2936) = 0;
            while (1) {
                area_widget_position = *(s16 *)(area_address + 2936);
                if (area_widget_position < ((Area *)area_address)->row_count) {
                    widget_index = ((s16 *)area_address)[area_widget_position + 265];
                    *(s16 *)(area_address + 2936) = area_widget_position + 1;
                    if (widget_index != -1) {
                        previous_column = *(s32 *)(widgets_base + widget_index * 396 + 32);
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            }
            *(s32 *)(&bottom + 1) = (previous_column + 1) % ((Area *)area_address)->column_count;
        }
        areas_for_lines = self->field_0;
        old_line_count = *(u8 *)(area_offset + areas_for_lines + 2988);
        row_or_line_count = old_line_count;
        old_area_height = *(s32 *)(area_offset + areas_for_lines + 12);
        *(s32 *)(area_offset + self->field_0 + 12) = get_font_height(*(s32 *)(&bottom + 7)) + old_area_height + 6;
        if (row_or_line_count % 2 != 0) {
            self->field_184 = 1;
        }
        *(s8 *)(area_offset + self->field_0 + 2988) = old_line_count + 1;
        clipped_top = top;
    } else {
        empty_text_2 = (char *)*(s32 *)(&bottom + 9);
        if (empty_text_2 == 0) {
            empty_text_2 = empty_text;
        }
        row_or_line_count = *(s32 *)(&bottom + 2);
        strcpy((char *)((s32)self + 128), empty_text_2);
    }
    self->field_70 = widget_number;
    final_left = left;
    self->field_14 = clipped_top;
    self->field_30 = clipped_top;
    widget_colour = *(s16 *)(&bottom + 4);
    self->field_c = kind;
    final_bottom = bottom;
    self->field_10 = final_left;
    self->field_28 = final_left;
    widget_flags_copy = *(s32 *)(&bottom + 3);
    self->field_72 = widget_colour;
    widget_font = *(s16 *)(&bottom + 7);
    final_right = right;
    widget_column = *(s32 *)(&bottom + 1);
    self->field_1c = final_bottom;
    self->field_34 = final_bottom;
    widget_second_colour = *(s16 *)(&bottom + 5);
    self->field_38 = widget_flags_copy;
    widget_align = *(s32 *)(&bottom + 6);
    self->field_76 = widget_font;
    widget_action = *(s32 *)(&bottom + 11);
    self->field_74 = widget_second_colour;
    widget_text_colour = *(s16 *)(&bottom + 8);
    self->field_3c = widget_align;
    value_30 = *(s32 *)(&bottom + 10);
    self->field_8 = widget_action;
    value_29 = *(s32 *)(&bottom + 12);
    self->field_78 = widget_text_colour;
    self->field_40 = value_30;
    self->field_48 = value_29;
    widget_area_number = *(s16 *)(&bottom + 13);
    self->field_18 = final_right;
    self->field_20 = widget_column;
    self->field_24 = row_or_line_count;
    self->field_2c = final_right;
    text_2 = (char *)*(s32 *)(&bottom + 9);
    self->field_44 = -1;
    self->field_180 = 0;
    self->field_4c = 0;
    self->field_7a = widget_area_number;
    self->field_7c = -1;
    self->field_188 = 0;
    self->field_50 = current_tick_count;
    self->field_7e = -1;
    self->field_5c = 0;
    if (text_2 != 0 && (s8)(kind & 8) != 0) {
        self->field_54 = text_2;
    } else {
        self->field_54 = 0;
    }
    if ((s8)(kind & 8) != 0) {
        if ((s8)(kind & 16) != 0) {
            self->field_44 = strlen((char *)((s32)self + 128));
        }
    }
    return 0;
}
