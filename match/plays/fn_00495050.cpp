#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
SLOT(13, V34_0, void, (s32));
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_00944c9f(s32, s32, ...) throw();
}

void draw_average_points_view(Comp *comp, s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        char row_data[8];
        char row_data_2[8];
    } frame;
    Comp *stage;
    s32 selected_stage;
    s8 page_value;
    s16 index;
    s32 position;
    s32 column;
    s16 list;
    s32 value_2;
    s32 total_played;
    s8 season_columns;
    s32 total_points;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 column_2;
    s32 count;
    s32 count_2;
    s8 value_6;
    s8 rows;
    s8 stage_index;
    Comp *stage_2;
    s32 last_stage_index;
    s32 value_7;
    s8 count_3;
    s32 stages;
    frame.row_data_2[0] = 2;
    frame.row_data_2[1] = 10;
    frame.row_data_2[2] = 4;
    frame.row_data_2[3] = 4;
    frame.row_data_2[4] = 4;
    frame.row_data_2[5] = 4;
    frame.row_data_2[6] = 4;
    frame.row_data_2[7] = 4;
    frame.row_data[0] = 2;
    frame.row_data[1] = 10;
    frame.row_data[2] = 4;
    frame.row_data[3] = 4;
    frame.row_data[4] = 4;
    frame.row_data[5] = 4;
    frame.row_data[6] = 4;
    frame.value = -1;
    page_value = screens.get_page_value(42);
    selected_stage = (u8)page_value;
    if (page_value > comp->last_stage_index || page_value > -1 && ((Comp *)((s32 *)comp->stages)[page_value])->average_table == 0) {
        selected_stage = 255;
    }
    ((V34_0 *)comp)->call(0);
    last_stage_index = comp->last_stage_index;
    count_3 = 0;
    if (last_stage_index >= 0) {
        stages = comp->stages;
        value_7 = 0;
        do {
            if (*(s32 *)(((s32 *)stages)[value_7] + 24) != 0) {
                stage_index = -1;
                if (last_stage_index >= -1) {
                    do {
                        if (stage_index == -1) {
                            stage_2 = comp;
                        } else {
                            stage_2 = (Comp *)((s32 *)comp->stages)[stage_index];
                        }
                        if (stage_2->average_table != 0) {
                            add_stage_menu_item((u32)&frame.value, 655, top, 780, top + 20, g_0099c518, stage_2->competition_name_id, 0, stage_index, 0);
                        }
                        stage_index++;
                    } while (stage_index <= comp->last_stage_index);
                }
                top += 25;
                g_00adae0c = 1;
                if ((s8)selected_stage == -1) {
                    stage = comp;
                } else {
                    stage = (Comp *)((s32 *)comp->stages)[(s8)selected_stage];
                }
                format_stage_name(text_buffer, 2000, stage->competition_name_id, 0);
                screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
                top += 40;
                goto L9_l;
            }
            count_3++;
            value_7 = count_3;
        } while (value_7 <= last_stage_index);
    }
    stage = comp;
L9_l:;
    ;
    rows = (bottom - top) / here::fn_005e5cd0(3);
    if (*(s8 *)(stage->average_table + 18) != -1) {
        season_columns = 3;
        list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 8, (u32)frame.row_data_2, rows, 0, 2, 0, -1);
    } else {
        season_columns = 2;
        list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 7, (u32)frame.row_data, rows, 0, 2, 0, -1);
    }
    value_6 = season_columns - 1;
    column_2 = 2;
    column_2 = 2;
    if (value_6 >= 0) {
        count_2 = value_6;
        count = count_2 + 1;
        do {
            format_text(text_buffer, g_0099c4e8, *(u16 *)(comp->average_table + 8) - count_2, *(u16 *)(comp->average_table + 8) - count_2 + 1);
            ((SearchEditSession *)&screens)->add_label(list, column_2++, 0, 48, grey_colour, 12, 2, light_grey_colour, text_buffer);
            count_2--;
            count--;
        } while (count != 0);
    }
    format_text(text_buffer, g_0099c4c4, empty_text);
    ((SearchEditSession *)&screens)->add_label(list, column_2++, 0, 48, grey_colour, 12, 2, light_grey_colour, text_buffer);
    format_text(text_buffer, g_0099c4a0, empty_text);
    ((SearchEditSession *)&screens)->add_label(list, column_2, 0, 48, grey_colour, 12, 2, light_grey_colour, text_buffer);
    format_text(text_buffer, g_0099c478, empty_text);
    ((SearchEditSession *)&screens)->add_label(list, column_2 + 1, 0, 48, grey_colour, 12, 2, light_grey_colour, text_buffer);
    position = 1;
    for (index = 0; index < stage->average_count; index++) {
        value_2 = index * 19;
        value_5 = *(s32 *)(stage->average_table + value_2);
        if (value_5 != -1) {
            here::fn_00944c9f((u32)text_buffer, (u32)number_format, position);
            ((SearchEditSession *)&screens)->add_label(list, 0, position, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
            value_4 = value_5 * 581;
            if (is_managed_by_human((Club *)(value_4 + (s32)clubs), 0, 1, 0, 0) != 0) {
                here::fn_00944c9f((u32)text_buffer, (u32)text_format, (s32)&clubs->short_name[value_4]);
                ((SearchEditSession *)&screens)->add_button(list, 1, position, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, value_4 + (s32)clubs);
            } else {
                here::fn_00944c9f((u32)text_buffer, (u32)text_format, (s32)&clubs->short_name[value_4]);
                ((SearchEditSession *)&screens)->add_button(list, 1, position, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, value_4 + (s32)clubs);
            }
            here::fn_00944c9f((u32)text_buffer, (u32)number_format, *(s16 *)(stage->average_table + value_2 + 10));
            ((SearchEditSession *)&screens)->add_label(list, 2, position, 1, 0, 12, 2, cyan_colour, text_buffer);
            here::fn_00944c9f((u32)text_buffer, (u32)number_format, *(s16 *)(stage->average_table + value_2 + 13));
            column = 4;
            ((SearchEditSession *)&screens)->add_label(list, 3, position, 1, 0, 12, 2, cyan_colour, text_buffer);
            value_3 = (s32)&stage->average_table;
            if (season_columns == 3) {
                here::fn_00944c9f((u32)text_buffer, (u32)number_format, *(s16 *)(*(s32 *)value_3 + value_2 + 16));
                column = 5;
                ((SearchEditSession *)&screens)->add_label(list, 4, position, 1, 0, 12, 2, cyan_colour, text_buffer);
                total_points = *(s16 *)(stage->average_table + value_2 + 16) + *(s16 *)(stage->average_table + value_2 + 13) + *(s16 *)(stage->average_table + value_2 + 10);
            } else {
                total_points = *(s16 *)(*(s32 *)value_3 + value_2 + 13) + *(s16 *)(*(s32 *)value_3 + value_2 + 10);
            }
            here::fn_00944c9f((u32)text_buffer, (u32)number_format, total_points);
            ((SearchEditSession *)&screens)->add_label(list, column++, position, 1, 0, 12, 2, cyan_colour, text_buffer);
            if (season_columns == 3) {
                total_played = *(s8 *)(stage->average_table + value_2 + 18) + *(s8 *)(stage->average_table + value_2 + 15) + *(s8 *)(stage->average_table + value_2 + 12);
            } else {
                total_played = *(s8 *)(stage->average_table + value_2 + 15) + *(s8 *)(stage->average_table + value_2 + 12);
            }
            here::fn_00944c9f((u32)text_buffer, (u32)number_format, total_played);
            ((SearchEditSession *)&screens)->add_label(list, column, position, 1, 0, 12, 2, yellow_colour, text_buffer);
            here::fn_00944c9f((u32)text_buffer, (u32)g_0099c470, *(float *)(stage->average_table + value_2 + 4));
            ((SearchEditSession *)&screens)->add_label(list, column + 1, position, 48, dark_purple_colour, 12, 2, yellow_colour, text_buffer);
            position++;
        }
    }
}
