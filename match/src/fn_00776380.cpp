#include "game.h"

u32 __stdcall fn_00776380(u32 object)
{
    Nation *nation;
    Club *target;
    nation = ((Person *)object)->nation;
    target = get_national_team(nation);
    return is_disliked_club((Person *)object, target) != 0;
}
