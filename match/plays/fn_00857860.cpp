#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void SpaSecondB::create_first_final_cup()
{
    s32 whole_frame[138];
    u8 frame[4];
    s32 *groups;
    groups = (s32 *)this->stages;
    *(s32 *)*(u8 (*)[16])(s32)&whole_frame[2] = *(s32 *)(this->table + 885);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[2] + 4) = *(s32 *)(*(s32 *)(*groups + 177) + 885);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[2] + 8) = *(s32 *)(*(s32 *)(groups[1] + 177) + 885);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[2] + 12) = *(s32 *)(*(s32 *)(groups[2] + 177) + 885);
    s32 rounds = ((V3c_0 *)this)->call(7, (u32)whole_frame, (u32)&whole_frame[1], 0);
    Cup *cup = (Cup *)new fn_00522e00((s32)this, 4, (u32)*(u8 (*)[16])(s32)&whole_frame[2], *whole_frame, (s32)this->competition, rounds, this->year, 7, 1, whole_frame[1], 20, 0, 0, 0, 0);
    *(s32 *)(this->stages + 28) = (s32)cup;
    if (*(s32 *)(this->stages + 28) == 0) {
        REPORT_ERROR(spa_second_b_source, 829);
        return;
    }
    free_memory(rounds);
    ((Cup *)*(s32 *)(this->stages + 28))->draw_round(0);
    this->current_stage = 7;
}
