#include "match.h"

#pragma pack(push, 1)
struct Item {
    u8 pad[10];
    s8 used;
    u8 rest[677];
    s32 fn_007af600(s32);  // is_in_results
};
struct T {
    s8 first;
    Item items[10];
    u32 is_person_in_session(s32);  // fn_00804540
};
#pragma pack(pop)

u32 T::is_person_in_session(s32 person)
{
    for (s8 i = 0; i < 10; i++) {
        Item *p = &items[i]; if (p->used == 1) return p->fn_007af600(person);
    }
    return 0;
}
