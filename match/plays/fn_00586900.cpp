#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)

void EuropeanCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s8 kind;
    s8 kind_2;
    s16 *pointer;
    s16 value_2;
    s16 index = 0;
    s16 next = 0;
    s8 kind_3 = 1;
    s32 place = 1;
    if (this->history == 0) {
        REPORT_ERROR(european_cup_source, 2075);
        return;
    }
    s32 clubs_list = allocate(this->qualified_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(european_cup_source, 2083);
        return;
    }
    s16 value_3 = 0;
    if (this->qualified_count > 0) {
        do {
            value_2 = value_3 + 1;
            ((s32 *)clubs_list)[value_3] = *(s32 *)(this->qualified + value_3 * 6);
            value_3 = value_2;
        } while (value_2 < this->qualified_count);
    }
    sort_clubs_by_strength(clubs_list, this->qualified_count);
    s32 value_4 = ((V3c_0 *)(s32)this)->call(12, (u32)&frame.value, (u32)&frame.part_e, 0);
    s16 value_5 = frame.value - 1;
    if (value_5 >= 0) {
        s32 value_6 = value_5;
        s32 count = value_6 + 1;
        pointer = (s16 *)(value_4 + value_6 * 104 + 26);
        do {
            u8 count_2 = place;
            s32 value_7 = value_6;
            if (value_6 == *(s16 *)&frame.value - 1) {
                s16 count_3 = 0;
                value_7 = value_6;
                if (*pointer > 0) {
                    do {
                        this->history->add_club_result((Club *)((s32 *)clubs_list)[index++], kind_3);
                        count_2++;
                        place = count_2;
                        count_3++;
                    } while (count_3 < *pointer);
                    value_7 = value_6;
                }
            }
            u8 count_4 = place;
            kind_3 = place;
            s16 count_5 = 0;
            if (*pointer > 0) {
                do {
                    this->history->add_club_result((Club *)((s32 *)clubs_list)[index++], kind_3);
                    count_4++;
                    place = count_4;
                    count_5++;
                } while (count_5 < *pointer);
                value_7 = value_6;
            }
            value_6 = value_7 - 1;
            pointer -= 52;
            count--;
        } while (count != 0);
        next = index;
    }
    s8 kind_4 = place;
    free_memory(value_4);
    s32 count_6 = 2;
    do {
        kind_2 = kind_4 + 4;
        for (s32 left = 4; left != 0; left--) {
            this->history->add_club_result((Club *)((s32 *)clubs_list)[next++], kind_4);
        }
        count_6--;
        kind_4 = kind_2;
    } while (count_6 != 0);
    s32 count_7 = 2;
    do {
        kind = kind_2 + 8;
        for (s32 left_2 = 8; left_2 != 0; left_2--) {
            this->history->add_club_result((Club *)((s32 *)clubs_list)[next++], kind_2);
        }
        count_7--;
        kind_2 = kind;
    } while (count_7 != 0);
    s16 value_8 = this->field_3c - 1;
    if (value_8 >= 0) {
        s32 value_9 = value_8;
        s32 value_10 = value_9 * 104;
        s32 count_8 = value_9 + 1;
        do {
            s16 count_9 = 0;
            s8 count_10 = kind;
            if (*(s16 *)(this->rounds + value_10 + 26) > 0) {
                do {
                    this->history->add_club_result((Club *)((s32 *)clubs_list)[next++], kind);
                    count_10++;
                    count_9++;
                } while (count_9 < *(s16 *)(this->rounds + value_10 + 26));
                kind = count_10;
            }
            value_10 -= 104;
            count_8--;
        } while (count_8 != 0);
    }
    free_memory(clubs_list);
}
