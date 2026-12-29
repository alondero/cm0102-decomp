#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

void IreFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage >= this->field_2c - 1) {
        REPORT_ERROR(ire_first_source, 584);
        return;
    }
    if (((V10_0 *)((s32 *)*(s32 *)g_00adadfc)[IRISH_PREMIER_DIVISION])->call(0, 1) != 0) {
        ((V94_1 *)((s32 *)*(s32 *)g_00adadfc)[IRISH_PREMIER_DIVISION])->call();
        s32 value = this->current_stage += 1;
        if (value == 0) {
            start_promotion_playoff();
        }
    }
}
