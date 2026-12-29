#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00b7431c[];

void ManagerManager::post_referee_complaint_news(Preferences *match_data, s32 reason, s8 outcome)
{
    char text[8];
    if (match_data != 0) {
        *(Words2 *)(s32)text = *(Words2 *)(s32)&g_00dd6ec8;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(41, 0);
            ((NewsObject *)&message)->set_value(0, *(s32 *)match_data->favourite_staff[0]);
            ((NewsObject *)&message)->set_value(1, *(s32 *)match_data->favourite_staff[1]);
            ((NewsObject *)&message)->set_value(2, *(s32 *)match_data->disliked_clubs[1]);
            ((NewsObject *)&message)->set_value(3, reason);
            ((NewsObject *)&message)->set_value(4, *(s32 *)*(s32 *)((s32)match_data->disliked_clubs[1] + 93));
            ((NewsObject *)&message)->set_value(5, outcome);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, (Club *)match_data->favourite_staff[0]);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, (Club *)match_data->favourite_staff[1]);
        }
    }
}
