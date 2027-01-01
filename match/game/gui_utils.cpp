// gui_utils.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005ed200 plays
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
namespace here {
    s32 fn_00946540(s32, s32) throw();
}

u32 draw_text_cell(s32 left, s32 top, s32 right, s32 bottom, s32 colour, u32 style, u32 window_colour, u32 font, u16 text_colour, u32 text_object)
{
    CompText *comp_text;
    char *columns;
    columns = (char *)*(s32 *)(&style + 1);
    s32 result = ((T *)page_displays[current_page].display)->draw_text(left, top, right, bottom, 1, 0, (s32)columns, 0, colour, (s32)style, -1);
    comp_text = (CompText *)*(s32 *)(&style + 4);
    if (comp_text != 0) {
        if (get_text_width(*(s32 *)(&style + 2), comp_text->text) <= right - left - 9 && here::fn_00946540((s32)comp_text->text, 10) == 0) {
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
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

u32 draw_sorted_button_grid(s32 left, s32 top, s32 right, s32 bottom, u8 columns, s8 window_style, s16 default_colour, s32 count, s32 items, s32 selected_mask, s32 sorted)
{
    u8 frame[4];
    s32 result;
    ClubScreens *copy;
    s32 value;
    s32 count_2;
    s32 colour_a;
    s32 row_data;
    s32 top_2;
    s32 count_3;
    s32 button_width;
    s32 window;
    s32 value_3;
    s16 yellow_colour_2;
    s16 flags;
    s32 colour_c;
    s32 colour_b;
    s32 bit_mask;
    s32 count_4;
    s32 next_row;
    s32 row_bit;
    s32 column_bit;
    s32 value_8;
    s32 second;
    s32 copy_slot;
    ClubScreens *copy_2;
    s32 count_5;
    ClubScreens *value_11;
    ClubScreens *value_12;
    row_data = 0;
    if (count <= 0 || items == 0) {
        REPORT_ERROR(gui_utils_source, 193);
        result = 0;
    } else {
        copy = (ClubScreens *)new fn_004568f0_005a53c0[count];
        copy_2 = copy;
        if (count > 0) {
            count_5 = count;
            value_11 = copy;
            do {
                value_12 = (ClubScreens *)((s32)value_11 + 212);
                count_5--;
                memcpy((s32 *)value_11, (s32 *)(items + (s32)value_11 - (s32)copy), 212);
                value_11 = value_12;
            } while (count_5 != 0);
            row_data = 0;
            copy_2 = copy;
        }
        if (sorted != row_data && count - 1 > row_data) {
            copy_slot = (s32)copy_2 + 212;
            do {
                next_row = row_data + 1;
                count_4 = next_row;
                second = copy_slot;
                if (next_row < count) {
                    do {
                        if (strcmp((char *)(copy_slot - 208), (char *)(second + 4)) > 0) {
                            copy_page_row(copy_slot - 212, second, 212);
                            row_bit = 1 << row_data;
                            value_8 = row_bit & selected_mask;
                            if (value_8 != 0 && (selected_mask & (column_bit = 1 << count_4)) == 0) {
                                selected_mask = selected_mask + column_bit - row_bit;
                            } else if (value_8 == 0) {
                                bit_mask = 1 << count_4;
                                if ((selected_mask & bit_mask) != 0) {
                                    selected_mask = selected_mask + row_bit - bit_mask;
                                }
                            }
                        }
                        count_4++;
                        second += 212;
                    } while (count_4 < count);
                }
                copy_slot += 212;
                row_data = next_row;
            } while (next_row < count - 1);
            row_data = 0;
        }
        window = ((T *)page_displays[current_page].display)->draw_text(left, top, right, bottom, columns, row_data, window_style, row_data, 1, row_data, -1);
        value = 0;
        top_2 = 0;
        if (count > 0) {
            value_3 = (s32)&copy->field_2;
            count_2 = 0;
            colour_a = 0;
            colour_b = 0;
            count_3 = count;
            button_width = window;
            do {
                if (count_2 % columns == 0 && count_3 < columns) {
                    button_width = (right - columns * 2 - left + 3) / columns;
                    top_2 = (right - (button_width + 2) * count_3 - left + 3) / 2 + left;
                    row_data = button_width + top_2 - 1;
                }
                if ((selected_mask & 1 << count_2) != 0) {
                    yellow_colour_2 = *(s16 *)value_3;
                    if (yellow_colour_2 != 0) {
                        colour_c = 2082;
                    } else {
                        yellow_colour_2 = yellow_colour;
                        colour_c = 2082;
                    }
                } else {
                    yellow_colour_2 = *(s16 *)value_3;
                    if (yellow_colour_2 != 0) {
                        colour_c = 34;
                    } else {
                        yellow_colour_2 = light_grey_colour;
                        colour_c = 34;
                    }
                }
                flags = *(s16 *)(value_3 - 2);
                if (flags == -1) {
                    flags = default_colour;
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, top_2, 0, row_data, 0, colour_a, colour_b, colour_c, navy_colour, navy_colour, 12, flags, yellow_colour_2, (char *)(value_3 + 2), 0, *(s32 *)(value_3 + 202), *(s32 *)(value_3 + 206), window);
                if (top_2 != 0 && row_data != 0) {
                    top_2 = top_2 + button_width + 2;
                    row_data = button_width + row_data + 2;
                }
                colour_a++;
                if (colour_a == columns) {
                    colour_a = 0;
                    colour_b++;
                }
                count_2++;
                count_3--;
                value_3 += 212;
            } while (count_2 < count);
            value = 0;
        }
        delete[] (fn_004568f0_005a53c0 *)copy;
        result = 1;
    }
    return result;
}

// fn_005ed780 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s8, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { s16 id; s16 colour; u8 name[200]; s32 x204; s32 x208; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
typedef fn_004568f0_005a53c0 Row;
void before() {}

u32 fn_005ed780(Row *entries, s32 count, s32 current_id, s32 *top_y, s32 *bottom_y, s8 round_up)
{
    // guard 0x00b0be34
    static s16 g_00b0be36 = make_pixel_colour(32, 0, 96, 0);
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
            ((T *)page_displays[current_page].display)->draw_text(100, *top_y, 790, *top_y + 35, 1, 0, 1, 0, 2, 0, -1);
            row = *top_y + 35;
            win = ((T *)page_displays[current_page].display)->draw_text(100, *top_y, 790, row, per, 0, 1, 0, 1, 0, -1);
            *top_y += 45;
            row = 0;
        } else if (n == per) {
            ((T *)page_displays[current_page].display)->draw_text(100, *bottom_y - 35, 790, *bottom_y, 1, 0, 1, 0, 2, 0, -1);
            win = ((T *)page_displays[current_page].display)->draw_text(100, row = *bottom_y - 35, 790, *bottom_y, (s8)(count - per), 0, 1, 0, 1, 0, -1);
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
            ((T *)page_displays[current_page].display)->draw_text_box(0x4002, 0, 0, 0, 0, row, 0, flags | 48, g_00b0be36, g_00b0be36, 12, id, colour, (s32)item->name, 0, item->x204, item->x208, win);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, row, 0, flags | 48, g_00b0be36, g_00b0be36, 12, id, colour, (s32)item->name, 0, item->x204, item->x208, win);
        }
        row++;
    }
    delete[] rows;
    return 1;
}

// fn_005edcc0 exact
struct T {
    u32 draw_text(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);  // fn_0055fba0
    u32 add_button(u32, u32, u32, u32, u16, u32, u32, u16, u32, u32, u32);  // fn_008040a0
    u32 add_label(u32, u32, u32, u32, u16, u32, u32, u16, u32);  // fn_00804100
};

u32 add_back_next_buttons(s32 has_back, s32 has_next)
{
    char frame[2004];
    frame[0] = 1;
    frame[1] = 1;
    frame[2] = 3;
    frame[3] = 1;
    u32 h = ((T *)page_displays[(u32)(s32)current_page].display)->draw_text(0x64u, 0x22bu, 0x316u, 0x24eu, 2u, (u32)&frame[2], 1u, 0u, 1u, 0u, 0xffffffffu);
    format_text(&frame[4], back_label);
    if (has_back != 0) {
        ((T *)&screens)->add_button(h, 0u, 0u, 0x30u, (u32)grey_colour, 0x0cu, 3u, (u32)light_grey_colour, (u32)&frame[4], 0xfffffffeu, 0u);
    } else {
        ((T *)&screens)->add_label(h, 0u, 0u, 0x30u, (u32)grey_colour, 0x2cu, 3u, (u32)light_grey_colour, (u32)&frame[4]);
    }
    format_text(&frame[4], next_label);
    if (has_next != 0) {
        ((T *)&screens)->add_button(h, 1u, 0u, 0x30u, (u32)has_next & 0xffff0000u | (u32)grey_colour, 0x0cu, 3u, (u32)light_grey_colour, (u32)&frame[4], 0xfffffffdu, 0u);
        return 1;
    }
    ((T *)&screens)->add_label(h, 1u, 0u, 0x30u, (u32)grey_colour, 0x2cu, 3u, (u32)light_grey_colour, (u32)&frame[4]);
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
u32 GuiUtils::setup_widget(s32 value, s32 value_2, s16 value_3, s32 value_4, u32 value_5, u32 value_6, u32 value_7, u32 value_8, u32 value_9, u32 value_10, u32 value_11, u32 value_12, u32 value_13, u32 value_14, u32 value_15, u32 value_16, char *text, u32 value_17, u32 value_18, u32 value_19, u32 value_20)
{
    GuiUtils *self = this;
    char *text_2;
    s16 value_21;
    s32 value_22;
    s32 value_23;
    u8 value_24;
    s32 value_25;
    s32 area_offset;
    s16 area_index;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s16 value_31;
    s32 value_32;
    s32 value_33;
    s16 value_34;
    s16 value_35;
    s32 value_36;
    s32 value_37;
    s16 value_38;
    s32 value_39;
    s32 value_40;
    char *empty_text_2;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s16 value_45;
    s16 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    char *out;
    s32 font;
    char *empty_text_3;
    s32 widget_flags;
    s32 value_52;
    s32 value_53;
    value_53 = value_5;
    widget_flags = *(s32 *)(&value_8 + 3);
    self->field_0 = value;
    value_52 = value_7;
    self->field_4 = value_2;
    self->field_184 = 0;
    if (value_53 > value_52 && ((widget_flags & 1024) == 0 || (widget_flags & 0x4000) != 0)) {
        copy_page_row((u32)&value_5, (u32)&value_7, 4);
    }
    if ((s32)value_6 > (s32)value_8 && ((widget_flags & 1024) == 0 || (widget_flags & 0x4000) != 0)) {
        copy_page_row((u32)&value_6, (u32)&value_8, 4);
    }
    value_5 = (s32)value_5 > 0 ? (s32)value_5 : 0;
    value_40 = (s32)value_6 > 0 ? (s32)value_6 : 0;
    value_6 = value_40;
    if ((s32)value_7 >= 799) {
        value_7 = 799;
    }
    if ((s32)value_8 >= 599) {
        value_8 = 599;
    }
    area_index = *(s16 *)(&value_8 + 13);
    if (area_index != -1 && *(s16 *)((area_offset = area_index * 3057) + self->field_0 + 526) != -1) {
        empty_text_3 = (char *)*(s32 *)(&value_8 + 9);
        if (empty_text_3 == 0) {
            empty_text_3 = empty_text;
        }
        out = (char *)((s32)self + 128);
        print_to_text(out, setup_widget_text_1, empty_text_3);
        font = *(s32 *)(&value_8 + 7);
        if (get_text_width(font, out) + 15 > 125) {
            value_48 = get_text_width(font, out) + 15;
        } else {
            value_48 = 125;
        }
        value_50 = self->field_0;
        value_49 = area_offset + value_50 + 8;
        if (value_48 > *(s32 *)(area_offset + value_50 + 8)) {
            *(s32 *)value_49 = value_48;
        }
        value_43 = self->field_0;
        value_42 = area_offset + value_43;
        if (*(s8 *)(area_offset + value_43 + 2987) == 1) {
            *(s32 *)(&value_8 + 1) = 0;
        } else {
            value_47 = self->field_4;
            value_44 = 0;
            *(s16 *)(value_42 + 2936) = 0;
            while (1) {
                value_46 = *(s16 *)(value_42 + 2936);
                if (value_46 < *(s16 *)(value_42 + 2932)) {
                    value_45 = ((s16 *)value_42)[value_46 + 265];
                    *(s16 *)(value_42 + 2936) = value_46 + 1;
                    if (value_45 != -1) {
                        value_44 = *(s32 *)(value_47 + value_45 * 396 + 32);
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            }
            *(s32 *)(&value_8 + 1) = (value_44 + 1) % *(u8 *)(value_42 + 2987);
        }
        value_25 = self->field_0;
        value_24 = *(u8 *)(area_offset + value_25 + 2988);
        value_23 = value_24;
        value_41 = *(s32 *)(area_offset + value_25 + 12);
        *(s32 *)(area_offset + self->field_0 + 12) = get_font_height(*(s32 *)(&value_8 + 7)) + value_41 + 6;
        if (value_23 % 2 != 0) {
            self->field_184 = 1;
        }
        *(s8 *)(area_offset + self->field_0 + 2988) = value_24 + 1;
        value_40 = value_6;
    } else {
        empty_text_2 = (char *)*(s32 *)(&value_8 + 9);
        if (empty_text_2 == 0) {
            empty_text_2 = empty_text;
        }
        value_23 = *(s32 *)(&value_8 + 2);
        strcpy((char *)((s32)self + 128), empty_text_2);
    }
    self->field_70 = value_3;
    value_39 = value_5;
    self->field_14 = value_40;
    self->field_30 = value_40;
    value_38 = *(s16 *)(&value_8 + 4);
    self->field_c = value_4;
    value_37 = value_8;
    self->field_10 = value_39;
    self->field_28 = value_39;
    value_36 = *(s32 *)(&value_8 + 3);
    self->field_72 = value_38;
    value_35 = *(s16 *)(&value_8 + 7);
    value_22 = value_7;
    value_28 = *(s32 *)(&value_8 + 1);
    self->field_1c = value_37;
    self->field_34 = value_37;
    value_34 = *(s16 *)(&value_8 + 5);
    self->field_38 = value_36;
    value_33 = *(s32 *)(&value_8 + 6);
    self->field_76 = value_35;
    value_32 = *(s32 *)(&value_8 + 11);
    self->field_74 = value_34;
    value_31 = *(s16 *)(&value_8 + 8);
    self->field_3c = value_33;
    value_30 = *(s32 *)(&value_8 + 10);
    self->field_8 = value_32;
    value_29 = *(s32 *)(&value_8 + 12);
    self->field_78 = value_31;
    self->field_40 = value_30;
    self->field_48 = value_29;
    value_21 = *(s16 *)(&value_8 + 13);
    self->field_18 = value_22;
    self->field_20 = value_28;
    self->field_24 = value_23;
    self->field_2c = value_22;
    text_2 = (char *)*(s32 *)(&value_8 + 9);
    self->field_44 = -1;
    self->field_180 = 0;
    self->field_4c = 0;
    self->field_7a = value_21;
    self->field_7c = -1;
    self->field_188 = 0;
    self->field_50 = current_tick_count;
    self->field_7e = -1;
    self->field_5c = 0;
    if (text_2 != 0 && (s8)(value_4 & 8) != 0) {
        self->field_54 = text_2;
    } else {
        self->field_54 = 0;
    }
    if ((s8)(value_4 & 8) != 0) {
        if ((s8)(value_4 & 16) != 0) {
            self->field_44 = strlen((char *)((s32)self + 128));
        }
    }
    return 0;
}
