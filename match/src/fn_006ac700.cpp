#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];

void ManagerManager::post_fixture_concern_news(Club *club, Club *opponent, u32 competition)
{
    ManagerManager *unused_this = this;
    Person *esi_obj;
    if (club != 0u && club->division != 0u && club->manager != 0u && competition != 0u) {
        Message o_scratch(0x178du, 0u);
        esi_obj = club->manager;
        u32 v = esi_obj->id;
        ((NewsObject *)&o_scratch)->set_value(0u, v);
        u32 p = (u32)esi_obj->first_name;
        v = *(u32 *)(p + 0x33u);
        ((NewsObject *)&o_scratch)->set_value(1u, v);
        p = (u32)esi_obj->second_name;
        v = *(u32 *)(p + 0x33u);
        ((NewsObject *)&o_scratch)->set_value(2u, v);
        p = (u32)esi_obj->common_name;
        v = *(u32 *)(p + 0x33u);
        ((NewsObject *)&o_scratch)->set_value(3u, v);
        v = club->id;
        ((NewsObject *)&o_scratch)->set_value(4u, v);
        p = (u32)opponent;
        v = *(u32 *)p;
        ((NewsObject *)&o_scratch)->set_value(5u, v);
        v = *(u32 *)competition;
        ((NewsObject *)&o_scratch)->set_value(6u, v);
        s32 result = random_below(5);
        ((NewsObject *)&o_scratch)->set_value(7u, (u32)result);
        if ((s16)club->reputation < 0x1676) {
            ((NewsObject *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_scratch, club);
        } else {
            result = random_below(3);
            if (result != 0) {
                v = (u32)club->division;
                ((NewsObject *)*(u32 *)g_00b7431c)->send_to_division((char *)&o_scratch, (Competition *)v);
            } else {
                v = (u32)club->nation;
                ((NewsObject *)*(u32 *)g_00b7431c)->send_to_nation((char *)&o_scratch, (Nation *)v);
            }
        }
    }
}
