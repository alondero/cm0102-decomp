#include "game.h"

void Formation::update_formation_shape()
{
    this->field_187b = 0;
    for (s32 i = 0; i < 11; i++) {
        this->field_187b |= get_position_mask(this->slot_positions[i]);
    }
    s32 value = this->field_187b;
    if (value != 0x101176c1 && value != 0x101b26c1) {
        if (value == 0x38115381 || value == 0x3a242381) {
            this->field_187b = 0x381b0381;
            return;
        }
        if (value == 0x280e07c1 || value == 0x91a07c1 || value == 0x2884ab81 || value == 0x280aab81 || value == 0x288c07c1 || value == 0x281507c1) {
            this->field_187b = 0x280e8b81;
            return;
        }
        if (value == 0x288a8b81) {
            this->field_187b = 0x281b2381;
            return;
        }
    } else {
        this->field_187b = 0x101f06c1;
    }
}
