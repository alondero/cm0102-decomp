#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(4, V10_0, s8, (s32, s32));

void BelThird::advance_stage()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bel_third_source, 1383);
        return;
    }
    if (((V10_0 *)((s32 *)*(s32 *)g_00adadfc)[BELGIAN_SECOND_DIVISION])->call(0, 1) != 0) {
        s32 value = this->current_stage += 1;
        if (value == 7) {
            create_champions_playoff();
            create_promotion_playoff();
            create_final_round();
        }
    }
}
