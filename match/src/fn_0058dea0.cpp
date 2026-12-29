#include "game.h"

void FifaRankings::add_ranking_result(s32 nation, s16 points, s32 match)
{
    s32 allocate_2;
    if (*(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 10) == *(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 8)) {
        *(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 8) = *(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 8) + 5;
        if (*(s32 *)((s32)this->field_0 + *(s32 *)nation * 44 + 4) != 0) {
            allocate_2 = fn_00945667(*(s32 *)((s32)this->field_0 + *(s32 *)nation * 44 + 4), *(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 8) * 5);
        } else {
            allocate_2 = allocate(*(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 8) * 5);
        }
        *(s32 *)((s32)this->field_0 + *(s32 *)nation * 44 + 4) = allocate_2;
    }
    s16 value = *(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 10);
    *(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 10) = value + 1;
    *(s16 *)(*(s32 *)((s32)this->field_0 + *(s32 *)nation * 44 + 4) + value * 5) = points;
    *(s8 *)(*(s32 *)((s32)this->field_0 + *(s32 *)nation * 44 + 4) + value * 5 + 2) = ((DbFiles *)(u32)&Date(*(s16 *)(match + 42), *(s16 *)(match + 40)))->month_index();
    *(s16 *)(*(s32 *)((s32)this->field_0 + *(s32 *)nation * 44 + 4) + value * 5 + 3) = *(s16 *)(match + 40);
}
