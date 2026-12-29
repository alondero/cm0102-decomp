#include "game.h"
struct Words2 {
    u32 at[2];
};
#pragma optimize("p", on)
#pragma pack(1)
struct T {
    s32 fn_0054c8e0(s32, s32);
};

void FifaRankings::recalculate_ranking_ratings()
{
    struct Frame {
        char text[8];
        char text_2[8];
    } frame;
    Discipline *discipline;
    char *text_3;
    s32 recent_sum;
    s32 *pointer;
    char *text_4;
    s8 count;
    s32 total;
    s32 value = 0;
    for (s32 index = 0; index < nation_count; index++) {
        text_4 = this->field_0;
        s16 count_2 = *(s16 *)(value + (s32)text_4 + 10);
        pointer = (s32 *)(value + (s32)text_4);
        if (count_2 > 0) {
            count = 0;
            recent_sum = 0;
            do {
                if (count >= 8) {
                    break;
                }
                recent_sum += *(s16 *)(count * 5 + pointer[1]);
                count++;
            } while (count < count_2);
        } else {
            recent_sum = 0;
            count = 0;
        }
        if (count < count_2) {
            total = recent_sum;
            do {
                total += *(s16 *)(count * 5 + pointer[1]);
                count++;
            } while (count < count_2);
        } else {
            total = recent_sum;
        }
        if (count_2 > 8) {
            pointer[5] = (total * 8 / count_2 + recent_sum) / 2;
        } else {
            pointer[5] = recent_sum;
        }
        *(Words2 *)(s32)frame.text = *(Words2 *)&g_00dd6ec8;
        if (date_later((u32)frame.text, ((T *)&game_date)->fn_0054c8e0((u32)frame.text_2, 365)) != 0) {
            text_3 = this->field_0;
            discipline = (Discipline *)(value + (s32)text_3);
            if (*(s16 *)(value + (s32)text_3 + 10) < 9) {
                s16 ban_count = discipline->ban_count;
                if (ban_count != 0) {
                    discipline->person_records = (char *)((discipline->field_18 + recent_sum) / (ban_count + 8) * 8);
                } else {
                    discipline->person_records = (char *)discipline->field_18;
                }
            }
        }
        s32 value_2 = value + 44;
        *(float *)((s32)this->field_0 + value + 12) = (double)(*(s32 *)((s32)this->field_0 + value + 40) / 6 + *(s32 *)((s32)this->field_0 + value + 24) * 5 / 6 + *(s32 *)((s32)this->field_0 + value + 28) * 4 / 6 + *(s32 *)((s32)this->field_0 + value + 32) * 3 / 6 + *(s32 *)((s32)this->field_0 + value + 36) * 2 / 6 + *(s32 *)((s32)this->field_0 + value + 20)) * 0.001;
        value = value_2;
    }
}
