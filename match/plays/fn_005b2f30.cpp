#include "game.h"

u32 Formation::swap_formation_slots(s8 slot_a, s8 slot_b)
{
    u8 whole_frame[512];
    s8 *slot_position;
    s16 *slot_positions;
    s8 *slot_position_2;
    s16 *slot_positions_2;
    if (slot_a < 0 || slot_a > 10) {
        REPORT_ERROR(formation_source, 479);
        return 0;
    }
    if (slot_b < 0 || slot_b > 10) {
        REPORT_ERROR(formation_source, 487);
        return 0;
    }
    s16 player_a = this->slot_positions[slot_a];
    s16 player_b = this->slot_positions[slot_b];
    if (player_a != player_b) {
        this->slot_positions[slot_a] = player_b;
        update_formation_shape();
        *(s8 *)((s32)this + slot_a + 323) = 1;
        s8 count = 0;
        slot_position_2 = (s8 *)&this->slot_positions[11];
        slot_positions_2 = this->slot_positions;
        do {
            if (count != slot_a) {
                if (*slot_positions_2 == this->slot_positions[slot_b]) {
                    *slot_position_2 = 0;
                }
            }
            count++;
            slot_positions_2++;
            slot_position_2++;
        } while (count < 11);
    }
    if (this->slot_positions[slot_b] != player_a) {
        this->slot_positions[slot_b] = player_a;
        update_formation_shape();
        *(s8 *)(slot_b + (s32)this + 323) = 1;
        s8 count_2 = 0;
        slot_position = (s8 *)&this->slot_positions[11];
        slot_positions = this->slot_positions;
        do {
            if (count_2 != slot_b && *slot_positions == player_a) {
                *slot_position = 0;
            }
            count_2++;
            slot_positions++;
            slot_position++;
        } while (count_2 < 11);
    }
    copy_page_row((s32)this + slot_a * 2 + 334, (s32)this + slot_b * 2 + 334, 2);
    s32 second = slot_b * 96 + (s32)this + 404;
    s32 first = slot_a * 96 + (s32)this + 404;
    for (s32 left = 3; left != 0; left--) {
        s32 count_3 = 4;
        do {
            copy_page_row(first - 48, second - 48, 4);
            copy_page_row(first, second, 4);
            second += 4;
            first += 4;
            count_3--;
        } while (count_3 != 0);
    }
    copy_page_row((s32)this + slot_a * 8 + 0x188b, (s32)this + slot_b * 8 + 0x188b, 8);
    copy_page_row(slot_a + (s32)this + 1460, slot_b + (s32)this + 1460, 1);
    copy_page_row((s32)&this->field_5bf[slot_a], (s32)&this->field_5bf[slot_b], 4);
    this->is_side_loaded = 0;
    return 1;
}
