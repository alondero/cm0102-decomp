#include "game.h"
extern "C" u8 g_00adadfc[];
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s8, s32, s32, s32));
SLOT(15, V3c_2, s32, (s32, s32, s32, s32));

void BelThird::create_promotion_playoff()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 values[7];
    s16 i;
    s16 value_3;
    s8 *pointer;
    s8 *pointer_2;
    s32 qualified = 0;
    s32 second_series = *(s32 *)*(s32 *)(self + 12);
    qualified = 0;
    if (*(s16 *)(self + 62) > 0) {
        pointer_2 = (s8 *)(*(s32 *)(self + 177) + 55);
        s32 count = *(s16 *)(self + 62);
        do {
            if (*pointer_2 == 1) {
                qualified++;
            }
            pointer_2 += 59;
            count--;
        } while (count != 0);
    }
    for (s16 j = 0; j < *(s16 *)(self + 62); j++) {
        if (qualified >= 3) {
            break;
        }
        if (*(s8 *)(*(s32 *)(self + 177) + j * 59 + 55) == -1) {
            *(s8 *)(*(s32 *)(self + 177) + j * 59 + 55) = 1;
            qualified++;
            ((V40_0 *)self)->call(*(s32 *)(*(s32 *)(self + 177) + j * 59), 1, *(s8 *)(self + 68), 0, 0);
            ((V68_1 *)self)->call(*(s32 *)(*(s32 *)(self + 177) + j * 59), *(s8 *)(self + 68), 2, 2, 7);
        }
    }
    s32 qualified_second = 0;
    qualified_second = 0;
    if (*(s16 *)(second_series + 62) > 0) {
        pointer = (s8 *)(*(s32 *)(second_series + 177) + 55);
        s32 count_2 = *(s16 *)(second_series + 62);
        do {
            if (*pointer == 1) {
                qualified_second++;
            }
            pointer += 59;
            count_2--;
        } while (count_2 != 0);
    }
    for (s16 k = 0; k < *(s16 *)(second_series + 62); k++) {
        if (qualified_second >= 3) {
            break;
        }
        if (*(s8 *)(k * 59 + *(s32 *)(second_series + 177) + 55) == -1) {
            qualified_second++;
            *(s8 *)(k * 59 + *(s32 *)(second_series + 177) + 55) = 1;
            ((V40_0 *)self)->call(*(s32 *)(k * 59 + *(s32 *)(second_series + 177)), 1, *(s8 *)(self + 68), 0, 0);
            ((V68_1 *)self)->call(*(s32 *)(k * 59 + *(s32 *)(second_series + 177)), *(s8 *)(self + 68), 2, 2, 7);
        }
    }
    s16 value_4 = *(s16 *)(self + 62);
    for (i = 0, value_3 = 0; i < value_4; i++) {
        if (value_3 >= 6) {
            break;
        }
        if (*(s8 *)(i * 59 + *(s32 *)(self + 177) + 55) == 1) {
            s16 value_5 = value_3 + 2;
            values[value_3] = *(s32 *)(i * 59 + *(s32 *)(self + 177));
            value_3 = value_5;
        }
    }
    s32 value_6 = 5;
    for (s16 m = 0; m < *(s16 *)(second_series + 62); m++) {
        if ((s16)value_6 <= 0) {
            break;
        }
        if (*(s8 *)(m * 59 + *(s32 *)(second_series + 177) + 55) == 1) {
            values[(s16)value_6] = *(s32 *)(m * 59 + *(s32 *)(second_series + 177));
            value_6 -= 2;
        }
    }
    values[6] = *(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[*(s32 *)(self + 28)] + 177) + 885);
    s32 value_7 = ((V3c_2 *)self)->call(8, (u32)&value, (u32)&value_2, 0);
    *(s32 *)(*(s32 *)(self + 12) + 32) = (s32)(u32)(new fn_00522e00(self, 7, (u32)values, value, *(s32 *)(self + 4), value_7, *(s16 *)(self + 64), 8, 1, value_2, 20, 1, 0, 0, 0));
    if (*(s32 *)(*(s32 *)(self + 12) + 32) == 0) {
        REPORT_ERROR(bel_third_source, 1553);
    } else {
        ((Cup *)*(s32 *)(*(s32 *)(self + 12) + 32))->advance_to_round(0);
        free_memory(value_7);
        *(s32 *)(self + 48) = 8;
    }
}
