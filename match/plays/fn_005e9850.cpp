#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void GreCup::create_knockout_round()
{
    s32 whole_frame[262];
    u8 frame[4];
    Cup *cup;
    s32 *pointer;
    s32 *pointer_2;
    s32 team_count = 0;
    s32 teams = allocate(88);
    if (teams == 0) {
        REPORT_ERROR(gre_cup_source, 677);
    } else {
        s32 value = -1;
        pointer_2 = (s32 *)teams;
        do {
            if (value == -1) {
                *pointer_2 = *(s32 *)(this->table + 59);
            } else {
                *pointer_2 = *(s32 *)((WcAsiaLeague *)((s32 *)this->stages)[value])->get_team_entry(1);
            }
            team_count = team_count + 1;
            pointer_2 = pointer_2 + 1;
            value = value + 1;
        } while (value < 10);
        s32 value_2 = -1;
        pointer = (s32 *)(teams + team_count * 4);
        do {
            if (value_2 == -1) {
                *pointer = *(s32 *)this->table;
            } else {
                *pointer = *(s32 *)((WcAsiaLeague *)((s32 *)this->stages)[value_2])->get_team_entry(0);
            }
            team_count = team_count + 1;
            pointer = pointer + 1;
            value_2 = value_2 + 1;
        } while (value_2 < 10);
        shuffle_pointers((char *)(teams + 44), (s16)(team_count - 11));
        s32 value_3 = ((V3c_0 *)this)->call(10, (u32)&whole_frame[1], (u32)whole_frame, 0);
        Cup *value_4 = (Cup *)new fn_00522e00((s32)this, 22, teams, whole_frame[1], (s32)this->competition, value_3, this->year, 10, 1, *whole_frame, 20, 0, 0, 0, 0);
        *(s32 *)(this->stages + 40) = (s32)value_4;
        free_memory(teams);
        free_memory(value_3);
        cup = (Cup *)*(s32 *)(this->stages + 40);
        if (cup == 0) {
            REPORT_ERROR(gre_cup_source, 723);
        } else {
            cup->draw_round(0);
        }
    }
}
