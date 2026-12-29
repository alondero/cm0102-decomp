#include "game.h"
extern "C" u8 g_00adadfc[];
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void FinFirst::create_playoff_final()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 *finalists;
    finalists = (s32 *)allocate(8);
    if (finalists == 0) {
        REPORT_ERROR(fin_first_source, 955);
        return;
    }
    s32 value_3 = *(s32 *)(this->stages + 4);
    s32 unused = *(s16 *)(value_3 + 62);
    for (s32 i = 0; i < *(s16 *)(value_3 + 62); i++) {
        if (*(s8 *)(*(s32 *)(value_3 + 167) + i * 6 + 5) == 2) {
            *finalists = *(s32 *)(*(s32 *)(value_3 + 167) + i * 6);
            break;
        }
    }
    s32 value_4 = ((s32 *)*(s32 *)g_00adadfc)[FINNISH_PREMIER_DIVISION];
    s32 unused_2 = *(s16 *)(value_4 + 62);
    for (s32 j = 0; j < *(s16 *)(value_4 + 62); j++) {
        if (*(s8 *)(*(s32 *)(value_4 + 177) + j * 59 + 55) == 2) {
            finalists[1] = *(s32 *)(*(s32 *)(value_4 + 177) + j * 59);
            break;
        }
    }
    s32 value_5 = ((V3c_0 *)(s32)this)->call(3, (u32)&value, (u32)&value_2, 0);
    *(s32 *)(this->stages + 12) = (s32)(u32)(new fn_00522e00((s32)this, 2, (s32)finalists, value, this->competition, value_5, this->year, 3, 1, value_2, 20, 0, 0, 0, 0));
    if (*(s32 *)(this->stages + 12) == 0) {
        REPORT_ERROR(fin_first_source, 992);
        return;
    }
    free_memory(value_5);
    free_memory((s32)finalists);
    this->current_stage = 3;
}
