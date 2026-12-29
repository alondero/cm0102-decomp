#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(37, V94_0, void, ());
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
void before() {}

void CroA2a::create_relegation_playoff()
{
    s32 whole_frame[150];
    CroA2a *self = this;
    u8 frame[4];
    s32 value;
    Cup *value_2;
    s32 unused;
    s16 entry_count;
    s16 next_entry;
    s8 tie_count;
    s16 place;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    place = 0;
    next_entry = 0;
    if (self->team_count > 0) {
        entry_count = 0;
        do {
            if (place < self->team_count - 1) {
                value_7 = self->table;
                value_6 = place * 59;
                if (*(s16 *)(value_7 + value_6 + 25) == *(s16 *)(value_7 + value_6 + 84) && *(s8 *)(value_7 + value_6 + 55) != 3 && *(s8 *)(value_7 + value_6 + 114) != 3) {
                    *(s32 *)((u32)*(u8 (*)[64])(s32)&whole_frame[3] + entry_count * 4) = *(s32 *)(value_7 + value_6);
                    *(s32 *)((u32)*(u8 (*)[64])(s32)&whole_frame[3] + (s16)(next_entry + 1) * 4) = *(s32 *)(place * 59 + value_7 + 59);
                    entry_count = next_entry + 2;
                    *(s8 *)(value_7 + value_6 + 58) = place + 2;
                    *(s8 *)(value_6 + self->table + 116) = place++ + 1;
                    *(s8 *)(value_6 + self->table + 55) = 1;
                    *(s8 *)(value_6 + self->table + 114) = 1;
                    next_entry = entry_count;
                    goto L9_l;
                }
            }
            if (place > 0) {
                value_3 = place * 59;
                value_5 = self->table;
                value_4 = value_3 + value_5;
                if (*(s16 *)(value_3 + value_5 + 25) == *(s16 *)(value_4 - 34)) {
                    *(s8 *)(value_4 + 58) = place + 1;
                    *(s8 *)(value_3 + self->table + 57) = *(s8 *)(value_3 + self->table + 58);
                }
            }
        L9_l:;
            ;
            place++;
        } while (place < self->team_count);
    } else {
        entry_count = 0;
    }
    tie_count = entry_count / 2;
    self->field_ee = tie_count;
    if (tie_count == 0) {
        self->field_2c = 0;
        self->current_stage = -1;
        self->field_e6 = 0;
        ((V94_0 *)self)->call();
    } else {
        value = ((V3c_1 *)self)->call(0, (u32)&whole_frame[1], (u32)&whole_frame[2], 0);
        value_2 = (Cup *)new fn_00522e00((s32)self, entry_count, (u32)*(u8 (*)[64])(s32)&whole_frame[3], whole_frame[1], self->competition, value, self->year, 0, 1, whole_frame[2], 20, 0, 0, 0, 0);
        *(s32 *)self->stages = (s32)value_2;
        if (*(s32 *)self->stages == 0) {
            REPORT_ERROR(cro_a2a_source, 570);
        } else {
            free_memory(value);
            ((Cup *)*(s32 *)self->stages)->advance_to_round(0);
            self->current_stage = 0;
            self->sort_rules = 6;
        }
    }
}
