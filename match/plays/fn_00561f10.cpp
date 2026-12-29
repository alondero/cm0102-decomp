#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)

u32 Display::update_scrollbar(s16 area)
{
    struct Frame {
        u8 unused[4];
        char text[52];
        u8 unused_2[512];
    } frame;
    s32 self = (s32)this;
    League *bar;
    char *stage;
    Area *area_2;
    char *stage_2;
    s32 value = area * 3057 + self;
    bar = (League *)(value + 2942);
    if (bar == 0) {
        REPORT_ERROR(display_source, 1823);
        return 0;
    }
    memcpy((s32 *)frame.text, (s32 *)bar, 49);
    *(s8 *)&bar->current_stage = 0;
    if (left_button_down != 0) {
        s32 left = *(s32 *)bar;
        s32 mouse_x_2 = mouse_x;
        s32 mouse_y_2 = mouse_y;
        if (mouse_x_2 >= left && mouse_x_2 <= (s32)bar->stats && mouse_y_2 >= (s32)bar->competition && mouse_y_2 <= (s32)bar->match_list - 1) {
            s32 value_2 = bar->field_1c - 1;
            *(s8 *)&bar->current_stage = 1;
            bar->field_1c = value_2 > 0 ? value_2 : 0;
        } else if (mouse_x_2 >= left && mouse_x_2 <= (s32)bar->stats && mouse_y_2 >= (s32)(bar->qualified + 1) && mouse_y_2 <= (s32)bar->child_stages) {
            s32 average_table = bar->average_table;
            s32 value_3 = bar->field_1c + 1;
            if (value_3 >= average_table) {
                value_3 = average_table;
            }
            bar->field_1c = value_3;
            *(s8 *)&bar->current_stage = 2;
        } else if (mouse_x_2 >= left) {
            if (mouse_x_2 <= (s32)bar->stats && mouse_y_2 >= (s32)bar->match_list && mouse_y_2 <= bar->field_24 - 1) {
                bar->field_1c = bar->field_1c - *(u8 *)(value + 2992) > 0 ? bar->field_1c - *(u8 *)(value + 2992) : 0;
            } else if (mouse_x_2 >= left && mouse_x_2 <= (s32)bar->stats && mouse_y_2 >= (s32)(bar->prize_pool + 1) && mouse_y_2 <= (s32)bar->qualified) {
                s32 value_4 = *(u8 *)(value + 2992) + bar->field_1c;
                s32 average_table_2 = bar->average_table;
                if (value_4 >= average_table_2) {
                    value_4 = average_table_2;
                }
                bar->field_1c = value_4;
            } else if (mouse_x_2 >= left && mouse_x_2 <= (s32)bar->stats && mouse_y_2 >= bar->field_24 && mouse_y_2 <= (s32)bar->prize_pool) {
                *(s32 *)self = 2;
                s32 mouse_y_3 = mouse_y;
                *(s16 *)(self + 0x12f52f) = area;
                *(s32 *)(self + 0x12f50d) = mouse_y_3;
            }
        }
    }
    s32 position = bar->field_1c;
    s32 old_position = *(s32 *)&frame.text[28];
    if (position != old_position) {
        s32 value_5 = bar->field_20;
        s32 value_6 = ((s32)bar->qualified - value_5 - (s32)bar->match_list + 1) * position / bar->average_table + (s32)bar->match_list;
        bar->field_24 = value_6;
        stage_2 = bar->stage;
        bar->prize_pool = (char *)(value_6 + value_5 - 1);
        if (stage_2 != 0) {
            draw_saved_image(*(s32 *)bar, (s32)bar->competition, stage_2);
            free_image(bar->stage);
            bar->stage = 0;
        }
        area_2 = (Area *)(value + 4);
        area_2->draw_scrollbar();
        present_screen_area(*(s32 *)bar, (s32)bar->competition, (s32)bar->stats, (s32)bar->child_stages);
        area_2->scroll_by_lines(bar->field_1c - old_position);
        return 1;
    }
    if (*(s8 *)&bar->current_stage != frame.text[48]) {
        stage = bar->stage;
        if (stage != 0) {
            draw_saved_image(*(s32 *)bar, (s32)bar->competition, stage);
            free_image(bar->stage);
            bar->stage = 0;
        }
        ((Area *)(value + 4))->draw_scrollbar();
        present_screen_area(*(s32 *)bar, (s32)bar->competition, (s32)bar->stats, (s32)bar->child_stages);
    }
    return 0;
}
