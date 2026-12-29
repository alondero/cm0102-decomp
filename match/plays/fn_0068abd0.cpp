#include "game.h"

s32 League2::has_club(s32 club)
{
    s32 table = this->table;
    for (s16 i = 0; i < this->team_count; i++) {
        if (*(s32 *)(i * 59 + table) == club) {
            return table + i * 59 != 0;
        }
    }
    return 0 != 0;
}
