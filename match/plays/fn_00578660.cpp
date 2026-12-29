#include "game.h"

char *EnglandAwards2::set_club_status(Club *club, s8 stage, u8 named_subs, u8 used_subs, u8 extra_subs)
{
    char *rules;
    s32 value;
    rules = this->statistics->find_club_record(club);
    if (stage == -1) {
        if (used_subs >= 4 && used_subs <= 7) {
            used_subs = 4;
        }
        if (extra_subs >= 4 && extra_subs <= 7) {
            rules[115] = named_subs;
            rules[116] = used_subs;
            rules[117] = 7;
            return rules;
        }
    } else if (stage == 0) {
        switch (used_subs) {
        case 3:
            value = 6;
            break;
        case 2:
            value = 5;
            break;
        case 1:
            value = 4;
            break;
        default:
            value = (s8)used_subs;
            break;
        }
        used_subs = value;
        switch (extra_subs) {
        case 3:
            extra_subs = 6;
            break;
        case 2:
            extra_subs = 5;
            break;
        case 1:
            extra_subs = 4;
            break;
        default:
            break;
        }
        switch (named_subs) {
        case 3:
            rules[116] = value;
            rules[117] = extra_subs;
            rules[115] = 6;
            return rules;
        case 2:
            rules[116] = value;
            rules[117] = extra_subs;
            rules[115] = 5;
            return rules;
        case 1:
            rules[116] = value;
            rules[117] = extra_subs;
            rules[115] = 4;
            return rules;
        }
    }
    rules[116] = used_subs;
    rules[115] = named_subs;
    rules[117] = extra_subs;
    return rules;
}
