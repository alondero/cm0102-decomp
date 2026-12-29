#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void ConmebolLiber::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s16 index = 0;
    s16 placed = 0;
    s8 position = 1;
    u8 kind = 1;
    s8 kind_2 = 1;
    if (this->statistics == 0) {
        REPORT_ERROR(conmebol_liber_source, 782);
        return;
    }
    here::fn_00945333(this->field_ee, this->field_f2, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)(s32)this)->call(7, (u32)&frame.value, (u32)&frame.part_e, 0);
    s16 value_2 = frame.value - 1;
    if (value_2 >= 0) {
        s32 value_3 = value_2;
        s32 count = value_3 + 1;
        pointer = (s16 *)(rounds + value_3 * 104 + 26);
        do {
            s32 value_4 = value_3;
            if (value_3 == *(s16 *)&frame.value - 1) {
                s16 count_2 = 0;
                value_4 = value_3;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)this->field_ee)[index++], kind_2);
                        position++;
                        count_2++;
                    } while (count_2 < *pointer);
                    value_4 = value_3;
                    kind_2 = position;
                } else {
                    kind_2 = position;
                }
            } else {
                kind_2 = position;
            }
            s16 count_3 = 0;
            if (*pointer > 0) {
                position = kind_2;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)this->field_ee)[index++], kind_2);
                    position++;
                    count_3++;
                } while (count_3 < *pointer);
                value_4 = value_3;
            } else {
                position = kind_2;
            }
            value_3 = value_4 - 1;
            pointer -= 52;
            count--;
            placed = index;
            kind = position;
        } while (count != 0);
    }
    s32 value_5 = placed;
    if (value_5 < this->field_f2) {
        u8 count_4 = kind;
        do {
            this->statistics->add_club_result((Club *)((s32 *)this->field_ee)[value_5], kind);
            count_4++;
            if (count_4 == kind + 8) {
                kind = count_4;
            }
            placed++;
            value_5 = placed;
        } while (value_5 < this->field_f2);
    }
    free_memory(rounds);
}
