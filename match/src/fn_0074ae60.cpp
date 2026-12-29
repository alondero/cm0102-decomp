#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
void before() {}

void Media::report_club_finances(Club *club)
{
    u32 unused_this = (u32)this;
    Club *p;
    Stadium *q;
    Competition *n1;
    NewsObject *g;
    Nation *nation;
    p = club;
    if (p != 0 && p->nation != 0) {
        q = p->stadium;
        if (q != 0 && q->city != 0 && p->division != 0) {
            Message o_scratch(0x1790u, 0u);
            ((NewsObject *)&o_scratch)->set_value(0u, *(u32 *)p);
            ((NewsObject *)&o_scratch)->set_value(1u, (u32)(s32)(s16)*(u16 *)&p->reputation);
            s32 r = random_below(2);
            ((NewsObject *)&o_scratch)->set_value(2u, (u32)r);
            s32 first_path = 0;
            if ((s16)*(u16 *)&p->reputation >= 0x2328) {
                n1 = p->division;
                if (n1 != 0 && (s16)*(u16 *)&n1->reputation > 0x0c) {
                    first_path = 1;
                }
            }
            if (first_path) {
                g = (NewsObject *)*(u32 *)g_00b7431c;
                g->send_to_all((char *)&o_scratch);
            } else {
                nation = p->nation;
                g = (NewsObject *)*(u32 *)g_00b7431c;
                g->send_to_nation((char *)&o_scratch, nation);
            }
        }
    }
}
