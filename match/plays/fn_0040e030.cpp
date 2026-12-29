#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void AsiaCupWinner::create_knockout_stage()
{
    s32 whole_frame[262];
    u8 frame[4];
    s32 *qualifiers;
    Cup *cup;
    s16 count = 0;
    s16 count_2 = 0;
    qualifiers = (s32 *)allocate(16);
    if (qualifiers == 0) {
        REPORT_ERROR(asia_cup_winner_source, 843);
    } else {
        for (s16 i = 0; i < this->entrant_count; i++) {
            count_2 = count;
            if (count >= 4) {
                break;
            }
            s32 value = this->entry_records + i * 6;
            if (*(s8 *)(value + 5) == 1) {
                qualifiers[count++] = *(s32 *)value;
            }
            count_2 = count;
        }
        for (s16 j = 0; j < this->entrant_count; j++) {
            if (count_2 >= 4) {
                break;
            }
            s32 value_2 = (s32)((Cup *)*(s32 *)this->stages)->entrants + j * 6;
            if (*(s8 *)(value_2 + 5) == 1) {
                qualifiers[count_2++] = *(s32 *)value_2;
            }
        }
        s32 value_3 = qualifiers[2];
        qualifiers[2] = qualifiers[1];
        qualifiers[1] = value_3;
        s32 fixtures = ((V3c_0 *)this)->call(1, (u32)whole_frame, (u32)&whole_frame[1], 0);
        Cup *value_4 = (Cup *)new fn_00522e00((s32)this, 4, (s32)qualifiers, *whole_frame, (s32)this->competition, fixtures, this->year, 1, 2, whole_frame[1], 20, 0, 0, 0, 0);
        *(s32 *)(this->stages + 4) = (s32)value_4;
        free_memory(fixtures);
        cup = (Cup *)*(s32 *)(this->stages + 4);
        if (cup == 0) {
            REPORT_ERROR(asia_cup_winner_source, 885);
        } else {
            cup->draw_round(0);
            free_memory((s32)qualifiers);
        }
    }
}
