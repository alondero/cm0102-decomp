#include "game.h"

void League::adjust_club_values(s8 value, s8 skip_code, s8 match_code, s32 lower_only)
{
    for (s16 i = 0; i < this->team_count; i++) {
        if (skip_code != -3 && *(s8 *)(i * 59 + (s32)this->table_entries + 55) != skip_code) {
            if (lower_only != 0) {
                if (!(((Club *)*(s32 *)(i * 59 + (s32)this->table_entries))->professional_status <= value)) {
                    ((Club *)*(s32 *)(i * 59 + (s32)this->table_entries))->professional_status = value;
                }
            } else {
                if (!(((Club *)*(s32 *)(i * 59 + (s32)this->table_entries))->professional_status >= value)) {
                    ((Club *)*(s32 *)(i * 59 + (s32)this->table_entries))->professional_status = value;
                }
            }
        }
        if (match_code != -3 && *(s8 *)(i * 59 + (s32)this->table_entries + 55) == match_code) {
            if (lower_only != 0) {
                if (((Club *)*(s32 *)(i * 59 + (s32)this->table_entries))->professional_status <= value) {
                    continue;
                }
                ((Club *)*(s32 *)(i * 59 + (s32)this->table_entries))->professional_status = value;
            } else {
                if (((Club *)*(s32 *)(i * 59 + (s32)this->table_entries))->professional_status >= value) {
                    continue;
                }
                ((Club *)*(s32 *)(i * 59 + (s32)this->table_entries))->professional_status = value;
            }
        }
    }
}
