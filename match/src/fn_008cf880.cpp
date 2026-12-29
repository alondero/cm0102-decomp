#include "match.h"

extern "C" u8 g_00a8ed48[];
extern "C" u8 g_00a8ed70[];
extern "C" u8 g_00a8ed8c[];
extern "C" u8 g_00a8edbc[];
extern "C" u8 g_00a8ee08[];
extern "C" u8 g_00a8ee68[];
extern "C" u8 g_00a8eebc[];
extern "C" u8 g_00a8ef28[];
extern "C" u8 g_00a8ef90[];
extern "C" u8 g_00a8effc[];
extern "C" u8 g_00a8f07c[];
extern "C" u8 g_00a8f0cc[];
extern "C" u8 g_00a8f134[];
extern "C" u8 g_00a8f19c[];
extern "C" u8 g_00a8f208[];
extern "C" u8 tactics_manager[];  // g_00de1d08
struct Man;
struct Nation;
s32 is_eu_person(Man *, Nation *);  // fn_0053d740
s32 is_foreign_player(Man *, Nation *, s32);  // fn_0053d980
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" u32 strlen(s8 *);
#pragma pack(push, 1)
struct Club {
    u8 pad00[83];
    Nation *nation;
};
struct Match {
    u8 pad00[28];
    Club *home;
    Club *away;
    u8 pad24[28];
    s8 home_flag;
    s8 away_flag;
    u8 pad42[11];
    u8 subs : 4;
    u8 rest : 4;
    s8 squad() { return subs + 11; }
};
struct Man {
    u8 pad00[24];
    s8 age;
};
struct Rule {
    s8 kind;
    s8 age;
    s8 first;
    s8 bench;
    s8 total;
    s8 max;
    void add(s8 i) {
        if (i < 11)
            first++;
        else
            bench++;
        total++;
    }
};
#pragma pack(pop)
struct T {
    Man *get_selected_player(Club *, s8, s32);  // fn_008968f0
    void get_player_limit_rule(Match *, Rule *);  // fn_008cf7e0
    s32 fn_008cf880(Club *club, Match *match, s8 *text, Man **men, u32 a5, Rule *out);
};

s32 T::fn_008cf880(Club *club, Match *match, s8 *text, Man **men, u32 value, Rule *out)
{
    s32 flag = 0;
    Rule rule;
    get_player_limit_rule(match, &rule);
    if (rule.kind == 0)
        return 0;
    if ((club == match->home && match->home_flag == 0) || (club == match->away && match->away_flag == 0))
        flag = 1;
    for (s8 i = 0; i < match->squad(); i++) {
        Man *man;
        if (men == 0) {
            man = ((T *)*(s32 *)tactics_manager)->get_selected_player(club, i, flag);
            if (man == 0)
                continue;
        } else {
            man = men[i];
            if (man == 0)
                continue;
        }
        if (rule.kind == 2) {
            if (is_foreign_player(man, club->nation, 1) != 0)
                rule.add(i);
        } else if (rule.kind == 1) {
            if (is_foreign_player(man, club->nation, 1) != 0 && is_eu_person(man, club->nation) == 0)
                rule.add(i);
        } else if (rule.kind == 3) {
            if (man->age > rule.age)
                rule.add(i);
        }
    }
    if (out != 0)
        *out = rule;
    if (rule.kind == 1) {
        if (rule.total > rule.max) {
            if (text != 0) {
                if (rule.total > 1) {
                    if (rule.max > 1)
                        format_text((u32)text, (u32)g_00a8f208, rule.total, rule.max);
                    else if (rule.max == 1)
                        format_text((u32)text, (u32)g_00a8f19c, rule.total);
                    else
                        format_text((u32)text, (u32)g_00a8f134, rule.total);
                } else {
                    if (rule.max == 1)
                        format_text((u32)text, (u32)g_00a8f0cc, rule.total);
                    else if (rule.max == 0)
                        format_text((u32)text, (u32)g_00a8f07c);
                }
            }
            return 1;
        }
    } else if (rule.kind == 2) {
        if (rule.total > rule.max) {
            if (text != 0) {
                if (rule.total > 1) {
                    if (rule.max > 1)
                        format_text((u32)text, (u32)g_00a8effc, rule.total, rule.max);
                    else if (rule.max == 1)
                        format_text((u32)text, (u32)g_00a8ef90, rule.total);
                    else
                        format_text((u32)text, (u32)g_00a8ef28, rule.total);
                } else {
                    if (rule.max == 1)
                        format_text((u32)text, (u32)g_00a8eebc, rule.total);
                    else if (rule.max == 0)
                        format_text((u32)text, (u32)g_00a8ee68);
                }
            }
            return 1;
        }
    } else if (rule.kind == 3) {
        if (rule.total > rule.max) {
            if (text != 0) {
                if (rule.total > 1)
                    format_text((u32)text, (u32)g_00a8ee08, rule.total, rule.age);
                else
                    format_text((u32)text, (u32)g_00a8edbc, rule.age);
                if (rule.max > 1)
                    format_text(strlen(text) + (u32)text, (u32)g_00a8ed8c, rule.max);
                else if (rule.max == 1)
                    format_text(strlen(text) + (u32)text, (u32)g_00a8ed70);
                else
                    format_text(strlen(text) + (u32)text, (u32)g_00a8ed48);
            }
            return 1;
        }
    }
    return 0;
}
