#include "game.h"
extern "C" u8 g_00ae23bc[];

void StaffContracts::clear_complaint(s32 complaint)
{
    void *self = (void *)this;
    Person *person;
    u32 arg_value = complaint;
    u32 old_mask = *(u32 *)((u8 *)self + 0x45);
    *(u32 *)((u8 *)self + 0x45) = ~arg_value & old_mask;
    ((StaffContracts *)self)->check_transfer_request(old_mask);
    u32 idx = *(u32 *)self;
    person = (Person *)(*(u32 *)g_00ae23bc + idx * 0x6eu);
    remove_person_link(person, arg_value);
}
