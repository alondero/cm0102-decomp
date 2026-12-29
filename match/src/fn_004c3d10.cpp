#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void ConmebolLiber::create_knockout_stage()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    Cup *cup;
    s32 count = 0;
    s32 i = 0;
    s32 clubs_2 = allocate(64);
    if (clubs_2 == 0) {
        REPORT_ERROR(conmebol_liber_source, 588);
    } else {
        for (i = 0; i < *(s8 *)(self + 190); i++) {
            ((s32 *)clubs_2)[count++] = *(s32 *)(i * 59 + *(s32 *)(self + 177));
        }
        for (s32 j = 0; j < 7; j++) {
            for (s32 k = 0; k < *(s8 *)(self + 190); k++) {
                ((s32 *)clubs_2)[count++] = *(s32 *)((WcAsiaLeague *)((s32 *)*(s32 *)(self + 12))[j])->get_team_entry(k);
            }
        }
        s32 rounds = ((V3c_0 *)self)->call(7, (u32)&value, (u32)&value_2, 0);
        *(s32 *)(*(s32 *)(self + 12) + 28) = (s32)(u32)(new fn_00522e00(self, 16, clubs_2, value, *(s32 *)(self + 4), rounds, *(s16 *)(self + 64), 7, 2, value_2, 20, 0, 0, 0, 0));
        free_memory(clubs_2);
        free_memory(rounds);
        cup = (Cup *)*(s32 *)(*(s32 *)(self + 12) + 28);
        if (cup == 0) {
            REPORT_ERROR(conmebol_liber_source, 618);
        } else {
            cup->draw_round(0);
        }
    }
}
