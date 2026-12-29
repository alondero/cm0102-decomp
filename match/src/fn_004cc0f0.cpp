#include "game.h"

u32 ContractManager::recall_if_at_link_2(Person *first, Club *second)
{
    u32 self = (u32)this;
    u8 result = ((ContractManager *)self)->get_club_link_kind(first, second);
    if (result != 2 && result != 4) {
        return 0;
    }
    return ((ContractManager *)self)->recall_or_move_staff(first, second, 0);
}
