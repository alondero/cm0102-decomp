#include "game.h"

void League::refresh_club_managers()
{
    if (manager_manager != 0) {
        s16 count = 0;
        if (this->team_count > 0) {
            do {
                manager_manager->reset_club_board_state((Club *)*(s32 *)(count * 59 + (s32)this->table_entries), 1);
                count++;
            } while (count < this->team_count);
        }
    }
}
