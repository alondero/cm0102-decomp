#include "game.h"

void League::free_table(NewsObject2 *table)
{
    s32 value = 0;
    if (table == 0) {
        table = (NewsObject2 *)this->table_entries;
        value = 1;
    }
    s16 team_count = this->team_count;
    if (team_count >= 1 && table != 0) {
        if (table->field_5 != 0) {
            s32 count = 0;
            if (team_count > 0) {
                do {
                    s32 value_2 = *(s32 *)((s32)table + count * 59 + 5);
                    if (value_2 != 0) {
                        free_memory(value_2);
                    }
                    count++;
                } while (count < this->team_count);
            }
        }
        if (table->field_9 != 0) {
            s32 count_2 = 0;
            if (this->team_count > 0) {
                do {
                    s32 value_3 = *(s32 *)((s32)table + count_2 * 59 + 9);
                    if (value_3 != 0) {
                        free_memory(value_3);
                    }
                    count_2++;
                } while (count_2 < this->team_count);
            }
        }
        free_memory((s32)table);
        if (value != 0) {
            this->team_count = 0;
            this->table_entries = 0;
        }
    }
}
