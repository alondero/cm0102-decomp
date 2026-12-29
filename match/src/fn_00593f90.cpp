#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

void FinFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(fin_first_source, 718);
        return;
    }
    if (current_stage == 2) {
        if (((V10_0 *)((s32 *)*(s32 *)g_00adadfc)[FINNISH_PREMIER_DIVISION])->call(0, 1) == 0) {
            return;
        }
        ((V94_1 *)((s32 *)*(s32 *)g_00adadfc)[FINNISH_PREMIER_DIVISION])->call();
    }
    switch (++this->current_stage) {
    case 1:
        create_playoff_groups();
        break;
    case 3:
        create_playoff_final();
        break;
    }
}
