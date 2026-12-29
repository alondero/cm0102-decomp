#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_007875e0(s32);
};

void ManagerManager::send_player_exit_news(Person *person, Club *club, s16 flags)
{
    char text[8];
    if (person != 0 && club != 0 && ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)club) != 0) {
        *(Words2 *)(s32)text = *(Words2 *)(s32)&g_00dd6ec8;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(0x1778, 0);
            ((NewsObject *)&message)->set_value(0, *(s32 *)person);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, *(s32 *)club);
            ((NewsObject *)&message)->set_value(5, flags);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
        }
    }
}
