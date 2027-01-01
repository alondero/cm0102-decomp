// plot.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007c6fc0 exact
struct cm_obj_007c6fc0 {
    void *f00;
    u32 f04;
    u32 f08;
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
};

void *Plot::init_plot(u32 min_x, u32 min_y, u32 max_x, u32 max_y, s32 series_capacity)
{
    void *self = (void *)this;
    cm_obj_007c6fc0 *obj;
    char scratch[512];
    obj = (cm_obj_007c6fc0 *)self;
    obj->f04 = min_x;
    obj->f08 = min_y;
    obj->f0c = max_x;
    obj->f10 = max_y;
    obj->f18 = (u32)series_capacity;
    obj->f14 = 0u;
    if (series_capacity < 1) {
        obj->f00 = (void *)0;
        return self;
    }
    u32 allocation = allocate((u32)series_capacity * 18u);
    obj->f00 = (void *)allocation;
    if (allocation != 0u) {
        return self;
    }
    split_path(source_file_path_4, (char *)0u, (char *)0u, &scratch[256], scratch);
    print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x2fu);
    show_message(error_title, message_text, 0);
    left_button_down = 0u;
    return self;
}

// fn_007c70a0 exact
void Plot::free_plot()
{
    if (this->series != 0) {
        s32 i = 0;
        if (this->series_capacity > 0) {
            do {
                s32 points_ptr = this->series[i].points;
                if (points_ptr != 0) {
                    free_memory(points_ptr);
                }
                s32 name_ptr = this->series[i].name;
                if (name_ptr != 0) {
                    free_memory(name_ptr);
                }
                i++;
            } while (i < this->series_capacity);
        }
        free_memory((s32)this->series);
    }
}

// fn_007c7100 exact
u32 Plot::add_plot_series(s32 point_count, s16 colour, char *name)
{
    s32 *series;
    if (this->series_count >= this->series_capacity) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_4, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 86);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    this->series[this->series_count].points = allocate(point_count * 8);
    series = (s32 *)&this->series[this->series_count];
    if (*series == 0 && point_count > 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_4, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 94);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    series[1] = point_count;
    this->series[this->series_count].point_count = 0;
    this->series[this->series_count].colour = colour;
    this->series[this->series_count].name = (s32)fn_00952f5b(name);
    s32 new_series_count = this->series_count += 1;
    return new_series_count;
}

// fn_007c7240 exact
s32 Plot::add_plot_point(s32 series_index, s32 value, s32 value_2)
{
    if (series_index >= this->series_capacity) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_4, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 117);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    if (this->series[series_index].point_count >= this->series[series_index].field_4) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_4, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 123);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    *(s32 *)(this->series[series_index].points + this->series[series_index].point_count * 8) = value;
    *(s32 *)(this->series[series_index].points + this->series[series_index].point_count * 8 + 4) = value_2;
    PlotSeries *series_list = this->series;
    series_list[series_index].point_count += 1;
    return (s32)&series_list[series_index].point_count;
}

// fn_007c7340 plays
extern "C" s32 abs(s32);

void Plot::draw_plot_lines(s32 left, s32 top, s32 right, s32 bottom, char *x_label, char *y_label)
{
    s32 screen_y;
    s32 *point;
    s32 screen_x;
    s32 previous_y;
    s32 previous_x;
    s32 value = left;
    if (left >= right) {
        value = right;
    }
    s32 inner_left = value + 20;
    if (left <= right) {
        left = right;
    }
    s32 value_2 = top;
    if (top >= bottom) {
        value_2 = bottom;
    }
    s32 top_2 = value_2 + 20;
    if (top > bottom) {
        bottom = top;
    }
    s32 bottom_2 = bottom - 30;
    draw_plot_axes(inner_left, top_2, left, bottom_2, 0, x_label, y_label);
    for (s32 i = 0; i < this->series_count; i++) {
        s32 series = (s32)&this->series[i];
        s32 j = 0;
        if (*(s32 *)(series + 8) > 0) {
            do {
                s32 min_x = this->min_x;
                point = (s32 *)(*(s32 *)series + j * 8);
                s32 x_offset = (*point - min_x) * (left - inner_left) / abs(this->max_x - min_x);
                if (this->max_x > min_x) {
                    screen_x = abs(x_offset) + inner_left;
                } else {
                    screen_x = left - abs(x_offset);
                }
                s32 y_offset = (point[1] - this->min_y) * (bottom_2 - top_2) / abs(this->max_y - this->min_y);
                if (this->max_y > this->min_y) {
                    screen_y = abs(y_offset) + top_2;
                } else {
                    screen_y = bottom_2 - abs(y_offset);
                }
                if (j == 0) {
                    previous_x = screen_x;
                    previous_y = screen_y;
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(1, previous_x, previous_y, screen_x, screen_y, 0, 0, 1024, *(s16 *)(series + 12), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                ((Display *)page_displays[current_page].display)->draw_text_box(1, previous_x, previous_y - 1, screen_x, screen_y - 1, 0, 0, 1024, this->series[i].colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
                series = (s32)&this->series[i];
                j++;
                previous_x = screen_x;
                previous_y = screen_y;
            } while (j < *(s32 *)(series + 8));
            previous_y = screen_y;
            previous_x = screen_x;
        }
    }
}

// fn_007c7580 plays alone
#include "game.h"
extern "C" s32 abs(s32);

void Plot::draw_plot_axes(s32 left, s32 top, s32 right, s32 bottom, s32 is_bar_chart, char *x_label, char *y_label)
{
    s32 value;
    s32 y_offset;
    s32 min_y;
    s32 y_value;
    s32 max_y;
    s32 y_step;
    s32 y_step_2;
    s32 bottom_2;
    s32 y_offset_2;
    s32 min_y_2;
    s32 min_y_3;
    s32 max_y_2;
    s32 plot_height;
    s32 y_offset_3;
    s32 max_y_3;
    s32 max_y_4;
    s32 plot_height_2;
    s32 top_2;
    s32 y_offset_4;
    s32 y_range;
    s32 y_offset_5;
    s32 min_y_4;
    s32 max_y_5;
    s32 abs_y_range;
    s32 y_range_2;
    s32 y_step_pixels;
    s32 x_value;
    s32 x_step;
    s32 label_centre;
    s32 x_offset;
    s32 right_2;
    s32 x_offset_2;
    s32 min_x;
    s32 min_x_2;
    s32 plot_width;
    s32 label_left;
    s32 x_offset_3;
    s32 x_range;
    s32 value_20;
    s32 plot_width_2;
    s32 min_y_5;
    s32 max_y_6;
    s32 value_22;
    s32 min_y_6;
    s32 max_y_7;
    s32 value_23;
    if (is_bar_chart == 1) {
        min_y_6 = this->min_y;
        max_y_7 = this->max_y;
        this->max_x++;
        value_23 = min_y_6;
        if (min_y_6 <= max_y_7) {
            value_23 = max_y_7;
        }
        if (value_23 == max_y_7) {
            this->max_y = max_y_7 + 1;
        } else {
            this->min_y = min_y_6 + 1;
        }
    }
    ((Display *)page_displays[current_page].display)->draw_text(left, top, right, bottom, abs(this->max_x - this->min_x), 0, abs(this->max_y - this->min_y), 0, 0x80000, 0, -1);
    if (is_bar_chart == 1) {
        min_y_5 = this->min_y;
        this->max_x--;
        max_y_6 = this->max_y;
        value_22 = min_y_5;
        if (min_y_5 <= max_y_6) {
            value_22 = max_y_6;
        }
        if (value_22 == max_y_6) {
            this->max_y = max_y_6 - 1;
        } else {
            this->min_y = min_y_5 - 1;
        }
    }
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left, top, left, bottom, 0, 0, 1024, blue_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left - 1, top - 1, left - 1, bottom + 1, 0, 0, 1024, blue_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left, bottom, right, bottom, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left - 1, bottom + 1, right + 1, bottom + 1, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, right, top, right, bottom, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, right + 1, top - 1, right + 1, bottom + 1, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left, top, right, top, 0, 0, 1024, blue_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left - 1, top - 1, right + 1, top - 1, 0, 0, 1024, blue_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label(left, bottom + 20, right, bottom + 30, 0, light_grey_colour, 12, 1, light_grey_colour, x_label, 1);
    screens.draw_label(left, top - 20, right, top, 0, light_grey_colour, 1, 1, light_grey_colour, y_label, 1);
    x_range = this->max_x - this->min_x;
    x_step = 1;
    x_step = 1;
    if (x_range > 1) {
        plot_width_2 = right - left;
        value_20 = plot_width_2;
        do {
            if (value_20 / abs(x_range) > 15) {
                break;
            }
            value_20 += plot_width_2;
            x_step++;
        } while (x_step < x_range);
    }
    x_value = this->min_x;
    if (x_value <= this->max_x) {
        do {
            {
                char out[20];
                print_to_text(out, number_format, x_value);
                if (is_bar_chart == 1) {
                    min_x_2 = this->max_x + 1;
                    plot_width = abs(right - left);
                    x_offset_3 = (x_value - this->min_x) * plot_width / abs(min_x_2 - this->min_x);
                    min_x = this->min_x;
                    if (min_x_2 > min_x) {
                        label_left = abs(x_offset_3) + left;
                    } else {
                        label_left = right - abs(x_offset_3);
                    }
                    x_offset_2 = (x_value - min_x + 1) * plot_width / abs(min_x_2 - min_x);
                    if (min_x_2 > this->min_x) {
                        right_2 = abs(x_offset_2) + left;
                    } else {
                        right_2 = right - abs(x_offset_2);
                    }
                    screens.draw_label(label_left, bottom, right_2, bottom + 20, 0, light_grey_colour, 12, 1, light_grey_colour, out, 1);
                } else {
                    x_offset = abs(right - left) * (x_value - this->min_x) / abs(this->max_x - this->min_x);
                    if (this->max_x > this->min_x) {
                        label_centre = abs(x_offset) + left;
                    } else {
                        label_centre = right - abs(x_offset);
                    }
                    screens.draw_label(label_centre - 10, bottom, label_centre + 10, bottom + 20, 0, light_grey_colour, 12, 1, light_grey_colour, out, 1);
                }
            }
            x_value += x_step;
        } while (x_value <= this->max_x);
    }
    y_range_2 = this->max_y - this->min_y;
    abs_y_range = abs(y_range_2);
    if (abs_y_range > 1) {
        y_step = 1;
        do {
            if (is_bar_chart == 1) {
                y_step_pixels = (top - bottom) * y_step / abs(y_range_2 + 1);
                y_step_2 = y_step;
            } else {
                y_step_pixels = (top - bottom) * y_step / abs_y_range;
                y_step_2 = y_step;
            }
            if (abs(y_step_pixels) > 10) {
                break;
            }
            y_step = y_step_2 + 1;
        } while (y_step < abs_y_range);
    } else {
        y_step = 1;
    }
    y_value = this->min_y < this->max_y ? this->min_y : this->max_y;
    for (;;) {
        min_y_4 = this->min_y;
        max_y_5 = this->max_y;
        if (min_y_4 <= max_y_5) {
            min_y_4 = max_y_5;
        }
        if (y_value <= min_y_4) {
            {
                char out_2[20];
                print_to_text(out_2, number_format, y_value);
                if (is_bar_chart == 1) {
                    max_y_4 = this->max_y;
                    min_y_3 = this->min_y;
                    if (max_y_4 > min_y_3) {
                        max_y_3 = max_y_4 + 1;
                        this->max_y = max_y_3;
                        plot_height_2 = abs(bottom - top);
                        y_offset_5 = (y_value - min_y_3) * plot_height_2 / abs(max_y_3 - min_y_3);
                        if (max_y_3 > min_y_3) {
                            top_2 = abs(y_offset_5) + top;
                        } else {
                            top_2 = bottom - abs(y_offset_5);
                        }
                        y_offset_3 = (y_value - min_y_3 + 1) * plot_height_2 / abs(max_y_3 - min_y_3);
                        if (max_y_3 > min_y_3) {
                            bottom_2 = abs(y_offset_3) + top;
                            this->max_y = max_y_4;
                        } else {
                            bottom_2 = bottom - abs(y_offset_3);
                            this->max_y = max_y_4;
                        }
                    } else {
                        min_y_2 = min_y_3 + 1;
                        y_range = this->max_y - min_y_2;
                        plot_height = abs(bottom - top);
                        this->min_y = min_y_2;
                        y_offset_4 = (y_value - min_y_2) * plot_height / abs(y_range);
                        max_y_2 = this->max_y;
                        if (max_y_2 > min_y_2) {
                            top_2 = abs(y_offset_4) + top;
                        } else {
                            top_2 = bottom - abs(y_offset_4);
                        }
                        y_offset_2 = (y_value - min_y_2 + 1) * plot_height / abs(max_y_2 - min_y_2);
                        if (this->max_y > min_y_2) {
                            bottom_2 = abs(y_offset_2) + top;
                        } else {
                            bottom_2 = bottom - abs(y_offset_2);
                        }
                        this->min_y = min_y_3;
                    }
                    screens.draw_label(left - 20, top_2, left, bottom_2, 0, light_grey_colour, 12, 1, light_grey_colour, out_2, 1);
                } else {
                    min_y = this->min_y;
                    y_offset = abs(bottom - top) * (y_value - min_y) / abs(this->max_y - min_y);
                    if (this->max_y > min_y) {
                        value = abs(y_offset) + top;
                    } else {
                        value = bottom - abs(y_offset);
                    }
                    screens.draw_label(left - 20, value - 10, left, value + 10, 0, light_grey_colour, 12, 1, light_grey_colour, out_2, 1);
                }
            }
            max_y = y_value + abs(y_step);
            y_value = max_y;
        } else {
            break;
        }
    }
}
