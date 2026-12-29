#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
struct T {

};

void ManagerManager::post_board_expectations_news(u32 *club, s16 expectations, u32 competition_id)
{
    ManagerManager *unused_this = this;
    Message o_local(0x177e, 0);
    ((NewsObject *)&o_local)->set_value(0, *club);
    ((NewsObject *)&o_local)->set_value(1, (u32)(s32)expectations);
    ((NewsObject *)&o_local)->set_value(2, competition_id);
    ((NewsObject *)*(void **)g_00b7431c)->send_to_scope((char *)&o_local, (Club *)club, 0, 0, 0, 0);
}
