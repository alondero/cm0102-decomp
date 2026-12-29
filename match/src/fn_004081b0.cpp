#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_group_stages()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 *child_stages;
    Finance *groups;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 0;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    groups = (Finance *)allocate(96);
    if (groups == 0) {
        REPORT_ERROR(arg_second_source, 795);
        return;
    }
    s32 second_group = (s32)&groups->field_20;
    *(s32 *)groups = *(s32 *)(this->table_entries + 59);
    groups->competition = (Club *)*(s32 *)(this->table_entries + 590);
    groups->club_id = *(s32 *)(this->table_entries + 649);
    groups->stages = (Club *)*(s32 *)(this->table_entries + 708);
    groups->field_10 = *(s32 *)(this->table_entries + 767);
    groups->field_14 = *(s32 *)(this->table_entries + 826);
    groups->average_table = (Club *)*(s32 *)(this->table_entries + 885);
    groups->field_1c = (Club *)*(s32 *)(this->table_entries + 1416);
    *(s32 *)second_group = *(s32 *)(this->table_entries + 118);
    groups->field_24 = (Club *)*(s32 *)(this->table_entries + 413);
    groups->field_28 = (Club *)*(s32 *)(this->table_entries + 472);
    groups->field_2c = (Club *)*(s32 *)(this->table_entries + 531);
    groups->current_stage = (Club *)*(s32 *)(this->table_entries + 944);
    groups->average_count = (Club *)*(s32 *)(this->table_entries + 1003);
    groups->field_38 = (Club *)*(s32 *)(this->table_entries + 1062);
    s32 third_group = (s32)&groups->year;
    groups->field_3c = (Club *)*(s32 *)(this->table_entries + 1357);
    *(s32 *)third_group = *(s32 *)(this->table_entries + 177);
    groups->group_index = (Club *)*(s32 *)(this->table_entries + 236);
    groups->field_48 = (Club *)*(s32 *)(this->table_entries + 295);
    groups->field_4c = (Club *)*(s32 *)(this->table_entries + 354);
    groups->field_50 = (Club *)*(s32 *)(this->table_entries + 1121);
    groups->field_54 = (Club *)*(s32 *)(this->table_entries + 1180);
    groups->field_58 = (Club *)*(s32 *)(this->table_entries + 1239);
    groups->field_5c = *(s32 *)(this->table_entries + 1298);
    s32 fixtures_a = ((V3c_0 *)(s32)this)->call(0, (u32)&value_3, (u32)&value_2, 0);
    *(s32 *)this->child_stages = (s32)(u32)(new fn_0068b100((s32)this, 8, (s32)groups, 2, (s32)this->competition, fixtures_a, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)&value, this->year, 0, value_2, this->field_51, 1, 0, 8, -1, 0, 2));
    free_memory(fixtures_a);
    s32 fixtures_b = ((V3c_0 *)(s32)this)->call(1, (u32)&value_3, (u32)&value_2, 0);
    *(s32 *)(this->child_stages + 4) = (s32)(u32)(new fn_0068b100((s32)this, 8, second_group, 2, (s32)this->competition, fixtures_b, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)&value, this->year, 1, value_2, this->field_51, 1, 0, 8, -1, 0, 2));
    free_memory(fixtures_b);
    s32 fixtures_c = ((V3c_0 *)(s32)this)->call(2, (u32)&value_3, (u32)&value_2, 0);
    *(s32 *)(this->child_stages + 8) = (s32)(u32)(new fn_0068b100((s32)this, 8, third_group, 2, (s32)this->competition, fixtures_c, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)&value, this->year, 2, value_2, this->field_51, 1, 0, 8, -1, 0, 2));
    free_memory(fixtures_c);
    child_stages = (s32 *)this->child_stages;
    if (*child_stages == 0 || child_stages[1] == 0 || child_stages[2] == 0) {
        REPORT_ERROR(arg_second_source, 857);
        return;
    }
    this->current_stage = (Club *)2;
}
