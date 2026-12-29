#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::build_group_stage_wel_lge_cup(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 result;
    League *league;
    s32 *slot;
    s32 zero = 0;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 0;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    s32 fixtures = ((V3c_0 *)self)->call(group, (u32)&value_3, (u32)&value_2, 0);
    s32 teams = allocate(12);
    if (teams == 0) {
        REPORT_ERROR(wel_lge_cup_source, 585);
        result = 0;
        return result;
    }
    slot = (s32 *)teams;
    s32 offset = group * 4 + 4;
    s32 left = 3;
    do {
        s32 next_offset = offset + 24;
        *slot = *(s32 *)(offset + (s32)self->entry_list);
        left--;
        *(s32 *)(next_offset + (s32)self->entry_list - 24) = 0;
        slot++;
        offset = next_offset;
    } while (left != 0);
    zero = 0;
    ((s32 *)self->child_stages)[group] = (s32)new fn_0068b100((s32)self, 3, teams, 2, (s32)self->competition, fixtures, value_3, self->points_for_win, self->points_for_draw, self->field_c4, (s32)&self->sort_rules, (u32)&value, self->year, group, value_2, self->field_51, 1, 0, self->field_d9, -1, 0, 2);
    free_memory(teams);
    free_memory(fixtures);
    league = (League *)((s32 *)self->child_stages)[group];
    if (league == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(wel_lge_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 607);
            show_message(error_title, message_text, 0);
            left_button_down = zero;
        }
        result = 0;
        return result;
    }
    league->send_group_draw_news();
    self->current_stage = (Club *)group;
    result = 1;
    return result;
    return result;
}
