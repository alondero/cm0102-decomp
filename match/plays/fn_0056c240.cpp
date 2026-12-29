#include "game.h"

char *EngCcCup::set_club_status(Club *club, s8 stage, s8 named_subs, s8 used_subs, s8 extra_subs)
{
    char *rules;
    rules = this->statistics->find_club_record(club);
    if (stage < 1) {
        rules[116] = used_subs * 2 - 1;
        rules[115] = named_subs * 2 - 1;
        rules[117] = extra_subs * 2 - 1;
        return rules;
    }
    rules[115] = named_subs;
    rules[116] = used_subs;
    rules[117] = extra_subs;
    return rules;
}
