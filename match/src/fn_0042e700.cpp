#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void BraNatThird::start_quarter_groups()
{
    u8 frame[4];
    char both[8];
    s32 pair[2];
    char text[16];
    char text_2[16];
    both[4] = 2;
    both[5] = 0;
    both[6] = 0;
    both[7] = 0;
    both[0] = 1;
    both[1] = 2;
    both[2] = 4;
    both[3] = 0;
    s32 value = *(s32 *)(this->stages + 28);
s32 count = 0;
    for (s32 i = 0; i < *(s16 *)(value + 62); i++) {
        if (*(s8 *)(*(s32 *)(value + 167) + i * 6 + 5) == 1) {
            ((s32 *)text)[count++] = *(s32 *)(*(s32 *)(value + 167) + i * 6);
        }
    }
    shuffle_pointers(text, 8);
    s32 schedule = ((V3c_0 *)(s32)this)->call(8, (u32)&pair[1], (u32)&pair[0], 0);
    *(s32 *)(this->stages + 32) = (s32)(u32)(new fn_0068b100((s32)this, 4, (u32)text, 2, (s32)this->competition, schedule, pair[1], 3, 1, 5, (u32)both, (u32)&both[4], this->year, 8, pair[0], 20, 1, 0, 2, -1, 0, 2));
    if (*(s32 *)(this->stages + 32) == 0) {
        REPORT_ERROR(bra_nat_third_source, 851);
        return;
    }
    free_memory(schedule);
    s32 second_schedule = ((V3c_0 *)(s32)this)->call(9, (u32)&pair[1], (u32)&pair[0], 0);
    *(s32 *)(this->stages + 36) = (s32)(u32)(new fn_0068b100((s32)this, 4, (u32)text_2, 2, (s32)this->competition, second_schedule, pair[1], 3, 1, 5, (u32)both, (u32)&both[4], this->year, 9, pair[0], 20, 1, 0, 2, -1, 0, 2));
    if (*(s32 *)(this->stages + 36) == 0) {
        REPORT_ERROR(bra_nat_third_source, 867);
        return;
    }
    free_memory(second_schedule);
    this->field_30 = 9;
}
