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
    this->series[this->series_count].name = (s32)duplicate_text(name);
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
    s32 leftmost_x = left;
    if (left >= right) {
        leftmost_x = right;
    }
    s32 inner_left = leftmost_x + 20;
    if (left <= right) {
        left = right;
    }
    s32 topmost_y = top;
    if (top >= bottom) {
        topmost_y = bottom;
    }
    s32 top_2 = topmost_y + 20;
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
    s32 label_y;
    s32 line_offset_y;
    s32 line_min_y;
    s32 tick_y;
    s32 next_tick_y;
    s32 y_step;
    s32 current_y_step;
    s32 bar_bottom;
    s32 y_offset_2;
    s32 raised_min_y;
    s32 bar_min_y;
    s32 raised_case_max_y;
    s32 raised_min_height;
    s32 y_offset_3;
    s32 raised_max_y;
    s32 bar_max_y;
    s32 raised_max_height;
    s32 bar_top;
    s32 y_offset_4;
    s32 raised_min_range;
    s32 y_offset_5;
    s32 upper_y_limit;
    s32 axis_max_y;
    s32 abs_y_range;
    s32 y_span;
    s32 y_step_pixels;
    s32 tick_x;
    s32 x_step;
    s32 label_centre;
    s32 line_offset_x;
    s32 bar_right;
    s32 bar_end_offset;
    s32 axis_min_x;
    s32 end_x;
    s32 plot_width;
    s32 bar_left;
    s32 bar_start_offset;
    s32 x_range;
    s32 scaled_width;
    s32 axis_width;
    s32 restore_min_y;
    s32 restore_max_y;
    s32 restore_larger_y;
    s32 widen_min_y;
    s32 widen_max_y;
    s32 widen_larger_y;
    if (is_bar_chart == 1) {
        widen_min_y = this->min_y;
        widen_max_y = this->max_y;
        this->max_x++;
        widen_larger_y = widen_min_y;
        if (widen_min_y <= widen_max_y) {
            widen_larger_y = widen_max_y;
        }
        if (widen_larger_y == widen_max_y) {
            this->max_y = widen_max_y + 1;
        } else {
            this->min_y = widen_min_y + 1;
        }
    }
    ((Display *)page_displays[current_page].display)->create_area(left, top, right, bottom, abs(this->max_x - this->min_x), 0, abs(this->max_y - this->min_y), 0, 0x80000, 0, -1);
    if (is_bar_chart == 1) {
        restore_min_y = this->min_y;
        this->max_x--;
        restore_max_y = this->max_y;
        restore_larger_y = restore_min_y;
        if (restore_min_y <= restore_max_y) {
            restore_larger_y = restore_max_y;
        }
        if (restore_larger_y == restore_max_y) {
            this->max_y = restore_max_y - 1;
        } else {
            this->min_y = restore_min_y - 1;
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
        axis_width = right - left;
        scaled_width = axis_width;
        do {
            if (scaled_width / abs(x_range) > 15) {
                break;
            }
            scaled_width += axis_width;
            x_step++;
        } while (x_step < x_range);
    }
    tick_x = this->min_x;
    if (tick_x <= this->max_x) {
        do {
            {
                char out[20];
                print_to_text(out, number_format, tick_x);
                if (is_bar_chart == 1) {
                    end_x = this->max_x + 1;
                    plot_width = abs(right - left);
                    bar_start_offset = (tick_x - this->min_x) * plot_width / abs(end_x - this->min_x);
                    axis_min_x = this->min_x;
                    if (end_x > axis_min_x) {
                        bar_left = abs(bar_start_offset) + left;
                    } else {
                        bar_left = right - abs(bar_start_offset);
                    }
                    bar_end_offset = (tick_x - axis_min_x + 1) * plot_width / abs(end_x - axis_min_x);
                    if (end_x > this->min_x) {
                        bar_right = abs(bar_end_offset) + left;
                    } else {
                        bar_right = right - abs(bar_end_offset);
                    }
                    screens.draw_label(bar_left, bottom, bar_right, bottom + 20, 0, light_grey_colour, 12, 1, light_grey_colour, out, 1);
                } else {
                    line_offset_x = abs(right - left) * (tick_x - this->min_x) / abs(this->max_x - this->min_x);
                    if (this->max_x > this->min_x) {
                        label_centre = abs(line_offset_x) + left;
                    } else {
                        label_centre = right - abs(line_offset_x);
                    }
                    screens.draw_label(label_centre - 10, bottom, label_centre + 10, bottom + 20, 0, light_grey_colour, 12, 1, light_grey_colour, out, 1);
                }
            }
            tick_x += x_step;
        } while (tick_x <= this->max_x);
    }
    y_span = this->max_y - this->min_y;
    abs_y_range = abs(y_span);
    if (abs_y_range > 1) {
        y_step = 1;
        do {
            if (is_bar_chart == 1) {
                y_step_pixels = (top - bottom) * y_step / abs(y_span + 1);
                current_y_step = y_step;
            } else {
                y_step_pixels = (top - bottom) * y_step / abs_y_range;
                current_y_step = y_step;
            }
            if (abs(y_step_pixels) > 10) {
                break;
            }
            y_step = current_y_step + 1;
        } while (y_step < abs_y_range);
    } else {
        y_step = 1;
    }
    tick_y = this->min_y < this->max_y ? this->min_y : this->max_y;
    for (;;) {
        upper_y_limit = this->min_y;
        axis_max_y = this->max_y;
        if (upper_y_limit <= axis_max_y) {
            upper_y_limit = axis_max_y;
        }
        if (tick_y <= upper_y_limit) {
            {
                char out_2[20];
                print_to_text(out_2, number_format, tick_y);
                if (is_bar_chart == 1) {
                    bar_max_y = this->max_y;
                    bar_min_y = this->min_y;
                    if (bar_max_y > bar_min_y) {
                        raised_max_y = bar_max_y + 1;
                        this->max_y = raised_max_y;
                        raised_max_height = abs(bottom - top);
                        y_offset_5 = (tick_y - bar_min_y) * raised_max_height / abs(raised_max_y - bar_min_y);
                        if (raised_max_y > bar_min_y) {
                            bar_top = abs(y_offset_5) + top;
                        } else {
                            bar_top = bottom - abs(y_offset_5);
                        }
                        y_offset_3 = (tick_y - bar_min_y + 1) * raised_max_height / abs(raised_max_y - bar_min_y);
                        if (raised_max_y > bar_min_y) {
                            bar_bottom = abs(y_offset_3) + top;
                            this->max_y = bar_max_y;
                        } else {
                            bar_bottom = bottom - abs(y_offset_3);
                            this->max_y = bar_max_y;
                        }
                    } else {
                        raised_min_y = bar_min_y + 1;
                        raised_min_range = this->max_y - raised_min_y;
                        raised_min_height = abs(bottom - top);
                        this->min_y = raised_min_y;
                        y_offset_4 = (tick_y - raised_min_y) * raised_min_height / abs(raised_min_range);
                        raised_case_max_y = this->max_y;
                        if (raised_case_max_y > raised_min_y) {
                            bar_top = abs(y_offset_4) + top;
                        } else {
                            bar_top = bottom - abs(y_offset_4);
                        }
                        y_offset_2 = (tick_y - raised_min_y + 1) * raised_min_height / abs(raised_case_max_y - raised_min_y);
                        if (this->max_y > raised_min_y) {
                            bar_bottom = abs(y_offset_2) + top;
                        } else {
                            bar_bottom = bottom - abs(y_offset_2);
                        }
                        this->min_y = bar_min_y;
                    }
                    screens.draw_label(left - 20, bar_top, left, bar_bottom, 0, light_grey_colour, 12, 1, light_grey_colour, out_2, 1);
                } else {
                    line_min_y = this->min_y;
                    line_offset_y = abs(bottom - top) * (tick_y - line_min_y) / abs(this->max_y - line_min_y);
                    if (this->max_y > line_min_y) {
                        label_y = abs(line_offset_y) + top;
                    } else {
                        label_y = bottom - abs(line_offset_y);
                    }
                    screens.draw_label(left - 20, label_y - 10, left, label_y + 10, 0, light_grey_colour, 12, 1, light_grey_colour, out_2, 1);
                }
            }
            next_tick_y = tick_y + abs(y_step);
            tick_y = next_tick_y;
        } else {
            break;
        }
    }
}
