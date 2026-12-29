#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00b7431c[];

void ManagerManager::post_dated_board_news(Club *club, s16 value)
{
    char text[8];
    *(Words2 *)(s32)text = *(Words2 *)(s32)&g_00dd6ec8;
    if (date_later((u32)text, (u32)&game_date) == 0) {
        Message message(0x1771, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)club);
        ((NewsObject *)&message)->set_value(1, value);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
    }
}
