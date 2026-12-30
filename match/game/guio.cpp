// guio.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005ee4a0 exact
void Guio::get_widget_properties(s32 flags_out, s32 left_out, s32 top_out, s32 right_out, s32 bottom_out, s32 value_6, s32 value_7, s32 value_8, s32 value_9, s32 value_10, s32 value_11, s32 value_12, s32 value_13, s32 value_14, s32 value_15, s32 value_16, s32 value_17, s32 value_18, s32 value_19)
{
    *(s32 *)flags_out = this->flags;
    *(s32 *)left_out = this->left;
    *(s32 *)top_out = this->top;
    *(s32 *)right_out = this->right;
    *(s32 *)bottom_out = this->bottom;
    *(s32 *)value_6 = this->field_20;
    *(s32 *)value_7 = this->field_24;
    *(s32 *)value_8 = *(s32 *)&this->style_flags;
    *(s16 *)value_9 = this->field_72;
    *(s16 *)value_10 = this->field_74;
    *(s32 *)value_11 = this->field_3c;
    *(s16 *)value_12 = this->field_76;
    *(s16 *)value_13 = this->field_78;
    *(s32 *)value_14 = (s32)&this->image_path;
    *(s32 *)value_15 = this->field_40;
    *(s32 *)value_16 = this->field_8;
    *(s32 *)value_17 = this->field_48;
    *(s16 *)value_18 = this->linked_widget;
    *(s32 *)value_19 = (s32)this->field_54;
    s16 linked_area = *(s16 *)value_18;
    if (linked_area != -1 && *(s16 *)(linked_area * 3057 + this->area_table + 526) != -1) {
        *(s32 *)value_14 = (s32)this + 133;
    }
}

// fn_005ee590 plays
namespace here {
    void fn_005e5df0(s32, s32, s32, s32, s32, u16, s16);
    void fn_005e6d80(s32, s32, s32, s32, s32, u16, u16, s32, s32);
}

s32 Guio::draw_widget(s32 reload)
{
    Guio *self = this;
    s32 value;
    s32 value_2;
    s32 result;
    s32 result_2;
    s32 current_font_2;
    s32 value_3;
    s8 value_4;
    s16 black_colour_2;
    s32 value_5;
    Block42 *value_6;
    Block42 *value_7;
    s32 value_8;
    Block42 *value_9;
    Block42 *value_10;
    Block42 *value_11;
    char *text;
    s32 value_12;
    char *text_2;
    s32 *pointer;
    s32 value_13;
    s32 value_14;
    char *text_3;
    s32 value_15;
    char *text_4;
    s16 black_colour_3;
    s16 value_16;
    s16 value_17;
    s32 value_18;
    char *image;
    char *path;
    char *text_5;
    char *image_file;
    char *text_6;
    char *text_7;
    result = -1;
    if (self->field_184 != 0) {
        self->field_184 = 0;
        self->field_72 = scale_pixel_colour(self->field_72, 110, 0);
    }
    text_7 = self->saved_image;
    if (text_7 != 0 && reload != 0) {
        free_image(text_7);
        self->saved_image = 0;
    }
    if ((s8)(self->style_flags & 16) == 0 && self->saved_image == 0) {
        self->saved_image = copy_screen_area(self->left, self->top, self->right, self->bottom, 0);
    }
    if ((self->flags & 1024) != 0 && self->text == 0) {
        path = (char *)&self->image_path;
        if (strcmp(loaded_image_path, path) == 0 && (text_6 = g_00ae2a24) != 0) {
            self->text = text_6;
            widget_image_use_count++;
        } else {
            image_file = load_image_file(path, 0);
            self->text = image_file;
            if (image_file != 0 && widget_image_use_count == 0) {
                text_5 = g_00ae2a24;
                if (text_5 != 0) {
                    free_image(text_5);
                }
                g_00ae2a24 = self->text;
                strcpy(loaded_image_path, path);
                widget_image_use_count = 1;
            }
        }
    }
    image = self->text;
    if (image != 0) {
        draw_saved_image((Block42 *)self->left, self->top, image);
    }
    value_18 = *(s32 *)&self->style_flags;
    value_17 = self->field_72;
    value_3 = 0;
    if (self->is_highlighted != 0) {
        value_17 = self->field_74;
        if ((s8)(value_18 & 32) != 0 && (s8)(*(s8 *)&self->flags & 4) == 0) {
            value_18 = value_18 | 64;
        }
    }
    if ((s8)(value_18 & 64) != 0) {
        value_3 = 2;
    }
    here::fn_005e5df0(self->left, self->top, self->right, self->bottom, value_18, value_17, self->field_78);
    value_16 = self->field_7c;
    if (value_16 != -1 && (s8)(*(s8 *)&self->flags & 128) == 0) {
        ((Area *)(value_16 * 3057 + self->area_table))->get_popup_position((u32)&value_2, (u32)&value);
        black_colour_3 = black_colour;
        if (self->field_72 == black_colour_3) {
            black_colour_3 = light_grey_colour;
        }
        *(s16 *)&reload = black_colour_3;
        value_13 = self->area_table;
        value_14 = self->field_7c * 3057;
        pointer = (s32 *)(value_14 + value_13);
        value_15 = value;
        if (*(s32 *)(value_14 + value_13 + 12) + value_15 - pointer[1] < self->top) {
            text_4 = (char *)&self->image_path;
            if (text_4 != 0 && strlen(text_4) != 0) {
                value_11 = (Block42 *)(self->right + value_3 - scroll_up_arrow_mask[0] - 4);
            } else {
                value_11 = (Block42 *)((self->right - scroll_up_arrow_mask[0] - self->left + 1) / 2 + self->left + value_3);
            }
            draw_mask(value_11, (self->bottom - scroll_arrow_height - self->top + 1) / 2 + self->top + value_3, reload, (u32)scroll_up_arrow_mask);
        } else if (value_15 > self->bottom) {
            text_3 = (char *)&self->image_path;
            if (text_3 != 0 && strlen(text_3) != 0) {
                value_10 = (Block42 *)(self->right + value_3 - g_009cd6dc[0] - 4);
            } else {
                value_10 = (Block42 *)((self->right - g_009cd6dc[0] - self->left + 1) / 2 + self->left + value_3);
            }
            draw_mask(value_10, (self->bottom - g_009cd6dd - self->top + 1) / 2 + self->top + value_3, reload, (u32)g_009cd6dc);
        } else {
            value_12 = value_2;
            if (pointer[2] + value_12 - *pointer < self->left) {
                text_2 = (char *)&self->image_path;
                if (text_2 != 0 && strlen(text_2) != 0) {
                    value_9 = (Block42 *)(self->left + value_3 + 4);
                } else {
                    value_9 = (Block42 *)((self->right - g_009cd67c[0] - self->left + 1) / 2 + self->left + value_3);
                }
                draw_mask(value_9, (self->bottom - g_009cd67d - self->top + 1) / 2 + self->top + value_3, reload, (u32)g_009cd67c);
            } else {
                value_8 = self->right;
                if (value_12 > value_8) {
                    text = (char *)&self->image_path;
                    if (text != 0 && strlen(text) != 0) {
                        value_7 = (Block42 *)(value_8 + value_3 - g_009cd69c[0] - 4);
                    } else {
                        value_7 = (Block42 *)((value_8 - g_009cd69c[0] - self->left + 1) / 2 + self->left + value_3);
                    }
                    draw_mask(value_7, (self->bottom - g_009cd69d - self->top + 1) / 2 + self->top + value_3, reload, (u32)g_009cd69c);
                }
            }
        }
    }
    if ((self->flags & 0x2000) != 0) {
        value_6 = (Block42 *)(self->left + value_3 + 4);
        black_colour_2 = black_colour;
        value_5 = (self->bottom - g_009cd6fd - self->top + 1) / 2 + self->top + value_3;
        if (self->field_72 == black_colour_2) {
            black_colour_2 = light_grey_colour;
        }
        draw_mask(value_6, value_5, black_colour_2, (u32)g_009cd6fc);
    }
    if ((self->flags & 0x4000) != 0) {
        current_font_2 = -1;
        if (current_font != -1) {
            print_to_text((char *)&reload, character_format, 43);
            here::fn_005e6d80(self->left + value_3, value_3 + self->top, self->right + value_3 - 4, self->bottom + value_3, 72, 0, self->field_78, (u32)&reload, -1);
        } else {
            draw_mask((Block42 *)(self->right + value_3 - g_009cd730[0] - 4), (self->bottom - g_009cd731 - self->top + 1) / 2 + self->top + value_3, orange_colour, (u32)g_009cd730);
        }
    } else {
        current_font_2 = -1;
    }
    if ((self->flags & 0x20000) != 0) {
        if (current_font != current_font_2) {
            print_to_text((char *)&reload, character_format, 44);
            here::fn_005e6d80(self->left + value_3, value_3 + self->top, self->right + value_3 - 4, self->bottom + value_3, 72, 0, self->field_78, (u32)&reload, current_font_2);
        } else {
            draw_mask((Block42 *)(self->right + value_3 - g_009cd774[0] - 4), (self->bottom - g_009cd775 - self->top + 1) / 2 + self->top + value_3, orange_colour, (u32)g_009cd774);
        }
    }
    if ((self->flags & 0x40000) != 0) {
        if (current_font != current_font_2) {
            print_to_text((char *)&reload, character_format, 45);
            here::fn_005e6d80(self->left + value_3, value_3 + self->top, self->right + value_3 - 4, self->bottom + value_3, 72, 0, self->field_78, (u32)&reload, current_font_2);
        } else {
            draw_mask((Block42 *)(self->right + value_3 - g_009cd7bc[0] - 4), (self->bottom - g_009cd7bd - self->top + 1) / 2 + self->top + value_3, red_colour, (u32)g_009cd7bc);
        }
    }
    result_2 = self->flags;
    if ((result_2 & 1024) == 0) {
        if ((result_2 & 2048) != 0) {
            value_4 = self->image_path;
            if (value_4 != 1) {
                result = 0;
                do {
                    if (value_4 == 0) {
                        break;
                    }
                    value_4 = *(s8 *)(result + (s32)self + 129);
                    result++;
                } while (value_4 != 1);
            } else {
                result = 0;
            }
            if (*(s8 *)(result + (s32)self + 128) == 1) {
                *(s8 *)(result + (s32)self + 128) = 0;
            } else {
                result = -1;
            }
        }
        here::fn_005e6d80(self->left + value_3, value_3 + self->top, self->right + value_3, self->bottom + value_3, self->field_3c, self->field_76, self->field_78, (s32)&self->image_path, self->field_44);
        if (result != current_font_2) {
            *(s8 *)(result + (s32)self + 128) = 1;
        }
        return result;
    }
    return result_2;
}

// fn_005eec20 exact
void Guio::show_highlight()
{
    char *saved_image;
    this->is_highlighted = 1;
    this->field_50 = current_tick_count;
    if ((s8)(this->style_flags & 48) != 0 && ((s8)(*(s8 *)&this->flags & 4) == 0 || this->field_72 != this->field_74)) {
        saved_image = this->saved_image;
        if (saved_image != 0) {
            draw_saved_image((Block42 *)this->left, this->top, saved_image);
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
    if ((s8)(this->style_flags & 48) != 0 && ((s8)(*(s8 *)&this->flags & 4) == 0 || this->field_72 != this->field_74)) {
        if (this->saved_image != 0) {
            draw_saved_image((Block42 *)this->left, this->top, this->saved_image);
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
            split_path(g_009cdc60, 0, 0, file_name, file_type);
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
    s32 result_3 = current_page * 768;
    if (*(s32 *)(*(s32 *)((u32)page_displays + result_3) + 0x12f545) != (s32)saved_image) {
        if (redraw != (s32)saved_image) {
            saved_image_2 = this->saved_image;
            if (saved_image_2 != saved_image) {
                draw_saved_image((Block42 *)this->left, this->top, saved_image_2);
                free_image(this->saved_image);
                this->saved_image = saved_image;
            }
            draw_widget((s32)saved_image);
            result = present_screen_area(this->left, this->top, this->right, this->bottom);
            return result;
        }
    }
    return (char *)result_3;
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
