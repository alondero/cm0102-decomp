#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32, u16, s8, s32, s32, u8, s32, u16, s16, s32, u8); };
#pragma pack(push, 1)
struct R59 { u8 p[5]; s32 a; s32 b; u8 q[46]; };
#pragma pack(pop)
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct V0_1 {  virtual void call(s32); };

void WelLgeCup::build_knockout_stage()
{
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    League *runners_table;
    Preferences *teams;
    s32 source;
    teams = (Preferences *)allocate(32);
    runners_table = 0;
    if (teams == 0) {
        REPORT_ERROR(wel_lge_cup_source, 638);
        return;
    }
    s32 i = 0;
    *(s32 *)teams = *(s32 *)*(s32 *)(self + 177);
    do {
        teams->favourite_clubs[i++] = (Club *)*(s32 *)((WcAsiaLeague *)((s32 *)*(s32 *)(self + 12))[i])->get_team_entry(0);
    } while (i < 5);
    { u8 *at = (u8 *)(self + 4); runners_table = (League *)(u32)(new fn_0068b100(self, 6, 0, 0, *(s32 *)at, 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), 0, self + 197, self + 190, *(s16 *)(self + 64), -2, 0, 0, 1, 0, 2, -1, 0, 2)); }
    s32 group = -1;
    do {
        if (group == -1) {
            source = *(s32 *)(self + 177);
        } else {
            source = *(s32 *)(((s32 *)*(s32 *)(self + 12))[group] + 177);
        }
        s32 row = group + 1;
        memcpy((s32 *)(row * 59 + (s32)runners_table->table_entries), (s32 *)(source += 59), 59);
        (*(R59 **)(s32)&runners_table->table_entries)[group + 1].b = 0;
        (*(R59 **)(s32)&runners_table->table_entries)[group + 1].a = 0;
        group++;
    } while (group < 5);
    runners_table->clear_table(0);
    teams->disliked_clubs[2] = (Club *)*(s32 *)runners_table->table_entries;
    teams->favourite_staff[0] = (Person *)*(s32 *)(runners_table->table_entries + 59);
    s32 fixtures = ((V3c_0 *)self)->call(5, (u32)&value, (u32)&value_2, 0);
    *(s32 *)(*(s32 *)(self + 12) + 20) = (s32)(u32)(new fn_00522e00(self, 8, (s32)teams, value, *(s32 *)(self + 4), fixtures, *(s16 *)(self + 64), 5, 1, value_2, 20, 0, 0, 0, 0));
    free_memory((s32)teams);
    free_memory(fixtures);
    if (runners_table != 0) {
        ((V0_1 *)(s32)runners_table)->call(1);
    }
    if (*(s32 *)(*(s32 *)(self + 12) + 20) == 0) {
        REPORT_ERROR(wel_lge_cup_source, 690);
        return;
    }
    ((Cup *)*(s32 *)(*(s32 *)(self + 12) + 20))->draw_round(0);
}
