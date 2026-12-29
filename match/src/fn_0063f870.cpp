#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void ItaCup::create_knockout_stage()
{
    u8 frame[4];
    char seed_levels[24];
    s32 value;
    s32 value_2;
    Cup *cup;
    s32 *qualifiers;
    s32 *count;
    seed_levels[0] = 3;
    seed_levels[1] = 3;
    seed_levels[2] = 3;
    seed_levels[3] = 3;
    seed_levels[4] = 3;
    seed_levels[5] = 3;
    seed_levels[6] = 3;
    seed_levels[7] = 3;
    seed_levels[8] = 2;
    seed_levels[9] = 2;
    seed_levels[10] = 2;
    seed_levels[11] = 2;
    seed_levels[12] = 2;
    seed_levels[13] = 2;
    seed_levels[14] = 2;
    seed_levels[15] = 2;
    seed_levels[16] = 1;
    seed_levels[17] = 1;
    seed_levels[18] = 1;
    seed_levels[19] = 1;
    seed_levels[20] = 1;
    seed_levels[21] = 1;
    seed_levels[22] = 1;
    seed_levels[23] = 1;
    qualifiers = (s32 *)allocate(96);
    if (qualifiers == 0) {
        REPORT_ERROR(ita_cup_source, 668);
        return;
    }
    for (s32 i = 0; i < 8; i++) {
        if (i == 0) {
            *qualifiers = *(s32 *)this->table;
        } else {
            qualifiers[i] = *(s32 *)*(s32 *)(((s32 *)this->stages)[i - 1] + 177);
        }
    }
    s32 index = 0;
    s32 total = 8;
    if (this->entrant_count > 0) {
        count = qualifiers + 8;
        while (1) {
            if (total < 24) {
                s32 entrant_club = ((s32 *)this->entrant_clubs)[index];
                if (entrant_club != 0) {
                    *count = entrant_club;
                    total++;
                    count++;
                    ((s32 *)this->entrant_clubs)[index] = 0;
                }
                index++;
                if (index >= this->entrant_count) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    s32 value_3 = ((V3c_0 *)(s32)this)->call(7, (u32)&value_2, (u32)&value, 0);
    *(s32 *)(this->stages + 28) = (s32)(u32)(new fn_00522e00((s32)this, 24, (s32)qualifiers, value_2, (s32)this->competition, value_3, this->year, 7, 1, value, 20, 0, 0, 0, (u32)seed_levels));
    free_memory((s32)qualifiers);
    free_memory(value_3);
    cup = (Cup *)*(s32 *)(this->stages + 28);
    if (cup == 0) {
        REPORT_ERROR(ita_cup_source, 704);
        return;
    }
    cup->draw_round(0);
}
