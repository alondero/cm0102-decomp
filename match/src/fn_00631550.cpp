#include "game.h"
extern "C" u8 g_00b63d28[];

s8 Injury::is_on_injury_holiday(Person *player)
{
    s32 current_injury = ((Injury *)*(s32 *)g_00b63d28)->get_current_injury(player);
    if (current_injury != 0 && *(s8 *)current_injury == 81) {
        return 1;
    }
    return 0;
}
