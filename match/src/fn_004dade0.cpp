#include "game.h"
struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_007875e0(u32);
};

void ContractManager::post_person_club_news(Person *person, Club *club)
{
    u32 unused_this = (u32)this;
    Club *eax_result;
    eax_result = (Club *)0u;
    *(u32 *)g_00b7431c;
    if (((T *)*(u32 *)g_00b7431c)->fn_007875e0((u32)club) != 0) {
        Message o_local(0x00000bbcu, 0u);
        ((NewsObject *)&o_local)->set_value(0u, *(u32 *)person);
        ((NewsObject *)&o_local)->set_value(1u, *(u32 *)&person->first_name->id);
        ((NewsObject *)&o_local)->set_value(2u, *(u32 *)&person->second_name->id);
        ((NewsObject *)&o_local)->set_value(3u, *(u32 *)&person->common_name->id);
        ((NewsObject *)&o_local)->set_value(4u, *(u32 *)club);
        eax_result = ((NewsObject *)(void *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_local, club);
    }
    eax_result;
}
