#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void JapJ1::create_championship_final()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *finalists;
    finalists = (s32 *)allocate(8);
    if (finalists == 0) {
        REPORT_ERROR(jap_j1_source, 581);
        return;
    }
    *finalists = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    finalists[1] = *(s32 *)*(s32 *)(*(s32 *)(this->stages + 4) + 177);
    s32 round_dates = ((V3c_0 *)(s32)this)->call(2, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
    *(s32 *)(this->stages + 8) = (s32)(u32)(new fn_00522e00((s32)this, 2, (s32)finalists, *(s32 *)&frame__0, (s32)this->competition, round_dates, this->year, 2, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
    free_memory((s32)finalists);
    free_memory(round_dates);
    ((Cup *)*(s32 *)(this->stages + 8))->advance_to_round(0);
    if (*(s32 *)(this->stages + 8) == 0) {
        REPORT_ERROR(jap_j1_source, 604);
        return;
    }
    this->current_stage = 2;
}
