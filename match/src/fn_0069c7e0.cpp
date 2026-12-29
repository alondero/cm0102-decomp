#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];

void ManagerManager::send_job_approach_news(u32 *person, u32 *current_club, u32 *target_club)
{
    ManagerManager *unused_this = this;
    u8 scratch__0[4];
    u8 *obj;
    Message o_scratch_4(0x1390u, 0u);
    Club *v = (Club *)*person;
    ((NewsObject *)&o_scratch_4)->set_value(0u, (s32)v);
    v = (Club *)*current_club;
    ((NewsObject *)&o_scratch_4)->set_value(1u, (s32)v);
    v = (Club *)*target_club;
    ((NewsObject *)&o_scratch_4)->set_value(2u, (s32)v);
    PersonName *p = (PersonName *)*(person + 1);
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch_4)->set_value(3u, (s32)v);
    p = (PersonName *)*(person + 2);
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch_4)->set_value(4u, (s32)v);
    p = (PersonName *)*(person + 3);
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch_4)->set_value(5u, (s32)v);
    s32 g = person_count;
    v = (Club *)*person;
    if ((s32)v >= g - 0x10) {
        p = (PersonName *)*(person + 1);
        *(u8 *)&scratch__0 = 7u;
        ((NewsObject *)&o_scratch_4)->set_text_value((s8)7, (s32)p, (s32)&scratch__0);
        ((NewsObject *)&o_scratch_4)->set_value(6u, (u32)(s32)(s8)*(u8 *)&scratch__0);
        p = (PersonName *)*(person + 2);
        ((NewsObject *)&o_scratch_4)->set_text_value((s8)*(u8 *)&scratch__0, (s32)p, (s32)&scratch__0);
    }
    ((NewsObject *)*(u32 *)g_00b7431c)->deliver_news((char *)&o_scratch_4, (Person *)person, 0u);
}
