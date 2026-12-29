#include "game.h"
struct T {
    s8 get_injury_category(s8);  // fn_0062ec00
    s32 fn_007875e0(s32);
};
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b7431c[];
void before() {}

u32 NationalTeams::add_dropped_player_news(Person *person, Nation *nation, s8 squad_type)
{
    s32 contract;
    Person *contract_2;
    Club *other_club;
    Person *other_contract;
    Club *own_club;
    s8 unused;
    s32 unused_2;
    s32 unused_3;
    Club *loan_club;
    Person *loan_contract;
    Club *club;
    club = person->club;
    if (club == 0 || ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)club) == 0) {
        contract = (s32)contract_manager_2->find_contract(person);
        found_contract = (Person *)contract;
        if (contract == 0) {
            return contract;
        }
        contract = (s32)&clubs[*(s32 *)(contract + 4)];
        if (contract == 0) {
            return contract;
        }
        loan_contract = contract_manager_2->find_contract(person);
        found_contract = loan_contract;
        if (loan_contract != 0) {
            loan_club = &clubs[(s32)loan_contract->first_name];
        } else {
            loan_club = 0;
        }
        contract = ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)loan_club);
        if (contract == 0) {
            return contract;
        }
    }
    Message news(32, 0);
    ((NewsObject *)&news)->set_value(0, *(s32 *)person);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    if (squad_type == 0) {
        ((NewsObject *)&news)->set_value(4, *(s32 *)get_national_team(nation));
    } else {
        if (squad_type == 1) {
            ((NewsObject *)&news)->set_value(4, *(s32 *)get_national_team(nation));
            ((NewsObject *)&news)->set_value(5, 1);
            goto L18_l;
        }
        ((NewsObject *)&news)->set_value(4, *(s32 *)get_national_team_database(nation));
    }
    ((NewsObject *)&news)->set_value(5, 0);
L18_l:;
    ;
    if (((Injury *)*(s32 *)g_00b63d28)->get_current_injury(person) != 0) {
        ((NewsObject *)&news)->set_value(6, ((T *)*(s32 *)g_00b63d28)->get_injury_category(*(s8 *)((Injury *)*(s32 *)g_00b63d28)->get_current_injury(person)));
    } else {
        ((NewsObject *)&news)->set_value(6, 0);
    }
    own_club = person->club;
    if (own_club != 0) {
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, own_club);
    }
    contract_2 = contract_manager_2->find_contract(person);
    found_contract = contract_2;
    if (contract_2 != 0) {
        contract = (s32)&clubs[(s32)contract_2->first_name];
    } else {
        contract = 0;
    }
    if (contract != (s32)person->club) {
        other_contract = contract_manager_2->find_contract(person);
        found_contract = other_contract;
        if (other_contract != 0) {
            other_club = &clubs[(s32)other_contract->first_name];
        } else {
            other_club = 0;
        }
        contract = (s32)((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, other_club);
    }
    return contract;
}
