#include "game.h"
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 TransferManager::find_person_club_entry(Person *person)
{
    u8 key[16];
    if ((s8)(*(s8 *)((s32)this->person_flags + *(s32 *)person * 8) & 8) != 0) {
        if (club_of(person) != 0) {
            *(s32 *)&key[9] = *(s32 *)person;
            s32 club = (s32)club_of(person);
            *(s32 *)&key[1] = *(s32 *)club;
            s32 found = here::fn_00946464((u32)key, (s32)this->next_sale_clauses, this->next_sale_clause_count, 13, (u32)compare_value_then_nation_transfer_offer);
            if (found != 0) {
                return found;
            }
            *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) -= 8;
        }
    }
    return 0;
}
