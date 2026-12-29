#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 PlayerSearch::set_owner_name(Person *person)
{
    u32 self = (u32)this;
    Person *base;
    if (person == 0) {
        u32 index = *(u32 *)self;
        base = (Person *)*(u32 *)g_00ae23bc;
        format_person_name(&base[index], (char *)(self + 0x70), 0xc9, 1);
        return 1;
    }
    format_person_name(person, (char *)(self + 0x70), 0xc9, 1);
    return 1;
}
