#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void BraNatThird::start_round_of_sixteen()
{
    s32 whole_frame[292];
    u8 frame[4];
    s32 stage;
    *(s8 *)*(u8 (*)[16])(s32)&whole_frame[1] = 0;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 1) = 2;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 2) = 4;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 3) = 6;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 4) = 8;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 5) = 10;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 6) = 12;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 7) = 14;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 8) = 15;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 9) = 13;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 10) = 11;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 11) = 9;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 12) = 7;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 13) = 5;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 14) = 3;
    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 15) = 1;
    s32 entrants = allocate(64);
    if (entrants == 0) {
        REPORT_ERROR(bra_nat_third_source, 742);
        return;
    }
    s32 group = -1;
    s32 value = (u32)*(u8 (*)[92])(s32)&whole_frame[10];
    s32 value_2 = (u32)(*(u8 (*)[8])(s32)&whole_frame[8] + 4);
    do {
        if (group == -1) {
            stage = (s32)this;
        } else {
            stage = ((s32 *)this->stages)[group];
        }
        s32 value_3 = *(s32 *)(stage + 177);
        s32 value_4 = value_2 + 6;
        s32 value_5 = value + 6;
        value_2 = value_4 + 6;
        value = value_5 + 6;
        *(s32 *)(value_2 - 12) = *(s32 *)value_3;
        *(s16 *)(value - 12) = *(s16 *)(value_3 + 25);
        s16 value_6 = *(s16 *)(value_3 + 84);
        *(s32 *)value_4 = *(s32 *)(value_3 + 59);
        *(s16 *)value_5 = value_6;
        group = group + 1;
    } while (group < 7);
    s32 value_7 = 0;
    do {
        s32 value_8 = 0;
        s32 value_9 = 16;
        s32 value_10 = (u32)(*(u8 (*)[8])(s32)&whole_frame[8] + 4);
        do {
            if ((value_8 == 0 || *(s16 *)(value_10 + 4) > *(s16 *)(value_8 + 4)) && *(s32 *)value_10 != 0) {
                value_8 = value_10;
            }
            value_10 = value_10 + 6;
            value_9 = value_9 - 1;
        } while (value_9 != 0);
        if (value_8 == 0) {
            REPORT_ERROR(bra_nat_third_source, 779);
        }
        s8 value_11 = *(s8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1] + value_7);
        s32 value_12 = *(s32 *)value_8;
        value_7 = value_7 + 1;
        *(s32 *)value_8 = 0;
        ((s32 *)entrants)[value_11] = value_12;
    } while (value_7 < 16);
    s32 schedule = ((V3c_0 *)this)->call(7, (u32)&whole_frame[6], (u32)&whole_frame[7], 0);
    Cup *cup = (Cup *)new fn_00522e00((s32)this, 16, entrants, whole_frame[6], (s32)this->competition, schedule, this->year, 7, 1, whole_frame[7], 20, 0, 0, 0, 0);
    *(s32 *)(this->stages + 28) = (s32)cup;
    if (*(s32 *)(this->stages + 28) == 0) {
        REPORT_ERROR(bra_nat_third_source, 795);
        return;
    }
    free_memory(schedule);
    free_memory(entrants);
    this->field_30 = 7;
}
