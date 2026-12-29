#include "game.h"
struct cm_frame_0048ea40 {
    u8 scratch[224];
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_007875e0(s32);
};

Club *League::send_club_payment_news(u32 *club, Club *amount)
{
    League *league = this;
    Club *eax;
    League *self = league;
    *(u32 *)g_00b7431c;
    eax = (Club *)((T *)*(u32 *)g_00b7431c)->fn_007875e0((s32)club);
    if (eax != 0) {
        Message message(0x1f, 0);
        eax = (Club *)*club;
        ((NewsObject *)&message)->set_value(0, (s32)eax);
        NewsObject *p = (NewsObject *)self->competition;
        u32 v = (u32)p->field_0;
        ((NewsObject *)&message)->set_value(1, v);
        eax = amount;
        ((NewsObject *)&message)->set_value(2, (s32)eax);
        v = (u32)(s32)self->year;
        ((NewsObject *)&message)->set_value(3, v);
        p = (NewsObject *)*(u32 *)g_00b7431c;
        eax = p->send_to_club((char *)&message, (Club *)club);
    }
    return eax;
}
