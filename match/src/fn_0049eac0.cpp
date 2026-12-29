#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];

void open_competition_from_news(Person *person, u32 news_index)
{
    Message o_scratch(0u, 0u);
    ((NewsObject *)(s32 *)*(u32 *)g_00b7431c)->find_news(person, (s32)news_index, (NewsObject2 *)&o_scratch);
    u32 iVar3 = ((NewsObject *)&o_scratch)->get_value(0u);
    u8 bl = (u8)((NewsObject *)&o_scratch)->get_value(4u);
    s16 sVar2 = (s16)((NewsObject *)&o_scratch)->get_value(5u);
    open_competition_screen(&competitions[iVar3], (u32)(s32)(s8)bl, (u32)(s32)sVar2, 0);
}
