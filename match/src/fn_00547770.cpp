#include "game.h"

u32 get_club_default_lookup(Club *object)
{
    if (object == 0) {
        return 0;
    }
    return get_club_season_dates(object, 0, 0);
}
