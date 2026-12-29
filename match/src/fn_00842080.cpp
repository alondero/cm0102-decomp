#include "game.h"
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

s8 ShortlistManager::is_on_shortlist(Person *person, Club *club)
{
    s32 values[2];
    char *entries;
    entries = (char *)*(s32 *)this;
    if (entries == 0) {
        return 0;
    }
    values[0] = *(s32 *)person;
    if (club != 0) {
        values[1] = *(s32 *)club;
    } else {
        values[1] = -1;
    }
    s8 result = here::fn_00946464((u32)values, (s32)entries, this->interest_count, 8, (u32)compare_interest_entries) != 0;
    return result;
}
