#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };
struct V0_0 {  virtual void call(s32); };
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
void before() {}

void ItaCCup::create_knockout_stage()
{
    s32 whole_frame[266];
    s32 self = (s32)this;
    u8 frame[4];
    Cup *cup;
    s32 *count;
    League *ranking_league;
    s32 value;
    s32 *count_2;
    s32 *qualifiers;
    *(s8 *)whole_frame = 1;
    *(s8 *)((s32)whole_frame + 1) = 2;
    *(s8 *)((s32)whole_frame + 2) = 3;
    *(s8 *)((s32)whole_frame + 3) = 0;
    ranking_league = (League *)(u32)(new fn_0068b100(self, 16, 0, 0, *(s32 *)(self + 4), 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), 0, (u32)whole_frame, self + 190, *(s16 *)(self + 64), -2, 0, 0, 1, 0, 2, -1, 0, 2));
    s32 count_3 = 0;
    do {
        if (count_3 == 0) {
            memcpy((s32 *)ranking_league->table_entries, (s32 *)(*(s32 *)(self + 177) + 59), 59);
        } else {
            memcpy((s32 *)(count_3 * 59 + (s32)ranking_league->table_entries), (s32 *)(*(s32 *)(((s32 *)*(s32 *)(self + 12))[count_3 - 1] + 177) + 59), 59);
        }
        s32 value_2 = count_3 * 59;
        count_3++;
        *(s32 *)((s32)ranking_league->table_entries + value_2 + 9) = 0;
        *(s32 *)((s32)ranking_league->table_entries + value_2 + 5) = 0;
    } while (count_3 < 16);
    ranking_league->clear_table(0);
    qualifiers = (s32 *)allocate(128);
    whole_frame[1] = (s32)qualifiers;
    if (qualifiers == 0) {
        REPORT_ERROR(ita_c_cup_source, 698);
        return;
    }
    for (s32 i = 0; i < 16; i++) {
        if (i == 0) {
            *qualifiers = *(s32 *)*(s32 *)(self + 177);
        } else {
            qualifiers[i] = *(s32 *)*(s32 *)(((s32 *)*(s32 *)(self + 12))[i - 1] + 177);
        }
    }
    s32 whole_frame_2 = 0;
    count_2 = qualifiers + 16;
    whole_frame[2] = 0;
    do {
        s32 count_4 = 0;
        *count_2 = *(s32 *)(whole_frame_2 + (s32)ranking_league->table_entries);
        while (1) {
            if (count_4 == 0) {
                value = self;
            } else {
                value = ((s32 *)*(s32 *)(self + 12))[count_4 - 1];
            }
            s32 value_3 = *(s16 *)(value + 62);
            s32 value_4 = *(s32 *)(value + 177);
            for (s32 j = 0; j < value_3; j++) {
                if (*(s32 *)value_4 == *(s32 *)(whole_frame_2 + (s32)ranking_league->table_entries)) {
                    *(s8 *)(value + 190) = 2;
                    count_4 = 16;
                    *(s8 *)(j * 59 + *(s32 *)(value + 177) + 55) = 6;
                    break;
                }
                value_4 += 59;
            }
            count_4++;
            if (count_4 >= 16) {
                break;
            }
            whole_frame_2 = whole_frame[2];
        }
        count_2++;
        whole_frame_2 = whole_frame[2] += 59;
    } while (whole_frame_2 < 354);
    if (ranking_league != 0) {
        ((V0_0 *)(s32)ranking_league)->call(1);
    }
    s32 index = 0;
    s32 total = 22;
    if (*(s32 *)(self + 242) > 0) {
        count = (s32 *)(whole_frame[1] + 88);
        do {
            if (total >= 32) {
                break;
            }
            s32 value_5 = ((s32 *)*(s32 *)(self + 238))[index];
            if (value_5 != 0) {
                *count = value_5;
                total++;
                count++;
                ((s32 *)*(s32 *)(self + 238))[index] = 0;
            }
            index++;
        } while (index < *(s32 *)(self + 242));
    }
    s32 value_6 = ((V3c_1 *)self)->call(15, (u32)&whole_frame[6], (u32)&whole_frame[5], 0);
    s32 value_7 = (u32)(new fn_00522e00(self, 32, whole_frame[1], whole_frame[6], *(s32 *)(self + 4), value_6, *(s16 *)(self + 64), 15, 1, whole_frame[5], 20, 0, 0, 0, 0));
    s32 whole_frame_3 = whole_frame[1];
    *(s32 *)(*(s32 *)(self + 12) + 60) = value_7;
    free_memory(whole_frame_3);
    free_memory(value_6);
    cup = (Cup *)*(s32 *)(*(s32 *)(self + 12) + 60);
    if (cup == 0) {
        REPORT_ERROR(ita_c_cup_source, 772);
        return;
    }
    cup->draw_round(0);
}
