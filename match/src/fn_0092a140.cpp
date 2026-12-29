#include "game.h"
extern "C" u8 g_00ae2a38[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };
struct R59 { u8 b[59]; };
struct V0_0 {  virtual void call(s32); };
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
void before() {}

void WorldClubChamp::build_finals_stage()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    Club *second_group_second;
    s32 *teams;
    Club *first_group_second;
    Club *runner_up;
    Cup *cup;
    League *runners_table;
    teams = (s32 *)allocate(16);
    runners_table = 0;
    if (teams == 0) {
        REPORT_ERROR(world_club_champ_source, 852);
    } else {
        *teams = *(s32 *)this->table;
        teams[1] = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
        teams[2] = *(s32 *)*(s32 *)(*(s32 *)(this->stages + 4) + 177);
        runners_table = (League *)(u32)(new fn_0068b100((s32)this, 3, 0, 0, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, 0, (s32)this + 197, (s32)this + 190, this->year, -2, 0, 0, 1, 0, 2, -1, 0, 2));
        for (s8 group = -1; group < 2; group++) {
            if (group == -1) {
                *(R59 *)(s32)runners_table->table_entries = ((R59 *)this->table)[1];
            } else {
                ((R59 *)(s32)runners_table->table_entries)[group + 1] = ((R59 *)*(s32 *)(((s32 *)this->stages)[group] + 177))[1];
            }
            *(s32 *)(group * 59 + (s32)runners_table->table_entries + 68) = 0;
            *(s32 *)(group * 59 + (s32)runners_table->table_entries + 64) = 0;
        }
        runners_table->clear_table(0);
        teams[3] = *(s32 *)runners_table->table_entries;
        if (runners_table != 0) {
            ((V0_0 *)(s32)runners_table)->call(1);
        }
        s32 fixtures = ((V3c_1 *)(s32)this)->call(2, (u32)&value, (u32)&value_2, 0);
        *(s32 *)(this->stages + 8) = (s32)(u32)(new fn_00522e00((s32)this, 4, (s32)teams, value, (s32)this->competition, fixtures, this->year, 2, 2, value_2, 20, 0, 0, 0, 0));
        free_memory(fixtures);
        free_memory((s32)teams);
        cup = (Cup *)*(s32 *)(this->stages + 8);
        if (cup == 0) {
            REPORT_ERROR(world_club_champ_source, 903);
        } else {
            cup->advance_to_round(0);
            this->current_stage = 2;
            if (((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(this->table + 118)) != 0) {
                ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(this->table + 118)))->add_other_income(0x2625a0);
            }
            if (((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(this->table + 177)) != 0) {
                ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(this->table + 177)))->add_other_income(0x2625a0);
            }
            if (((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 118)) != 0) {
                ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 118)))->add_other_income(0x2625a0);
            }
            if (((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 177)) != 0) {
                ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 177)))->add_other_income(0x2625a0);
            }
            if (((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + 118)) != 0) {
                ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + 118)))->add_other_income(0x2625a0);
            }
            if (((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + 177)) != 0) {
                ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + 177)))->add_other_income(0x2625a0);
            }
            runner_up = (Club *)*(s32 *)(this->table + 59);
            if (teams[3] != (s32)runner_up && ((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(runner_up) != 0) {
                ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(this->table + 59)))->add_other_income(0x2625a0);
            }
            first_group_second = (Club *)*(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 59);
            if (teams[3] != (s32)first_group_second && ((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(first_group_second) != 0) {
                ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 59)))->add_other_income(0x2625a0);
            }
            second_group_second = (Club *)*(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + 59);
            if (teams[3] != (s32)second_group_second && ((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(second_group_second) != 0) {
                ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + 59)))->add_other_income(0x2625a0);
            }
        }
    }
}
