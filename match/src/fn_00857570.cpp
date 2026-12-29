#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));

void SpaSecondB::build_playoff_groups()
{
    u8 frame[4];
    s32 value;
    char seed_orders[48];
    s32 value_2;
    s32 value_3;
    char text[16];
    SpaSecondB *source;
    s8 *seed;
    s32 *count;
    seed_orders[0] = 1;
    seed_orders[1] = 0;
    seed_orders[2] = 3;
    seed_orders[3] = 2;
    seed_orders[4] = 3;
    seed_orders[5] = 2;
    seed_orders[6] = 1;
    seed_orders[7] = 0;
    seed_orders[8] = 0;
    seed_orders[9] = 1;
    seed_orders[10] = 2;
    seed_orders[11] = 3;
    seed_orders[12] = 2;
    seed_orders[13] = 3;
    seed_orders[14] = 0;
    seed_orders[15] = 1;
    seed_orders[16] = 2;
    seed_orders[17] = 1;
    seed_orders[18] = 0;
    seed_orders[19] = 3;
    seed_orders[20] = 1;
    seed_orders[21] = 2;
    seed_orders[22] = 3;
    seed_orders[23] = 0;
    seed_orders[24] = 3;
    seed_orders[25] = 0;
    seed_orders[26] = 2;
    seed_orders[27] = 1;
    seed_orders[28] = 0;
    seed_orders[29] = 3;
    seed_orders[30] = 1;
    seed_orders[31] = 2;
    seed_orders[32] = 3;
    seed_orders[33] = 2;
    seed_orders[34] = 0;
    seed_orders[35] = 1;
    seed_orders[36] = 0;
    seed_orders[37] = 1;
    seed_orders[38] = 3;
    seed_orders[39] = 2;
    seed_orders[40] = 1;
    seed_orders[41] = 3;
    seed_orders[42] = 2;
    seed_orders[43] = 0;
    seed_orders[44] = 2;
    seed_orders[45] = 0;
    seed_orders[46] = 1;
    seed_orders[47] = 3;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 0;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    s8 order = random_below(3);
    s8 group = 0;
    while (group < 4) {
        s32 count_2 = 4;
        s32 value_4 = 0;
        count = (s32 *)text;
        seed = (s8 *)((u32)seed_orders + order * 16 + group * 4);
        do {
            s8 value_5 = *seed;
            if (value_5 == 0) {
                source = this;
            } else {
                source = (SpaSecondB *)((s32 *)this->stages)[value_5 - 1];
            }
            seed++;
            s32 value_6 = value_4 + 59;
            *count = *(s32 *)(source->table + value_4);
            count_2--;
            count++;
            value_4 = value_6;
        } while (count_2 != 0);
        s8 stage_index = group + 3;
        s32 rounds = ((V3c_0 *)(s32)this)->call(stage_index, (u32)&value_3, (u32)&value_2, 0);
        ((s32 *)this->stages)[group + 3] = (s32)(u32)(new fn_0068b100((s32)this, 4, (u32)text, 2, (s32)this->competition, rounds, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (s32)this + 197, (u32)&value, this->year, stage_index, value_2, 20, 1, 0, 34, -1, 0, 2));
        if (((s32 *)this->stages)[group + 3] == 0) {
            REPORT_ERROR(spa_second_b_source, 789);
            break;
        }
        free_memory(rounds);
        this->current_stage = stage_index;
        group++;
    }
}
