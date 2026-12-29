#include "game.h"

void ManagerManager::rate_match_for_boards(u8 *record, char *arg)
{
    ManagerManager *self = this;
    if (*(u32 *)record == 0xfffffffeu || record[0x40] == 0) {
        return;
    }
    Club *object = (Club *)*(u32 *)(record + 28);
    if (object->manager) {
        self->rate_club_match(object, (Preferences *)record, arg, 1);
    }
    object = (Club *)*(u32 *)(record + 32);
    if (object->manager) {
        self->rate_club_match(object, (Preferences *)record, arg, 0);
    }
}
