#include "game.h"

u8 get_contract_status_code(Person *first, Club *second)
{
    Club *result;
    if (second) {
        u32 base = nation_count;
        u32 limit = (u32)club_count - base * 2u;
        u32 value = second->id;
        if ((s32)value >= (s32)limit) {
            return 0;
        }
        limit = person_count;
        value = first->id;
        if ((s32)value >= (s32)limit) {
            return 0;
        }
        result = (Club *)contract_manager_2->find_contract_with_club(first, second);
        if (!result) {
            return 0;
        }
        return (u8)(((u8)result->short_name[23] & 15u) - 10u);
    }
    return 0;
}
