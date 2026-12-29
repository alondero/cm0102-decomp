#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];

void Finance::post_cancelled_work_news(Club *club, s16 work_kind, s16 reason)
{
    u32 unused_this = (u32)this;
    s16 sVar1;
    if (club != 0) {
        Message o_scratch(0x1788u, 0u);
        ((NewsObject *)&o_scratch)->set_value(1u, (u32)(s32)work_kind);
        if (reason == 2) {
            sVar1 = 2;
        } else {
            sVar1 = (s16)random_below(2);
        }
        ((NewsObject *)&o_scratch)->set_value(2u, (u32)(s32)sVar1);
        ((NewsObject *)(void *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_scratch, club);
    }
}
