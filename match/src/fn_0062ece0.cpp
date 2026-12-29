#include "game.h"
inline s32 tmax(s32 a, s32 b) { return a > b ? a : b; }

s8 Injury::get_recurring_level(Person *player)
{
    if (player != 0 && *(s32 *)player < person_count && player->player != 0 && *(s8 *)(*(s32 *)this + *(s32 *)player * 31 + 18) > -1) {
        return *(s8 *)(*(s32 *)this + *(s32 *)player * 31 + 19) > 1 ? *(s8 *)(*(s32 *)this + *(s32 *)player * 31 + 19) : 1;
    }
    return 0;
}
