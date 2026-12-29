#include "game.h"
struct cm_seh {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {

};

void ManagerManager::post_association_answer_news(u32 *object, s8 request, s8 answer, s8 extra)
{
    ManagerManager *unused_this = this;
    u32 *member;
    if (object != (u32 *)0) {
        member = (u32 *)((u8 *)object + 0x53);
        if (*member != 0) {
            Message o_buffer(0x1789u, 0u);
            u32 value = *object;
            ((NewsObject *)&o_buffer)->set_value(0, value);
            ((NewsObject *)&o_buffer)->set_value(1, (u32)(s32)request);
            ((NewsObject *)&o_buffer)->set_value(2, (u32)(s32)answer);
            value = *(u32 *)*member;
            ((NewsObject *)&o_buffer)->set_value(3, value);
            ((NewsObject *)&o_buffer)->set_value(4, (u32)(s32)extra);
            ((NewsObject *)*(void **)g_00b7431c)->send_to_club((char *)&o_buffer, (Club *)object);
        }
    }
}
