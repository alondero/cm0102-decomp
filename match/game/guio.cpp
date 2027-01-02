// guio.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005ee4a0 exact
void Guio::get_widget_properties(s32 flags_out, s32 left_out, s32 top_out, s32 right_out, s32 bottom_out, s32 value_6, s32 value_7, s32 value_8, s32 value_9, s32 value_10, s32 value_11, s32 value_12, s32 value_13, s32 value_14, s32 value_15, s32 value_16, s32 value_17, s32 linked_widget_2, s32 value_19)
{
    *(s32 *)flags_out = this->flags;
    *(s32 *)left_out = this->left;
    *(s32 *)top_out = this->top;
    *(s32 *)right_out = this->right;
    *(s32 *)bottom_out = this->bottom;
    *(s32 *)value_6 = this->field_20;
    *(s32 *)value_7 = this->field_24;
    *(s32 *)value_8 = *(s32 *)&this->style_flags;
    *(s16 *)value_9 = this->fill_colour;
    *(s16 *)value_10 = this->field_74;
    *(s32 *)value_11 = this->field_3c;
    *(s16 *)value_12 = this->field_76;
    *(s16 *)value_13 = this->text_colour;
    *(s32 *)value_14 = (s32)&this->image_path;
    *(s32 *)value_15 = this->field_40;
    *(s32 *)value_16 = this->field_8;
    *(s32 *)value_17 = this->field_48;
    *(s16 *)linked_widget_2 = this->linked_widget;
    *(s32 *)value_19 = (s32)this->field_54;
    s16 linked_area = *(s16 *)linked_widget_2;
    if (linked_area != -1 && *(s16 *)(linked_area * 3057 + this->area_table + 526) != -1) {
        *(s32 *)value_14 = (s32)this + 133;
    }
}

// fn_005ee590 plays
namespace here {
    void draw_panel(s32, s32, s32, s32, s32, u16, s16);  // fn_005e5df0
    void draw_text_in_box(s32, s32, s32, s32, s32, u16, u16, s32, s32);  // fn_005e6d80
}

s32 Guio::draw_widget(s32 reload)
{
    Guio *self = this;
    s32 popup_y;
    s32 popup_x;
    s32 marker_position;
    s32 widget_flags;
    s32 minus_one;
    s32 pressed_offset;
    s8 label_character;
    s16 icon_colour;
    s32 icon_y;
    VirtualTable *icon_x;
    VirtualTable *right_arrow_x;
    s32 right_edge;
    VirtualTable *left_arrow_x;
    VirtualTable *down_arrow_x;
    VirtualTable *up_arrow_x;
    char *right_label;
    s32 anchor_x;
    char *left_label;
    s32 *area_rectangle;
    s32 area_table_address;
    s32 area_offset;
    char *down_label;
    s32 anchor_y;
    char *up_label;
    s16 arrow_colour;
    s16 area_index;
    s16 fill_colour;
    s32 draw_style;
    char *widget_image;
    char *picture_path;
    char *previous_cached_image;
    char *loaded_image;
    char *cached_image;
    char *old_saved_image;
    marker_position = -1;
    if (self->field_184 != 0) {
        self->field_184 = 0;
        self->fill_colour = scale_pixel_colour(self->fill_colour, 110, 0);
    }
    old_saved_image = self->saved_image;
    if (old_saved_image != 0 && reload != 0) {
        free_image(old_saved_image);
        self->saved_image = 0;
    }
    if ((s8)(self->style_flags & 16) == 0 && self->saved_image == 0) {
        self->saved_image = copy_screen_area(self->left, self->top, self->right, self->bottom, 0);
    }
    if ((self->flags & 1024) != 0 && self->text == 0) {
        picture_path = (char *)&self->image_path;
        if (strcmp(loaded_image_path, picture_path) == 0 && (cached_image = shared_widget_picture) != 0) {
            self->text = cached_image;
            widget_image_use_count++;
        } else {
            loaded_image = load_image_file(picture_path, 0);
            self->text = loaded_image;
            if (loaded_image != 0 && widget_image_use_count == 0) {
                previous_cached_image = shared_widget_picture;
                if (previous_cached_image != 0) {
                    free_image(previous_cached_image);
                }
                shared_widget_picture = self->text;
                strcpy(loaded_image_path, picture_path);
                widget_image_use_count = 1;
            }
        }
    }
    widget_image = self->text;
    if (widget_image != 0) {
        draw_saved_image((VirtualTable *)self->left, self->top, widget_image);
    }
    draw_style = *(s32 *)&self->style_flags;
    fill_colour = self->fill_colour;
    pressed_offset = 0;
    if (self->is_highlighted != 0) {
        fill_colour = self->field_74;
        if ((s8)(draw_style & 32) != 0 && (s8)(*(s8 *)&self->flags & 4) == 0) {
            draw_style = draw_style | 64;
        }
    }
    if ((s8)(draw_style & 64) != 0) {
        pressed_offset = 2;
    }
    here::draw_panel(self->left, self->top, self->right, self->bottom, draw_style, fill_colour, self->text_colour);
    area_index = self->field_7c;
    if (area_index != -1 && (s8)(*(s8 *)&self->flags & 128) == 0) {
        ((Area *)(area_index * 3057 + self->area_table))->get_popup_position((u32)&popup_x, (u32)&popup_y);
        arrow_colour = black_colour;
        if (self->fill_colour == arrow_colour) {
            arrow_colour = light_grey_colour;
        }
        *(s16 *)&reload = arrow_colour;
        area_table_address = self->area_table;
        area_offset = self->field_7c * 3057;
        area_rectangle = (s32 *)(area_offset + area_table_address);
        anchor_y = popup_y;
        if (*(s32 *)(area_offset + area_table_address + 12) + anchor_y - area_rectangle[1] < self->top) {
            up_label = (char *)&self->image_path;
            if (up_label != 0 && strlen(up_label) != 0) {
                up_arrow_x = (VirtualTable *)(self->right + pressed_offset - scroll_up_arrow_mask[0] - 4);
            } else {
                up_arrow_x = (VirtualTable *)((self->right - scroll_up_arrow_mask[0] - self->left + 1) / 2 + self->left + pressed_offset);
            }
            draw_mask(up_arrow_x, (self->bottom - scroll_arrow_height - self->top + 1) / 2 + self->top + pressed_offset, reload, (u32)scroll_up_arrow_mask);
        } else if (anchor_y > self->bottom) {
            down_label = (char *)&self->image_path;
            if (down_label != 0 && strlen(down_label) != 0) {
                down_arrow_x = (VirtualTable *)(self->right + pressed_offset - down_triangle_mask[0] - 4);
            } else {
                down_arrow_x = (VirtualTable *)((self->right - down_triangle_mask[0] - self->left + 1) / 2 + self->left + pressed_offset);
            }
            draw_mask(down_arrow_x, (self->bottom - down_triangle_mask_height - self->top + 1) / 2 + self->top + pressed_offset, reload, (u32)down_triangle_mask);
        } else {
            anchor_x = popup_x;
            if (area_rectangle[2] + anchor_x - *area_rectangle < self->left) {
                left_label = (char *)&self->image_path;
                if (left_label != 0 && strlen(left_label) != 0) {
                    left_arrow_x = (VirtualTable *)(self->left + pressed_offset + 4);
                } else {
                    left_arrow_x = (VirtualTable *)((self->right - left_triangle_mask[0] - self->left + 1) / 2 + self->left + pressed_offset);
                }
                draw_mask(left_arrow_x, (self->bottom - left_triangle_mask_height - self->top + 1) / 2 + self->top + pressed_offset, reload, (u32)left_triangle_mask);
            } else {
                right_edge = self->right;
                if (anchor_x > right_edge) {
                    right_label = (char *)&self->image_path;
                    if (right_label != 0 && strlen(right_label) != 0) {
                        right_arrow_x = (VirtualTable *)(right_edge + pressed_offset - right_triangle_mask[0] - 4);
                    } else {
                        right_arrow_x = (VirtualTable *)((right_edge - right_triangle_mask[0] - self->left + 1) / 2 + self->left + pressed_offset);
                    }
                    draw_mask(right_arrow_x, (self->bottom - right_triangle_mask_height - self->top + 1) / 2 + self->top + pressed_offset, reload, (u32)right_triangle_mask);
                }
            }
        }
    }
    if ((self->flags & 0x2000) != 0) {
        icon_x = (VirtualTable *)(self->left + pressed_offset + 4);
        icon_colour = black_colour;
        icon_y = (self->bottom - tick_mark_mask_height - self->top + 1) / 2 + self->top + pressed_offset;
        if (self->fill_colour == icon_colour) {
            icon_colour = light_grey_colour;
        }
        draw_mask(icon_x, icon_y, icon_colour, (u32)tick_mark_mask);
    }
    if ((self->flags & 0x4000) != 0) {
        minus_one = -1;
        if (current_font != -1) {
            print_to_text((char *)&reload, character_format, 43);
            here::draw_text_in_box(self->left + pressed_offset, pressed_offset + self->top, self->right + pressed_offset - 4, self->bottom + pressed_offset, 72, 0, self->text_colour, (u32)&reload, -1);
        } else {
            draw_mask((VirtualTable *)(self->right + pressed_offset - right_chevron_mask[0] - 4), (self->bottom - right_chevron_mask_height - self->top + 1) / 2 + self->top + pressed_offset, orange_colour, (u32)right_chevron_mask);
        }
    } else {
        minus_one = -1;
    }
    if ((self->flags & 0x20000) != 0) {
        if (current_font != minus_one) {
            print_to_text((char *)&reload, character_format, 44);
            here::draw_text_in_box(self->left + pressed_offset, pressed_offset + self->top, self->right + pressed_offset - 4, self->bottom + pressed_offset, 72, 0, self->text_colour, (u32)&reload, minus_one);
        } else {
            draw_mask((VirtualTable *)(self->right + pressed_offset - up_arrow_mask[0] - 4), (self->bottom - up_arrow_mask_height - self->top + 1) / 2 + self->top + pressed_offset, orange_colour, (u32)up_arrow_mask);
        }
    }
    if ((self->flags & 0x40000) != 0) {
        if (current_font != minus_one) {
            print_to_text((char *)&reload, character_format, 45);
            here::draw_text_in_box(self->left + pressed_offset, pressed_offset + self->top, self->right + pressed_offset - 4, self->bottom + pressed_offset, 72, 0, self->text_colour, (u32)&reload, minus_one);
        } else {
            draw_mask((VirtualTable *)(self->right + pressed_offset - down_arrow_mask[0] - 4), (self->bottom - down_arrow_mask_height - self->top + 1) / 2 + self->top + pressed_offset, red_colour, (u32)down_arrow_mask);
        }
    }
    widget_flags = self->flags;
    if ((widget_flags & 1024) == 0) {
        if ((widget_flags & 2048) != 0) {
            label_character = self->image_path;
            if (label_character != 1) {
                marker_position = 0;
                do {
                    if (label_character == 0) {
                        break;
                    }
                    label_character = *(s8 *)(marker_position + (s32)self + 129);
                    marker_position++;
                } while (label_character != 1);
            } else {
                marker_position = 0;
            }
            if (*(s8 *)(marker_position + (s32)self + 128) == 1) {
                *(s8 *)(marker_position + (s32)self + 128) = 0;
            } else {
                marker_position = -1;
            }
        }
        here::draw_text_in_box(self->left + pressed_offset, pressed_offset + self->top, self->right + pressed_offset, self->bottom + pressed_offset, self->field_3c, self->field_76, self->text_colour, (s32)&self->image_path, self->field_44);
        if (marker_position != minus_one) {
            *(s8 *)(marker_position + (s32)self + 128) = 1;
        }
        return marker_position;
    }
    return widget_flags;
}

// fn_005eec20 exact
void Guio::show_highlight()
{
    char *saved_image;
    this->is_highlighted = 1;
    this->field_50 = current_tick_count;
    if ((s8)(this->style_flags & 48) != 0 && ((s8)(*(s8 *)&this->flags & 4) == 0 || this->fill_colour != this->field_74)) {
        saved_image = this->saved_image;
        if (saved_image != 0) {
            draw_saved_image((VirtualTable *)this->left, this->top, saved_image);
        }
        draw_widget(0);
        present_screen_area(this->left, this->top, this->right, this->bottom);
    }
    s16 linked_widget = this->linked_widget;
    if (linked_widget != -1) {
        *(s16 *)(linked_widget * 3057 + this->area_table + 528) = this->field_70;
    }
}

// fn_005eecb0 exact
void Guio::clear_highlight()
{
    this->is_highlighted = 0;
    this->field_50 = current_tick_count;
    if ((s8)(this->style_flags & 48) != 0 && ((s8)(*(s8 *)&this->flags & 4) == 0 || this->fill_colour != this->field_74)) {
        if (this->saved_image != 0) {
            draw_saved_image((VirtualTable *)this->left, this->top, this->saved_image);
        }
        draw_widget(0);
        present_screen_area(this->left, this->top, this->right, this->bottom);
    }
    if (this->linked_widget != -1 && *(s16 *)(this->linked_widget * 3057 + this->area_table + 528) == this->field_70) {
        *(s16 *)(this->linked_widget * 3057 + this->area_table + 528) = -1;
    }
}

// fn_005eed50 exact
char *Guio::set_widget_text(char *text, s32 redraw)
{
    char unused[256];
    char unused_2[256];
    char *result;
    char *saved_image;
    char *saved_image_2;
    char *image_path_ptr;
    char *text_3;
    char *text_4;
    char *result_2;
    saved_image = 0;
    if (text == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(set_widget_text_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 559);
            result_2 = (char *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    if ((this->flags & 1024) != 0) {
        text_4 = this->text;
        if (text_4 != 0) {
            s32 compare_result = strcmp(loaded_image_path, (char *)&this->image_path);
            if (compare_result == 0) {
                widget_image_use_count--;
                this->text = 0;
            } else {
                free_image(text_4);
                this->text = 0;
            }
        }
    }
    image_path_ptr = (char *)&this->image_path;
    strcpy(image_path_ptr, text);
    if ((s8)(*(s8 *)&this->flags & 8) != 0) {
        text_3 = this->field_54;
        if (text_3 != 0) {
            strcpy(text_3, image_path_ptr);
        }
        saved_image = 0;
    }
    s32 page_offset = current_page * 768;
    if (*(s32 *)(*(s32 *)((u32)page_displays + page_offset) + 0x12f545) != (s32)saved_image) {
        if (redraw != (s32)saved_image) {
            saved_image_2 = this->saved_image;
            if (saved_image_2 != saved_image) {
                draw_saved_image((VirtualTable *)this->left, this->top, saved_image_2);
                free_image(this->saved_image);
                this->saved_image = saved_image;
            }
            draw_widget((s32)saved_image);
            result = present_screen_area(this->left, this->top, this->right, this->bottom);
            return result;
        }
    }
    return (char *)page_offset;
}

// fn_005eef00 exact
void Display::release_images()
{
    char *text;
    char *image_ref;
    image_ref = this->field_4c;
    if (image_ref != 0) {
        free_image(image_ref);
        this->field_4c = 0;
    }
    text = this->field_5c;
    if (text != 0) {
        s32 compare_result = strcmp(loaded_image_path, (char *)((s32)this + 128));
        if (compare_result != 0) {
            free_image(text);
            this->field_5c = 0;
            return;
        }
        widget_image_use_count--;
        this->field_5c = 0;
    }
}
