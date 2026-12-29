#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];

void ManagerManager::send_job_approach_news(u32 *person, u32 *current_club, u32 *target_club)
{
    u32 unused_this = (u32)this;
    u8 scratch__0[4];
    u8 *obj;
    Message o_scratch_4(0x1390u, 0u);
    u32 v = *person;
    ((NewsObject *)&o_scratch_4)->set_value(0u, v);
    v = *current_club;
    ((NewsObject *)&o_scratch_4)->set_value(1u, v);
    v = *target_club;
    ((NewsObject *)&o_scratch_4)->set_value(2u, v);
    u32 p = *(person + 1);
    v = *(u32 *)((u8 *)p + 0x33);
    ((NewsObject *)&o_scratch_4)->set_value(3u, v);
    p = *(person + 2);
    v = *(u32 *)((u8 *)p + 0x33);
    ((NewsObject *)&o_scratch_4)->set_value(4u, v);
    p = *(person + 3);
    v = *(u32 *)((u8 *)p + 0x33);
    ((NewsObject *)&o_scratch_4)->set_value(5u, v);
    s32 g = person_count;
    v = *person;
    if ((s32)v >= g - 0x10) {
        p = *(person + 1);
        *(u8 *)&scratch__0 = 7u;
        ((NewsObject *)&o_scratch_4)->set_text_value((s8)7, (s32)(s8 *)p, (s32)(s8 *)(u8 *)&scratch__0);
        ((NewsObject *)&o_scratch_4)->set_value(6u, (u32)(s32)(s8)*(u8 *)&scratch__0);
        p = *(person + 2);
        ((NewsObject *)&o_scratch_4)->set_text_value((s8)*(u8 *)&scratch__0, (s32)(s8 *)p, (s32)(s8 *)(u8 *)&scratch__0);
    }
    ((NewsObject *)(void *)*(u32 *)g_00b7431c)->deliver_news((char *)&o_scratch_4, (Person *)person, 0u);
}
