#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00b7431c[];

void ManagerManager::post_competition_verdict_news(Competition *competition, Club *club, s8 verdict)
{
    char text[8];
    *(Words2 *)(s32)text = *(Words2 *)(s32)&g_00dd6ec8;
    if (date_later((u32)text, (u32)&game_date) == 0) {
        Message message(0x1781, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)club);
        ((NewsObject *)&message)->set_value(1, *(s32 *)competition);
        ((NewsObject *)&message)->set_value(2, verdict);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_scope((char *)&message, club, 0, 0, 0, 0);
    }
}
