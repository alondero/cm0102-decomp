#include "game.h"
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

s32 TransferManager::find_person_entry(Person *person)
{
    s32 key[4];
    s32 person_id = *(s32 *)person;
    if ((s8)(*(s8 *)((s32)this->person_flags + person_id * 8) & 2) != 0) {
        key[0] = person_id;
        s32 found = here::fn_00946464((u32)key, (s32)this->appearance_clauses, this->appearance_clause_count, 13, (u32)compare_person_ids);
        if (found != 0) {
            return found;
        }
        *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) -= 2;
    }
    return 0;
}
