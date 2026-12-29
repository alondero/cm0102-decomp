#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00b7431c[];

void ManagerManager::post_board_answer_news(Club *club, s8 request, s8 answer)
{
    ManagerManager *self = this;
    Finance *obj;
    u8 flag;
    if (club != 0) {
        obj = (Finance *)((Finance *)*(u32 *)g_00ae2a38)->get_club_finances(club);
        if (obj != 0) {
            Message o_local_ec(0x1786u, 0u);
            ((NewsObject *)&o_local_ec)->set_value(0u, (u32)club->id);
            ((NewsObject *)&o_local_ec)->set_value(1u, (u32)(s32)request);
            ((NewsObject *)&o_local_ec)->set_value(2u, (u32)(s32)answer);
            ((NewsObject *)&o_local_ec)->set_value(3u, (u32)(s32)*(s16 *)((u32)self->club_records + (u32)club->id * 73u + 6u));
            u8 al = obj->get_wealth_rating();
            s8 cvar = (s8)al;
            if (cvar < -2 || cvar >= 0) {
                flag = 0u;
            } else {
                flag = 1u;
            }
            Club *f4 = obj->competition;
            if ((s32)f4 <= 0) {
                if ((s32)f4 < 0) {
                    flag = 1u;
                } else {
                    if ((u32)obj->field_0 < 1000000u) {
                        flag = 1u;
                    }
                }
            }
            ((NewsObject *)&o_local_ec)->set_value(4u, (u32)(s32)(s8)flag);
            ((NewsObject *)&o_local_ec)->set_value(5u, 0u);
            ((NewsObject *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_local_ec, club);
        }
    }
}
