#include "game.h"
struct seh_frame {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];

void ManagerManager::post_ban_news(u32 *object, s8 first, s8 second, s16 third, s8 fourth)
{
    u32 unused_this = (u32)this;
    Club *nested;
    Nation *target;
    if ((u32)object != 0) {
        nested = (Club *)*(u32 *)((u8 *)object + 0x39);
        if (nested != 0) {
            target = nested->nation;
            if (target != 0) {
                Message o_local(0x178a, 0);
                ((NewsObject *)&o_local)->set_value(0, object[0]);
                u32 p = object[1];
                ((NewsObject *)&o_local)->set_value(1, *(u32 *)(p + 0x33));
                p = object[2];
                ((NewsObject *)&o_local)->set_value(2, *(u32 *)(p + 0x33));
                p = object[3];
                ((NewsObject *)&o_local)->set_value(3, *(u32 *)(p + 0x33));
                ((NewsObject *)&o_local)->set_value(4, (u32)(s32)first);
                nested = (Club *)*(u32 *)((u8 *)object + 0x39);
                target = nested->nation;
                ((NewsObject *)&o_local)->set_value(5, *(u32 *)target);
                ((NewsObject *)&o_local)->set_value(6, (u32)(s32)second);
                ((NewsObject *)&o_local)->set_value(7, (u32)(s32)third);
                ((NewsObject *)&o_local)->set_value(8, (u32)(s32)fourth);
                nested = (Club *)*(u32 *)((u8 *)object + 0x39);
                ((NewsObject *)(void *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_local, nested);
            }
        }
    }
}
