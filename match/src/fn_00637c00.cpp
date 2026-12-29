#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void IreLgeCup::create_knockout_stage()
{
    s32 self = (s32)this;
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *knockout;
    s32 *qualifiers;
    qualifiers = (s32 *)allocate(32);
    s32 group = 0;
    if (qualifiers == 0) {
        REPORT_ERROR(ire_lge_cup_source, 632);
    } else {
        *qualifiers = *(s32 *)*(s32 *)(self + 177);
        do {
            qualifiers[group++ + 1] = *(s32 *)((WcAsiaLeague *)((s32 *)*(s32 *)(self + 12))[group])->get_team_entry(0);
        } while (group < 7);
        s32 round_dates = ((V3c_0 *)self)->call(7, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
        *(s32 *)(*(s32 *)(self + 12) + 28) = (s32)(u32)(new fn_00522e00(self, 8, (s32)qualifiers, *(s32 *)&frame__0, *(s32 *)(self + 4), round_dates, *(s16 *)(self + 64), 7, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
        free_memory((s32)qualifiers);
        free_memory(round_dates);
        knockout = (Cup *)*(s32 *)(*(s32 *)(self + 12) + 28);
        if (knockout == 0) {
            REPORT_ERROR(ire_lge_cup_source, 656);
        } else {
            knockout->draw_round(0);
        }
    }
}
