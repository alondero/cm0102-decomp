#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}
void before() {}

void draw_schedule_view(Comp *stage, s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[6];
        u8 row_data[6];
        s32 part_c;
        u8 unused_2[548];
        char out[2000];
        u8 unused_3[12];
    } frame;
    s16 list;
    s32 scroll_position;
    s32 visible_rows;
    s32 row_count;
    s32 index;
    s32 first_stage;
    s32 entry;
    s32 dates;
    s32 previous_entry;
    s32 round_id;
    s16 round_id_2;
    s32 name_id;
    s32 group_id;
    s32 previous_round_id;
    s32 previous_name_id;
    row_count = 0;
    *(s8 *)frame.row_data = 1;
    *(s8 *)&frame.row_data[1] = 4;
    if (stage == 0) {
        REPORT_ERROR(comp_screens_source, 3108);
    } else {
        dates = screens.get_page_value(26);
        frame.part_c = screens.get_page_value(27);
        if (stage->field_45 == 0) {
            *(s8 *)&frame.row_data[2] = (bottom - top - 16) / here::fn_005e5cd0(3);
            format_text(text_buffer, g_0099c2bc);
            here::fn_005ed070(110, top, 780, bottom, 2, 0, frame.row_data[2], 3, light_grey_colour, (u32)text_buffer, 0);
        } else {
            if (dates == 0) {
                dates = stage->collect_match_dates((u32)&frame.part_c);
                screens.set_page_value(26, dates, 0);
                screens.set_page_value(27, frame.part_c, 0);
            }
            *(s8 *)&frame.row_data[2] = (bottom - top - 16) / here::fn_005e5cd0(3);
            list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 2, (u32)frame.row_data, *(s8 *)&frame.row_data[2], 0, 1, 0, -1);
            if (frame.part_c > 0) {
                entry = dates + 14;
                index = 0;
                previous_round_id = -1;
                previous_name_id = -1;
                previous_entry = 0;
                do {
                    name_id = *(s16 *)(entry + 2);
                    round_id_2 = *(s16 *)(entry + 4);
                    round_id = round_id_2;
                    group_id = get_stage_group_name_id(name_id);
                    if (group_id > -1) {
                        name_id = group_id;
                    }
                    if (previous_entry != 0 && *(s16 *)(entry - 2) == *(s16 *)(previous_entry + 12) && *(s16 *)entry == *(s16 *)(previous_entry + 14) && name_id == previous_name_id) {
                        if (round_id == previous_round_id) {
                            goto L29_l;
                        }
                    }
                    if (name_id == 0 && round_id_2 == 0) {
                        if (has_club_league_table(*(s32 *)stage->competition) != 0) {
                            format_text(frame.out, g_0099c400, *(s32 *)(entry - 10) + 1);
                        } else {
                            strcpy(frame.out, stage->competition->short_name);
                        }
                    } else {
                        format_stage_and_round(name_id, round_id, frame.out, 2000, 0);
                    }
                    {
                    {
                    Date date(*(s16 *)(entry - 2), *(s16 *)entry);
                    date.format_short_weekday_date(text_buffer, 2000, 255);
                    }
                    previous_entry = entry - 14;
                    ((SearchEditSession *)&screens)->add_button(list, 0, row_count, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 20, previous_entry);
                    if (stage->is_stage_round_available(*(s32 *)previous_entry, *(s32 *)(entry - 10)) != 0) {
                        print_to_text(text_buffer, text_format, frame.out);
                        first_stage = stage->find_first_stage_of_group(*(s32 *)previous_entry);
                        ((SearchEditSession *)&screens)->add_button(list, 1, row_count, 2, 0, 1, 2, light_grey_colour, text_buffer, 21, *(s32 *)(entry - 10) + first_stage * 1000 + 1000);
                    } else {
                        print_to_text(text_buffer, text_format, frame.out);
                        ((SearchEditSession *)&screens)->add_label(list, 1, row_count, 2, 0, 1, 2, silver_colour, text_buffer);
                    }
                    row_count++;
                    }
                    previous_name_id = name_id;
                    previous_round_id = round_id;
                L29_l:;
                    ;
                    index++;
                    entry += 20;
                } while (index < frame.part_c);
            }
            visible_rows = (u8)*(s32 *)&frame.row_data[2];
            if (row_count < visible_rows) {
                do {
                    ((SearchEditSession *)&screens)->add_label(list, 0, row_count, 2, 0, 1, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(list, 1, row_count, 2, 0, 1, 2, light_grey_colour, 0);
                    row_count++;
                } while (row_count < visible_rows);
            }
            scroll_position = screens.get_page_value(28);
            if (list != -1) {
                ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + list * 3057 + 4))->set_scroll_line(scroll_position);
            }
            screens.set_page_value(29, list, 0);
        }
    }
}
