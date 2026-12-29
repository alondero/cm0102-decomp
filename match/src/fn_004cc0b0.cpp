#include "game.h"

u32 ContractManager::recall_if_at_link(Person *first, Club *second)
{
    ContractManager *self = this;
    u8 result = self->get_club_link_kind(first, second);
    if (result != 1 && result != 3) {
        return 0;
    }
    return self->recall_or_move_staff(first, second, 0);
}
