#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_005b3560(s32, u8, s16, s32);
    void fn_005b3c70(s32, s8, s32, s32);
};

u32 Formation::assign_places_by_role(s8 half, u32 point)
{
    u8 text[20];
    u8 text_2[44];
    s32 values[11];
    char unused[256];
    char unused_2[256];
    s32 *count;
    s16 *count_2;
    s32 value;
    s32 value_2;
    s16 *slot_positions;
    s16 *pointer;
    *(s16 *)text = 1;
    *(s16 *)&text[2] = 2;
    *(s16 *)&text[4] = 4;
    *(s16 *)&text[6] = 8;
    *(s16 *)&text[8] = 16;
    *(s16 *)&text[10] = 32;
    *(s16 *)&text[12] = 64;
    *(s16 *)&text[14] = -1;
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1225);
        return 0;
    }
    s32 count_3 = 0;
    if ((s16)point >= 0 && (s16)point <= 2) {
        s32 value_3 = point >> 16;
        if ((s16)value_3 >= 0 && (s16)value_3 <= 3) {
            pointer = (s16 *)text_2;
            do {
                ((T *)this)->fn_005b3c70(count_3, half, point, (s32)pointer);
                count_3++;
                *pointer = 26 - *pointer;
                pointer += 2;
            } while (count_3 < 11);
            memset(values, 0, 44);
            count_2 = (s16 *)text;
            while (1) {
                s16 value_4 = -1;
                s16 value_5 = 27;
                s32 count_4 = 0;
                slot_positions = this->slot_positions;
                do {
                    if (values[count_4] == 0 && (s16)(*slot_positions & *count_2) != 0) {
                        s16 value_6 = *(s16 *)((u32)text_2 + count_4 * 4);
                        if (value_6 < value_5) {
                            *(s32 *)&text[16] = count_4;
                            value = value_2;
                            value_5 = value_6;
                        }
                        if (value_6 > value_4) {
                            value = count_4;
                            value_4 = value_6;
                            value_2 = count_4;
                        }
                    }
                    count_4++;
                    slot_positions++;
                } while (count_4 < 11);
                if (value_5 < 27 && value_4 > -1) {
                    s32 value_7 = *(s32 *)&text[16];
                    if (value_7 != value) {
                        copy_page_row((u32)text_2 + value_7 * 4, (u32)text_2 + value * 4, 4);
                        values[value_7] = 1;
                        values[value] = 1;
                        continue;
                    }
                }
                count_2++;
                if (*count_2 == -1) {
                    break;
                }
            }
            s32 count_5 = 0;
            count = (s32 *)text_2;
            do {
                ((T *)this)->fn_005b3560(count_5, half, (s16)(2 - point), *count);
                count_5++;
                count++;
            } while (count_5 < 11);
            this->is_side_loaded = 0;
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 1234);
    return 0;
}
