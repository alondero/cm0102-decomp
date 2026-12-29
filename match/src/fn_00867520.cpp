#include "game.h"
extern "C" u8 g_00ae23bc[];

void StaffContracts::clear_complaints(u32 option)
{
    u8 *self = (u8 *)this;
    Person *table;
    u32 index = *(u32 *)self;
    *(u32 *)(self + 69) = 0;
    table = (Person *)*(u32 *)g_00ae23bc;
    clear_person_links(&table[index]);
    if (option) {
        ((StaffContracts *)self)->check_transfer_request(0);
        return;
    }
    0;
}
