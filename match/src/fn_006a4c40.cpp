#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00b7431c[];

void ManagerManager::post_manager_tenure_news(Club *club)
{
    char text[8];
    s32 days_as_manager;
    Person *manager;
    *(Words2 *)(s32)text = *(Words2 *)(s32)&g_00dd6ec8;
    if (date_later((u32)text, (u32)&game_date) == 0) {
        Message message(0x1772, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)club);
        manager = club->manager;
        if (manager != 0) {
            days_as_manager = *(u16 *)&game_year * 365 + game_date.day - *(u16 *)&manager->joined_club.year * 365 - manager->joined_club.day;
        } else {
            days_as_manager = 100;
        }
        ((NewsObject *)&message)->set_value(1, days_as_manager);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_scope((char *)&message, club, 0, 0, 0, 0);
    }
}
