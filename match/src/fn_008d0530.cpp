#include "game.h"
SLOT(9, V24_0, s32, (s32, s32, s32, s32, s32));

u32 TransferManager::check_nation_signing_rules(Club *club, Person *person, char *message, Date *date, s32 flag)
{
    s32 *rule_slot;
    Nation *nation;
    Club *old_club;
    old_club = person->club;
    if (old_club != 0) {
        nation = club->nation;
        if (nation == old_club->nation) {
            s32 i = 0;
            rule_slot = (s32 *)((s32)this + 2220);
            while (1) {
                if (*(s32 *)(*rule_slot + 10) != (s32)nation) {
                    i++;
                    rule_slot++;
                    if (i >= 28) {
                        break;
                    }
                } else {
                    return ((V24_0 *)*rule_slot)->call((s32)club, (s32)person, (s32)message, (s32)date, flag);
                }
            }
        }
    }
    return 1;
}
