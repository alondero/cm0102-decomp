#include "game.h"
struct T {

};
extern "C" s32 g_00ad9c6c;
SLOT(6, V18_0, s8, (s32, s32));

s8 TransferManager::check_signing_rules(Person *person, Preferences *offer)
{
    s32 whole_frame[2];
    TransferRules **rule_slot;
    Preferences *club_prefs;
    s32 i;
    s8 area_kind;
    TransferRules *rules;
    Nation *nation;
    Continent *continent;
    s32 is_human;
    club_prefs = offer;
    if (club_prefs != 0) {
        is_human = is_human_club((Club *)club_prefs->favourite_staff[0]);
        if (is_human == 0 && ((Awol *)(T *)g_00ad9c6c)->is_person_awol(person, is_human) != 0) {
            return 9;
        }
    }
    get_offer_rule_area(club_prefs, (u32)&offer, (u32)&whole_frame[1], (u32)whole_frame);
    area_kind = *(s8 *)&offer;
    if (area_kind != -1) {
        nation = (Nation *)whole_frame[1];
        rule_slot = (TransferRules **)((s32)this + 2220);
        continent = (Continent *)*whole_frame;
        i = 0;
        while (i < 28) {
            if (area_kind == 4) {
                break;
            }
            rules = *rule_slot;
            if (area_kind == 2) {
                if (rules->field_e == (s32)continent) {
                    if (rules->field_12 == 2) {
                        goto L15_l;
                    }
                }
            } else if (rules->field_a == nation && rules->field_12 == area_kind) {
                goto L15_l;
            }
            i++;
            rule_slot++;
        }
        return 0;
    L15_l:;
        ;
        return ((V18_0 *)(s32)*rule_slot)->call((s32)person, (s32)club_prefs);
    }
    return 0;
}
