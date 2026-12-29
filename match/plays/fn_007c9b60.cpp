#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, s32, u16, u16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct V0_1 {  virtual void call(s32); };
void before() {}

void League::create_second_stage()
{
    s32 whole_frame[136];
    u8 frame[4];
    League *second_group;
    s32 unused;
    s32 value;
    s32 value_2;
    s32 teams;
    s32 value_3;
    League *first_group;
    s32 unused_2;
    League *playoff;
    s32 i;
    s32 old_entry;
    s32 entry;
    s32 unused_3;
    s16 value_4;
    s16 value_5;
    s32 unused_4;
    s32 value_6;
    s8 next_index;
    s8 value_7;
    s8 team_index;
    s32 offset;
    team_index = 0;
    *(s8 *)&whole_frame[1] = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 1) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 2) = 2;
    *(s8 *)((u8 *)&whole_frame[1] + 3) = 2;
    teams = allocate(64);
    if (teams == 0) {
        REPORT_ERROR(pol_first_source, 631);
    } else {
        offset = 0;
        do {
            offset += 59;
            ((s32 *)teams)[team_index] = *(s32 *)(offset + (s32)this->table_entries - 59);
            next_index = team_index + 2;
            ((s32 *)teams)[(s8)(team_index + 1)] = *(s32 *)((s32)((League *)*(s32 *)this->child_stages)->table_entries + offset - 59);
            *(s32 *)(*(s32 *)(offset + (s32)this->table_entries - 59) + 96) = (s32)&competitions[IRISH_GROUP_A];
            *(s32 *)(*(s32 *)((s32)((League *)*(s32 *)this->child_stages)->table_entries + offset - 59) + 96) = (s32)&competitions[IRISH_GROUP_A];
            team_index = next_index;
        } while (offset < 236);
        value_6 = 236;
        do {
            value_6 += 59;
            ((s32 *)teams)[next_index] = *(s32 *)(value_6 + (s32)this->table_entries - 59);
            value_7 = next_index + 2;
            ((s32 *)teams)[(s8)(next_index + 1)] = *(s32 *)((s32)((League *)*(s32 *)this->child_stages)->table_entries + value_6 - 59);
            *(s32 *)(*(s32 *)(value_6 + (s32)this->table_entries - 59) + 96) = (s32)&competitions[IRISH_GROUP_B];
            *(s32 *)(*(s32 *)((s32)((League *)*(s32 *)this->child_stages)->table_entries + value_6 - 59) + 96) = (s32)&competitions[IRISH_GROUP_B];
            next_index = value_7;
        } while (value_6 < 472);
        playoff = (League *)new fn_0068b100((s32)this, 16, teams, 2, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)&whole_frame[1], this->year, 1, 0, 20, 1, 0, 3, 14, (s32)get_prize_pool(0x11170), 1);
        value = -1;
        *(s32 *)(this->child_stages + 4) = (s32)playoff;
        if (playoff->team_count > 0) {
            i = 0;
            do {
                entry = i * 59 + (s32)playoff->table_entries;
                old_entry = (s32)find_table_row((Club *)*(s32 *)entry, 0);
                if (old_entry == 0) {
                    old_entry = (s32)((League *)*(s32 *)this->child_stages)->find_table_row((Club *)*(s32 *)entry, (char *)old_entry);
                    if (old_entry == 0) {
                        goto L14_l;
                    }
                }
                *(s16 *)(entry + 25) = (*(s16 *)(old_entry + 25) + 1) / 2;
                value_5 = (*(s16 *)(old_entry + 39) + 1) / 2;
                value_4 = *(s16 *)(entry + 25) - value_5;
                *(s16 *)(entry + 39) = value_5;
                *(s16 *)(entry + 53) = value_4;
                *(s8 *)(entry + 18) = *(s8 *)(old_entry + 18);
                *(s8 *)(entry + 32) = *(s8 *)(old_entry + 32);
                *(s8 *)(entry + 46) = *(s8 *)(old_entry + 46);
                *(s8 *)(entry + 19) = *(s8 *)(old_entry + 19);
                *(s8 *)(entry + 33) = *(s8 *)(old_entry + 33);
                *(s8 *)(entry + 47) = *(s8 *)(old_entry + 47);
                *(s8 *)(entry + 20) = *(s8 *)(old_entry + 20);
                *(s8 *)(entry + 34) = *(s8 *)(old_entry + 34);
                *(s8 *)(entry + 48) = *(s8 *)(old_entry + 48);
                *(s16 *)(entry + 21) = *(s16 *)(old_entry + 21);
                *(s16 *)(entry + 35) = *(s16 *)(old_entry + 35);
                *(s16 *)(entry + 49) = *(s16 *)(old_entry + 49);
                *(s16 *)(entry + 23) = *(s16 *)(old_entry + 23);
                *(s16 *)(entry + 37) = *(s16 *)(old_entry + 37);
                *(s16 *)(entry + 51) = *(s16 *)(old_entry + 51);
            L14_l:;
                ;
                i++;
            } while (i < playoff->team_count);
            value = -1;
        }
        ((League *)*(s32 *)(this->child_stages + 4))->field_a3 = (u32)compare_top_division_first;
        ((League *)*(s32 *)(this->child_stages + 4))->clear_table(0);
        this->current_stage = (Club *)1;
        value_3 = ((V3c_0 *)this)->call(1, (u32)&whole_frame[2], (u32)&whole_frame[3], 0);
        first_group = (League *)new fn_0068b100((s32)this, 8, teams, 2, (s32)this->competition, value_3, whole_frame[2], this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, 1, whole_frame[3], 20, 1, 0, 3, value, 0, 2);
        if (first_group != 0) {
            ((V0_1 *)first_group)->call(1);
        }
        free_memory(value_3);
        value_2 = ((V3c_0 *)this)->call(1, (u32)&whole_frame[2], (u32)&whole_frame[3], 0);
        second_group = (League *)new fn_0068b100((s32)this, 8, teams + 32, 2, (s32)this->competition, value_2, whole_frame[2], this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, 1, whole_frame[3], 20, 1, 0, 3, value, 0, 2);
        if (second_group != 0) {
            ((V0_1 *)second_group)->call(1);
        }
    }
}
