#include "game.h"

void ManagerManager::rate_match_for_boards(u8 *record, char *arg)
{
    u32 self = (u32)this;
    if (*(u32 *)record == 0xfffffffeu || record[0x40] == 0) {
        return;
    }
    u32 object = *(u32 *)(record + 28);
    if (*(u32 *)(object + 0xcf)) {
        ((ManagerManager *)self)->rate_club_match((Club *)object, (Preferences *)record, arg, 1);
    }
    object = *(u32 *)(record + 32);
    if (*(u32 *)(object + 0xcf)) {
        ((ManagerManager *)self)->rate_club_match((Club *)object, (Preferences *)record, arg, 0);
    }
}
