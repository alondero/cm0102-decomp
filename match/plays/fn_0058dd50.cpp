#include "game.h"
extern "C" s32 g_00ae23a8;
#pragma optimize("p", on)
#pragma pack(1)

void FifaRankings::init_fifa_rankings()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[512];
    } frame;
    FifaRankings *self = this;
    s32 nation_count_2;
    char *result;
    result = (char *)allocate_zeroed(nation_count, 44);
    s32 value_2 = 0;
    self->field_0 = result;
    if (result == 0) {
        REPORT_ERROR(fifa_rankings_source, 730);
        return;
    }
    s32 index = 0;
    if (nation_count > 0) {
        frame.value = 0;
        do {
            s32 value_3 = frame.value;
            *(s32 *)(value_2 + (s32)self->field_0) = index;
            double points = *(double *)(value_3 + g_00ae23a8 + 168) * 0.028571428571428574;
            s32 value_4 = value_2 + 20;
            s32 count = 6;
            do {
                value_4 += 4;
                count--;
                *(s32 *)(value_4 + (s32)self->field_0 - 4) = (s32)(points * 1000.0);
            } while (count != 0);
            index++;
            *(float *)(value_2 + (s32)self->field_0 + 12) = points;
            nation_count_2 = nation_count;
            value_2 += 44;
            frame.value += 290;
        } while (index < nation_count_2);
    }
    s32 ranked_nations = self->get_ranked_nations((u32)&frame.value);
    s32 count_2 = 0;
    if (frame.value > 0) {
        s32 value_5 = ranked_nations;
        do {
            s32 value_6 = value_5 + 4;
            *(s16 *)(*(s32 *)value_5 + 18) = *(s16 *)(*(s32 *)value_5 + 16);
            *(s16 *)(*(s32 *)value_5 + 16) = count_2++ + 1;
            value_5 = value_6;
        } while (count_2 < frame.value);
    }
    free_memory(ranked_nations);
}
