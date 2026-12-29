#include "game.h"

void Area::insert_row_sorted(s16 row_id)
{
    if (row_id != -1) {
        if (this->row_count < 1200 && (this->field_18 & 0x80000) == 0) {
            this->row_count++;
            s32 row_offset = row_id * 396;
            s32 value = this->rows + row_offset + 36;
            s32 value_2 = *(s32 *)(this->rows + row_offset + 36);
            if (value_2 < this->field_10) {
                this->field_10 = value_2;
            }
            s32 last_line = *(s32 *)value;
            if (last_line > this->last_line) {
                this->last_line = last_line;
            }
            s16 slot = this->row_count - 2;
            if (slot >= 0) {
                while (1) {
                    s16 other_row = this->row_order[slot];
                    s32 held = this->rows;
                    if (*(s32 *)(row_offset + held + 36) < *(s32 *)(held + other_row * 396 + 36)) {
                        this->row_order[slot-- + 1] = other_row;
                        if (slot < 0) {
                            break;
                        }
                    } else {
                        this->row_order[slot + 1] = row_id;
                        return;
                    }
                }
            }
            this->row_order[0] = row_id;
        }
    }
}
