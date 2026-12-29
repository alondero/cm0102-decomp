#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_007875e0(u32);
};

u32 TransferManager::post_swap_change_news(TransferOffer *item, Person *other, Club *argument, u32 mode)
{
    u32 unused_this = (u32)this;
    Person *d;
    Person *record;
    Club *club_base;
    Club *club;
    Club *related;
    d = (Person *)*(u32 *)g_00ae23bc;
    record = &d[(u32)item->person_id];
    u32 a = (u32)contract_manager_2->find_contract(record);
    club_base = clubs;
    found_contract = (Person *)a;
    if (a && (*(u8 *)(a + 0x35) & 0x3fu) != 5u) {
        a = *(u32 *)(a + 4);
        related = &club_base[a];
    } else {
        related = 0;
    }
    club = &club_base[(u32)item->buying_club_id];
    *(u32 *)g_00b7431c;
    a = ((T *)*(u32 *)g_00b7431c)->fn_007875e0((u32)club);
    if (a) {
        Message o_scratch(0xfad, 0);
        d = (Person *)*(u32 *)related;
        ((NewsObject *)&o_scratch)->set_value(0, (s32)d);
        ((NewsObject *)&o_scratch)->set_value(1, *(u32 *)club);
        ((NewsObject *)&o_scratch)->set_value(2, *(u32 *)record);
        ((NewsObject *)&o_scratch)->set_value(3, *(u32 *)&record->first_name->id);
        ((NewsObject *)&o_scratch)->set_value(4, *(u32 *)&record->second_name->id);
        ((NewsObject *)&o_scratch)->set_value(5, *(u32 *)&record->common_name->id);
        ((NewsObject *)&o_scratch)->set_value(6, *(u32 *)other);
        ((NewsObject *)&o_scratch)->set_value(7, *(u32 *)&other->first_name->id);
        ((NewsObject *)&o_scratch)->set_value(8, *(u32 *)&other->second_name->id);
        ((NewsObject *)&o_scratch)->set_value(9, *(u32 *)&other->common_name->id);
        ((NewsObject *)&o_scratch)->set_value(10, (s32)argument);
        ((NewsObject *)&o_scratch)->set_value(11, (s32)item->fee);
        ((NewsObject *)&o_scratch)->set_value(12, (u32)(s32)(s16)mode);
        a = (u32)((NewsObject *)(void *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_scratch, club);
    }
    return a;
}
