#include "game.h"
extern "C" s32 g_00adadfc;

char *FinFirst::set_club_status(Club *club, s8 stage, u8 named_subs, s8 used_subs, u8 extra_subs)
{
    char *rules;
    s32 value;
    s32 value_2;
    rules = this->statistics->find_club_record(club);
    if (stage < 1) {
        rules[116] = used_subs * 2 - 1;
        rules[115] = named_subs * 2 - 1;
        rules[117] = extra_subs * 2 - 1;
        return rules;
    }
    if (stage != 1) {
        if (stage == 3) {
            s32 division = FINNISH_PREMIER_DIVISION;
            if (*(s32 *)club->division == division) {
                rules = ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + division * 4) + 8))->find_club_record(club);
                switch ((u8)used_subs) {
                case 2:
                    value_2 = 12;
                    break;
                case 1:
                    value_2 = 11;
                    break;
                default:
                    value_2 = used_subs;
                    break;
                }
                used_subs = value_2;
                switch (extra_subs) {
                case 2:
                    extra_subs = 12;
                    break;
                case 1:
                    extra_subs = 11;
                    break;
                default:
                    break;
                }
                switch (named_subs) {
                case 2:
                    rules[116] = value_2;
                    rules[115] = 12;
                    rules[117] = extra_subs;
                    return rules;
                case 1:
                    rules[116] = value_2;
                    rules[115] = 11;
                    rules[117] = extra_subs;
                    return rules;
                default:
                    ;
                }
            }
        } else if (stage == 2) {
            if (*(s32 *)club->division == FINNISH_FIRST_DIVISION) {
                switch ((u8)used_subs) {
                case 3:
                    value = 17;
                    break;
                case 1:
                    value = 15;
                    break;
                default:
                    value = used_subs;
                    break;
                }
                used_subs = value;
                switch (extra_subs) {
                case 3:
                    extra_subs = 17;
                    break;
                case 1:
                    extra_subs = 15;
                    break;
                default:
                    break;
                }
                switch (named_subs) {
                case 3:
                    rules[116] = value;
                    rules[115] = 17;
                    rules[117] = extra_subs;
                    return rules;
                case 1:
                    rules[116] = value;
                    rules[115] = 15;
                    rules[117] = extra_subs;
                    return rules;
                default:
                    ;
                }
            } else {
                return rules;
            }
        }
    }
    rules[116] = used_subs;
    rules[115] = named_subs;
    rules[117] = extra_subs;
    return rules;
}
