#include "game.h"
struct seh_registration {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {

};

void Finance::post_club_news(s32 club_index)
{
    u32 unused_this = (u32)this;
    Message o_buffer(0x1783u, 0u);
    ((NewsObject *)&o_buffer)->set_value(0u, (u32)club_index);
    ((NewsObject *)(T *)*(void **)g_00b7431c)->send_to_club((char *)&o_buffer, &clubs[(u32)club_index]);
}
