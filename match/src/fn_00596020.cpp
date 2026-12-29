#include "game.h"

void Finance::set_club_status(Club *club, s32 stage, s8 named_subs, s8 used_subs, s8 extra_subs)
{
    char *rules;
    rules = ((CompStats *)this->club_id)->find_club_record(club);
    if (extra_subs == 11) {
        extra_subs = 12;
    }
    rules[115] = named_subs;
    rules[116] = used_subs;
    rules[117] = extra_subs;
}
