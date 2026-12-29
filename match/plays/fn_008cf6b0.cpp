#include "game.h"
struct T {
    s32 get_offer_rule_area(s32, s32, s32, s32);  // fn_008d2fa0
};
extern "C" s32 *memset(s32 *, s32, u32);
SLOT(7, V1c_0, void, (s32, s32));

u32 TransferManager::get_squad_rules(Preferences *match, u32 out_rules, u32 first_only)
{
    s32 value;
    s32 only_first;
    s32 offer_rule_area;
    PersonName *rules;
    s8 name;
    s8 name_2;
    s8 foreign_limit;
    s8 under_limit;
    TransferRules **rule_slot;
    Preferences *prefs;
    s32 i;
    s8 area_kind;
    TransferRules *rule;
    rules = (PersonName *)*(s32 *)&out_rules;
    prefs = match;
    memset((s32 *)rules, -1, 42);
    if (prefs != 0) {
        offer_rule_area = ((T *)this)->get_offer_rule_area((s32)prefs, (u32)&out_rules, (u32)&value, (u32)&match);
        area_kind = *(s8 *)&out_rules;
        if (area_kind != -1) {
            i = 0;
            rule_slot = (TransferRules **)((s32)this + 2220);
            while (i < 28) {
                if (area_kind != 4) {
                    rule = *rule_slot;
                    if (area_kind == 2) {
                        if (rule->field_e == (s32)match) {
                            if (rule->field_12 == 2) {
                                goto L12_l;
                            }
                        }
                    } else if ((s32)rule->field_a == value && rule->field_12 == area_kind) {
                        goto L12_l;
                    }
                }
                i++;
                rule_slot++;
            }
            goto L13_l;
        L12_l:;
            ;
            ((V1c_0 *)(s32)*rule_slot)->call((s32)prefs, (s32)rules);
        L13_l:;
            ;
            only_first = *(s32 *)(&out_rules + 1);
            if (only_first != 0) {
                under_limit = rules->name[5];
                if (under_limit == -1) {
                    under_limit = rules->name[3];
                    if (under_limit == -1) {
                        foreign_limit = rules->name[2];
                        if (foreign_limit == -1) {
                            foreign_limit = *(s8 *)rules;
                            if (foreign_limit == -1) {
                                name_2 = rules->name[22];
                                if (name_2 != -1) {
                                    name = rules->name[23];
                                    memset((s32 *)rules, -1, 42);
                                    rules->name[22] = name_2;
                                    rules->name[23] = name;
                                    return -1;
                                }
                                memset((s32 *)rules, -1, 42);
                                return -1;
                            }
                        }
                        memset((s32 *)rules, -1, 42);
                        rules->name[2] = foreign_limit;
                        return -1;
                    }
                }
                memset((s32 *)rules, -1, 42);
                rules->name[5] = under_limit;
                return -1;
            }
            return only_first;
        }
        return offer_rule_area;
    }
    return -1;
}
