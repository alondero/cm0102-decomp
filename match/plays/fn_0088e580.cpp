#include "game.h"

char *SweFirst::set_club_status(Club *club, s8 stage, s8 named_subs, s8 used_subs, s8 extra_subs)
{
    char *rules;
    rules = this->statistics->find_club_record(club);
    if (stage < 7) {
        rules[116] = used_subs * 8 - 7;
        rules[115] = named_subs * 8 - 7;
        rules[117] = extra_subs * 8 - 7;
        return rules;
    }
    rules[115] = named_subs;
    rules[116] = used_subs;
    rules[117] = extra_subs;
    return rules;
}
