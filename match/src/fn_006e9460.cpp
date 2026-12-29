#include "game.h"

MatchOfficial *MatchOfficial::construct_match_official()
{
    u32 *self = (u32 *)this;
    *self = 0;
    self[1] = 0;
    return (MatchOfficial *)self;
}
