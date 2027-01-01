// area.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00402d10 exact
char *Area::redraw_and_refresh()
{
    s32 value;
    s32 popup_top;
    get_popup_position((u32)&value, (u32)&popup_top);
    s32 new_left = value;
    s32 new_top = popup_top;
    if ((s32)this->left != new_left || this->top != new_top) {
        move_area(new_left, new_top);
    }
    this->is_shown = 1;
    draw_area(0);
    return present_screen_area((s32)this->left, this->top, (s32)this->right, this->bottom);
}

// fn_00402d80 exact
void Area::hide_and_restore()
{
    Area *self = this;
    char *saved_200;
    if (self->is_shown == 0u) {
        return;
    }
    u16 index = self->first_row;
    if (!((s16)index == -1 || (s16)index >= self->row_count)) {
        do {
            u32 row_slot = (s32)self->row_order + (u32)(s32)(s16)index * 2u;
            s16 row = *(s16 *)row_slot;
            u32 scaled = (u32)(s32)row * 396u;
            AreaLine *table_base = self->rows;
            *(u32 *)((u32)table_base + scaled + 0x188u) = 0u;
            table_base = self->rows;
            row = *(s16 *)row_slot;
            u32 nested_offset = (u32)(s32)row * 396u;
            s16 recursive_index = *(s16 *)((u32)table_base + nested_offset + 0x7cu);
            if (recursive_index != -1) {
                u32 child_offset = (u32)(s32)recursive_index * 3057u;
                u32 child_base = self->field_204;
                ((Area *)(child_base + child_offset))->hide_and_restore();
            }
            index = (u16)(index + 1u);
        } while ((s16)index < self->row_count);
    }
    saved_200 = self->saved_image;
    self->is_shown = 0u;
    if (saved_200 == 0u) {
        return;
    }
    Block42 *first = self->left;
    u32 second = self->top;
    draw_saved_image(first, second, saved_200);
    saved_200 = self->saved_image;
    free_image(saved_200);
    u32 bottom = self->bottom;
    Block42 *right = (Block42 *)((u32)self->right);
    u32 top = self->top;
    Block42 *receiver = self->left;
    self->saved_image = 0u;
    present_screen_area((s32)receiver, top, (s32)right, bottom);
}

// fn_00402e70 plays
namespace here {
    void fn_005e5df0(s32, s32, s32, s32, s32, s32, s32);
}

void Area::draw_area(s32 redraw)
{
    u8 whole_frame[512];
    Area *self = this;
    s32 *pointer;
    char *text;
    if (self->first_row == -1) {
        REPORT_ERROR(area_source, 245);
        self->layout_area();
    }
    if (redraw != 0) {
        text = self->saved_image;
        if (text != 0) {
            free_image(text);
            self->saved_image = 0;
        }
    }
    if (self->field_20e != -1 && self->saved_image == 0) {
        self->saved_image = copy_screen_area((s32)self->left, self->top, (s32)self->right, self->bottom, 0);
    }
    here::fn_005e5df0((s32)self->left, self->top, (s32)self->right, self->bottom, self->flags, self->field_20c, 0);
    if ((self->flags & 0x80000) != 0) {
        for (s32 line = 1; line < (s16)self->visible_lines; line++) {
            s32 top_y = self->top;
            s32 row_height = (self->bottom - top_y + 1) * (s16)line / self->visible_lines;
            draw_line((s32)self->left, row_height + top_y, self->right, row_height + top_y, 2, grey_colour);
        }
        s32 column = 1;
        if (self->column_count > 1) {
            do {
                Block42 *left_x = self->left;
                s32 column_width = ((s32)self->right - (s32)left_x + 1) * (s16)column / self->column_count;
                draw_line(column_width + (s32)left_x, self->top, (Block42 *)(column_width + (s32)left_x), self->bottom, 2, grey_colour);
                column++;
            } while ((s16)column < (s16)self->column_count);
            return;
        }
    } else {
        if (self->field_bed != 0 && self->saved_image == 0) {
            self->saved_image = copy_screen_area((s32)self->left, self->top, (s32)self->right - 22, self->bottom, 0);
        }
        s16 first_row = self->first_row;
        s32 done = 0;
        if (first_row < self->row_count) {
            do {
                if (done != 0) {
                    break;
                }
                AreaLine *row_array = self->rows;
                s32 row_slot = (s32)self + first_row * 2 + 530;
                pointer = (s32 *)&row_array[*(s16 *)row_slot];
                s32 line_offset = pointer[9] - row_array[self->row_order[self->first_row]].first_line;
                if (line_offset <= self->visible_lines - 1) {
                    s32 cell_left = pointer[10];
                    s32 cell_bottom = pointer[13];
                    s32 cell_right = pointer[11];
                    s32 cell_top = pointer[12];
                    if (cell_left == 0) {
                        s32 column_index = pointer[8];
                        Block42 *area_left = self->left;
                        cell_left = self->column_lefts[column_index] + (s32)area_left;
                        cell_right = self->column_edges[column_index] + (s32)area_left;
                    }
                    if (cell_top == 0) {
                        s32 row_index = self->field_10 + line_offset;
                        s32 top_2 = self->top;
                        cell_top = self->row_tops[row_index] + top_2;
                        cell_bottom = self->column_edges[row_index + 30] + top_2;
                    }
                    pointer[4] = cell_left;
                    pointer[6] = cell_right;
                    pointer[5] = cell_top;
                    pointer[7] = cell_bottom;
                    ((Guio *)&self->rows[*(s16 *)row_slot])->draw_widget(redraw);
                } else {
                    done = 1;
                }
                first_row++;
            } while (first_row < self->row_count);
        }
        if (self->field_bed != 0) {
            self->draw_scrollbar();
        }
    }
}

// fn_004031a0 exact
char *Area::free_saved_images()
{
    Area *self = this;
    char *value;
    value = self->saved_bar_image;
    if (value) {
        free_image(value);
        self->saved_bar_image = 0;
    }
    value = self->saved_image;
    if (value) {
        free_image(value);
        self->saved_image = 0;
    }
    value = saved_images;
    if ((s32)&self->bar_left == (u32)value) {
        saved_images = 0;
    }
    return value;
}

// fn_00403200 exact
void Area::insert_row_sorted(s16 row_id)
{
    if (row_id != -1) {
        if (this->row_count < 1200 && (this->flags & 0x80000) == 0) {
            this->row_count++;
            s32 row_offset = row_id * 396;
            s32 line_ptr = (s32)this->rows + row_offset + 36;
            s32 value_2 = *(s32 *)((s32)this->rows + row_offset + 36);
            if (value_2 < this->field_10) {
                this->field_10 = value_2;
            }
            s32 last_line = *(s32 *)line_ptr;
            if (last_line > this->last_line) {
                this->last_line = last_line;
            }
            s16 slot = this->row_count - 2;
            if (slot >= 0) {
                while (1) {
                    s16 other_row = this->row_order[slot];
                    AreaLine *held = this->rows;
                    if (*(s32 *)(row_offset + (s32)held + 36) < held[other_row].first_line) {
                        this->row_order[slot-- + 1] = other_row;
                        if (slot < 0) {
                            break;
                        }
                    } else {
                        this->row_order[slot + 1] = row_id;
                        return;
                    }
                }
            }
            this->row_order[0] = row_id;
        }
    }
}

// fn_004032e0 exact
u32 Area::get_first_visible_line()
{
    Area *self = this;
    u32 flag = self->field_bed;
    if (flag == 0) {
        return 0;
    }
    u32 index = (u32)(s32)self->first_row;
    u32 row_index = (u32)(s32)self->row_order[index];
    AreaLine *base = self->rows;
    return (u32)base[row_index].first_line;
}

// fn_00403320 exact
u32 Area::set_scroll_line(s32 line)
{
    s32 max_line = this->last_line - this->visible_lines + 1;
    if (line >= max_line) {
        line = max_line;
    }
    this->scroll_line = line <= 0 ? 0 : line;
    return line;
}

// fn_00403350 plays
void Area::layout_area()
{
    u8 whole_frame[512];
    s32 count;
    s32 column_edge;
    s32 margin_y;
    s32 column_weight;
    s32 inner_height;
    s32 row_weight;
    s32 count_2;
    s32 value;
    s32 last_line_2;
    s32 count_3;
    s32 margin_x;
    s32 inner_width;
    s32 i;
    s32 weight_sum;
    s32 last_column;
    u8 visible_lines;
    s32 area_flags;
    u8 column_count;
    s32 row_offset;
    s16 value_7;
    value_7 = this->field_20e;
    if (value_7 != -1) {
        row_offset = value_7 * 33;
        column_weight = 0;
        this->is_shown = 0;
        *(s16 *)((s32)this->rows + row_offset * 12 + 124) = this->field_b72;
    } else {
        column_weight = 0;
    }
    area_flags = this->flags;
    this->first_row = column_weight;
    if ((area_flags & 0x80000) == 0) {
        column_count = this->column_count;
        if (column_count != 0) {
            if (column_count > 30) {
                REPORT_ERROR(area_source, 497);
                return;
            }
            visible_lines = this->visible_lines;
            if (visible_lines != 0) {
                if (visible_lines > 30) {
                    REPORT_ERROR(area_source, 507);
                    return;
                }
                if ((s8)(area_flags & 1) != 0) {
                    margin_x = 0;
                    margin_y = column_weight;
                } else {
                    if ((s8)(area_flags & 16) == 0 && visible_lines != 1) {
                        margin_y = 8;
                        margin_x = 2;
                    } else {
                        margin_y = 2;
                        margin_x = 2;
                    }
                }
                inner_width = (s32)this->right - margin_x * 2 - (s32)this->left + 1;
                inner_height = this->bottom - margin_y * 2 - this->top + 1;
                if (this->last_line + 1 > visible_lines) {
                    draw_scrollbar_layout(margin_x, margin_y);
                    inner_width -= 22;
                }
                last_column = this->column_count - 1;
                for (i = 0; i <= this->column_count - 1; i++) {
                    column_weight += *(u8 *)((s32)this + i + 2989);
                }
                weight_sum = 0;
                count_3 = 0;
                if (last_column >= 0) {
                    do {
                        weight_sum += *(u8 *)((s32)this + count_3 + 2989);
                        if (count_3 == 0) {
                            this->column_lefts[0] = margin_x;
                        } else {
                            this->column_lefts[count_3] = this->row_tops[count_3 + 29] + 2;
                        }
                        if (count_3 < this->column_count - 1) {
                            this->column_edges[count_3] = weight_sum * inner_width / column_weight + margin_x - 1;
                        } else {
                            this->column_edges[count_3] = inner_width + margin_x - 1;
                        }
                        count_3++;
                    } while (count_3 <= this->column_count - 1);
                }
                last_line_2 = this->visible_lines - 1;
                count_2 = 0;
                if (last_line_2 >= 0) {
                    row_weight = 0;
                    do {
                        row_weight += *(u8 *)((s32)this + count_2 + 3019);
                        count_2++;
                    } while (count_2 <= last_line_2);
                } else {
                    row_weight = 0;
                }
                value = 0;
                count = 0;
                if (last_line_2 >= 0) {
                    do {
                        value += *(u8 *)((s32)this + count + 3019);
                        if (count == 0) {
                            this->row_tops[0] = margin_y;
                        } else {
                            this->row_tops[count] = this->column_edges[count + 29] + 2;
                        }
                        if (count < this->visible_lines - 1) {
                            column_edge = value * inner_height / row_weight + margin_y - 1;
                        } else {
                            column_edge = inner_height + margin_y - 1;
                        }
                        this->column_edges[count + 30] = column_edge;
                        count++;
                    } while (count <= this->visible_lines - 1);
                }
                return;
            }
            return;
        }
    }
}

// fn_00403600 plays
s32 Area::draw_scrollbar_layout(s32 margin_x, s32 margin_y)
{
    s16 i;
    s32 bar_right = (s32)this->right - margin_x;
    s32 saved_images_2 = (s32)&this->bar_left;
    this->bar_right = bar_right;
    *(s32 *)saved_images_2 = bar_right - 19;
    s32 bar_bottom_y = this->bottom - margin_y;
    s32 bar_top_y = this->top + margin_y;
    this->bar_bottom = bar_bottom_y;
    s32 thumb_bottom_y = bar_bottom_y - 20;
    s32 scroll_line = this->scroll_line;
    s32 thumb_top_y = bar_top_y + 20;
    this->bar_top = bar_top_y;
    this->thumb_top = thumb_top_y;
    this->thumb_bottom = thumb_bottom_y;
    if (scroll_line != -1) {
        s16 first_row = 0;
        if (scroll_line < 0) {
            this->scroll_line = 0;
        }
        s32 last_line = this->last_line;
        if (this->scroll_line > last_line) {
            this->scroll_line = last_line;
        }
        for (i = 0; i < this->row_count; i++) {
            first_row = i;
            if (this->rows[this->row_order[i]].first_line >= this->scroll_line) {
                break;
            }
        }
        first_row = i;
        this->first_row = first_row;
        this->thumb_scroll_line = this->scroll_line;
    } else {
        this->thumb_scroll_line = 0;
    }
    s32 visible_lines = this->visible_lines;
    s32 scroll_range = this->last_line - visible_lines + 1;
    s32 thumb_length = thumb_bottom_y - thumb_top_y;
    this->field_b92 = scroll_range;
    s32 thumb_size = (thumb_length + 1) * visible_lines / (scroll_range + visible_lines);
    this->field_b9a = thumb_size;
    if (thumb_size <= 10) {
        thumb_size = 10;
    }
    this->field_b9a = thumb_size;
    s32 track_length = thumb_bottom_y - thumb_top_y;
    this->saved_bar_image = 0;
    s32 thumb_travel = track_length - thumb_size;
    this->pressed_arrow = 0;
    s32 thumb_positions = thumb_travel + 1;
    this->field_bed = 1;
    s32 thumb_top_2 = thumb_positions * this->thumb_scroll_line / scroll_range + thumb_top_y;
    this->field_b9e = thumb_top_2;
    this->field_ba2 = thumb_top_2 + thumb_size - 1;
    saved_images = (char *)saved_images_2;
    return saved_images_2;
}

// fn_00403760 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 area_source[];  // g_009873c0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
void fn_00800000();  // send_signal_packet
struct T {
    void get_popup_position(s32, s32);  // fn_00403760
};

void T::get_popup_position(s32 out_x, s32 out_y)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (((Area *)self)->field_20e == -1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)area_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 718);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_7a != -1 && *(s16 *)(((Area *)self)->field_204 + ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_7a * 3057 + 526) != -1 && (*(s32 *)(((Area *)self)->field_204 + ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_7a * 3057 + 24) & 256) == 0) {
        if (((Area *)self)->bottom + ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_14 - ((Area *)self)->top < 600) {
            *(s32 *)out_y = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_14;
        } else {
            *(s32 *)out_y = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_1c + ((Area *)self)->top - ((Area *)self)->bottom > 0 ? ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_1c + ((Area *)self)->top - ((Area *)self)->bottom : 0;
        }
        if (((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(*(s16 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 122) * 3057 + *(s32 *)(self + 516) + 526) * 396))->field_18 < *(s32 *)(((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_7a * 3057 + ((Area *)self)->field_204)) {
            *(s32 *)out_x = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_18 + 3;
            return;
        }
        *(s32 *)out_x = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_10 + (s32)((Area *)self)->left - (s32)((Area *)self)->right - 3;
        return;
    }
    if ((((Area *)self)->flags & 256) != 0) {
        if (((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_1c + ((Area *)self)->bottom - ((Area *)self)->top + 3 < 600) {
            *(s32 *)out_y = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_1c + 3;
        } else {
            *(s32 *)out_y = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_14 + ((Area *)self)->top - ((Area *)self)->bottom - 3;
        }
        if (((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_10 <= 400) {
            *(s32 *)out_x = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_10;
            return;
        }
        *(s32 *)out_x = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_18 + (s32)((Area *)self)->left - (s32)((Area *)self)->right;
        return;
    }
    if ((((Area *)self)->bottom + ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_14 - ((Area *)self)->top < 600 || (((Area *)self)->flags & (u32)fn_00800000) != 0) && (((Area *)self)->flags & 0x400000) == 0) {
        *(s32 *)out_y = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_14;
    } else {
        *(s32 *)out_y = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_1c + ((Area *)self)->top - ((Area *)self)->bottom > 0 ? ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_1c + ((Area *)self)->top - ((Area *)self)->bottom : 0;
    }
    if ((((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_10 <= 400 || (((Area *)self)->flags & 0x200000) != 0) && (((Area *)self)->flags & 0x100000) == 0) {
        *(s32 *)out_x = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_18 + 3;
        return;
    }
    *(s32 *)out_x = ((AreaLine *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396))->field_10 + (s32)((Area *)self)->left - (s32)((Area *)self)->right - 3;
}

// fn_00403a70 exact
void Area::move_area(s32 new_left, s32 new_top)
{
    s32 *self = (s32 *)this;
    s32 dx = new_left - *self;
    s32 dy = new_top - self[1];
    if (*self + dx < 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(area_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 823);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        dx = -*self;
    }
    if (self[2] + dx > 799) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(area_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 828);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        dx = -self[2] + 799;
    }
    if (self[1] + dy < 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(area_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 833);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        dy = -self[1];
    }
    s32 bottom = self[3];
    if (bottom + dy > 599) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(area_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 838);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        bottom = self[3];
        dy = -bottom + 599;
    }
    if (dx != 0 || dy != 0) {
        s32 old_top = self[1];
        s32 old_left = self[2];
        *self += dx;
        self[1] = old_top + dy;
        self[2] = old_left + dx;
        self[3] = bottom + dy;
    }
}

// fn_00403c80 exact
void Area::draw_scrollbar()
{
    if (this->field_bed == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(area_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 870);
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (this->saved_bar_image == 0) {
        this->saved_bar_image = copy_screen_area(this->bar_left, this->bar_top, this->bar_right, this->bar_bottom, 0);
    }
    s32 arrow_offset = 0;
    s32 arrow_inset = 0;
    s32 style = 48;
    if (this->pressed_arrow == 1) {
        style = 112;
        arrow_offset = 2;
        arrow_inset = 2;
    }
    draw_panel(this->bar_left, this->bar_top, this->bar_right, this->thumb_top - 1, style, grey_colour, 0);
    draw_mask((Block42 *)((-scroll_up_arrow_mask[0] + 20) / 2 + this->bar_left + arrow_inset), (-scroll_arrow_height + 20) / 2 + this->bar_top + arrow_offset, black_colour, (u32)scroll_up_arrow_mask);
    draw_panel(this->bar_left, this->thumb_top, this->bar_right, this->thumb_bottom, 2, black_colour, 0);
    draw_panel(this->bar_left, this->field_b9e, this->bar_right, this->field_ba2, 48, grey_colour, 0);
    s32 thumb_inset = 0;
    s32 value_4 = 0;
    s32 style_2 = 48;
    if (this->pressed_arrow == 2) {
        style_2 = 112;
        thumb_inset = 2;
        value_4 = 2;
    }
    draw_panel(this->bar_left, this->thumb_bottom + 1, this->bar_right, this->bar_bottom, style_2, grey_colour, 0);
    draw_mask((Block42 *)((-scroll_up_arrow_mask[0] + 20) / 2 + this->bar_left + value_4), (-scroll_arrow_height + 20) / 2 + this->thumb_bottom + thumb_inset + 1, black_colour, (u32)g_009cd6dc);
}

// fn_00403ee0 plays alone
#include "game.h"
struct T {
    void send_value_pair_packet(s32, s32);  // fn_00800330
};

void Area::scroll_by_lines(s32 delta)
{
    s16 row_index;
    s16 new_row_index;
    s16 row_count;
    s32 order_slot;
    s32 cell_top;
    s32 top;
    s32 row_slot;
    s32 line_offset;
    AreaLine *rows;
    s32 *pointer;
    s32 cell_top_2;
    s32 cell_right;
    Block42 *left_edge;
    s32 column_index;
    s32 cell_left;
    s32 row_index_2;
    AreaLine *rows_2;
    s32 row_order;
    char *saved_image;
    if (this->visible_lines != 0 && this->row_count > 0) {
        saved_image = this->saved_image;
        if (saved_image != 0) {
            draw_saved_image(this->left, this->top, saved_image);
        }
        row_index = this->first_row;
        rows_2 = this->rows;
        row_order = this->row_order[row_index];
        if (delta > 0) {
            if (rows_2[this->row_order[row_index]].first_line - rows_2[row_order].first_line < delta) {
                do {
                    row_count = row_index + 1;
                    if (row_count >= this->row_count) {
                        break;
                    }
                    row_index = row_count;
                } while (rows_2[this->row_order[row_count]].first_line - rows_2[this->row_order[this->first_row]].first_line < delta);
            }
        } else {
            if (rows_2[this->row_order[row_index]].first_line - rows_2[row_order].first_line > delta) {
                do {
                    new_row_index = row_index - 1;
                    if (new_row_index < 0) {
                        break;
                    }
                    row_index = new_row_index;
                } while (rows_2[this->row_order[new_row_index]].first_line - rows_2[this->row_order[this->first_row]].first_line > delta);
            }
            row_index_2 = row_index;
            if (row_index_2 - 1 != -1) {
                do {
                    if (rows_2[((s16 *)this)[row_index_2 + 264]].first_line != rows_2[this->row_order[row_index_2]].first_line) {
                        break;
                    }
                    row_index--;
                    row_index_2 = row_index;
                } while (row_index_2 - 1 != -1);
            }
        }
        this->first_row = row_index;
        if (row_index != -1) {
            while (1) {
                if (row_index < this->row_count) {
                    rows = this->rows;
                    order_slot = (s32)&this->row_order[row_index];
                    pointer = (s32 *)&rows[*(s16 *)order_slot];
                    line_offset = pointer[9] - rows[this->row_order[this->first_row]].first_line;
                    if (line_offset <= this->visible_lines - 1) {
                        cell_left = pointer[10];
                        if (cell_left != 0) {
                            cell_right = pointer[11];
                        } else {
                            column_index = pointer[8];
                            left_edge = this->left;
                            cell_left = this->column_lefts[column_index] + (s32)left_edge;
                            cell_right = this->column_edges[column_index] + (s32)left_edge;
                        }
                        cell_top_2 = pointer[12];
                        if (cell_top_2 != 0) {
                            cell_top = pointer[13];
                        } else {
                            top = this->top;
                            row_slot = this->field_10 + line_offset;
                            cell_top_2 = this->row_tops[row_slot] + top;
                            cell_top = this->column_edges[row_slot + 30] + top;
                        }
                        pointer[4] = cell_left;
                        pointer[6] = cell_right;
                        pointer[5] = cell_top_2;
                        pointer[7] = cell_top;
                        ((Guio *)&this->rows[*(s16 *)order_slot])->draw_widget(0);
                        row_index++;
                        if (row_index == -1) {
                            break;
                        }
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        present_screen_area((s32)this->left, this->top, (s32)this->right - 22, this->bottom);
        ((T *)&screens)->send_value_pair_packet(this->field_b72, this->rows[this->row_order[this->first_row]].first_line);
    }
}
