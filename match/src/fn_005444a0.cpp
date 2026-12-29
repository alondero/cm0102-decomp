#include "game.h"

u32 has_first_contract_flag(Person *person, Club *input_club)
{
    Person *result;
    Club *base;
    Club *club;
    if (!person) {
        return 0;
    }
    club = input_club;
    if (!club) {
        result = contract_manager_2->find_contract(person);
        found_contract = result;
        if (!result) {
            return 0;
        }
        PersonName *index = result->first_name;
        base = clubs;
        club = &base[(u32)index];
        if (!club) {
            return 0;
        }
    }
    result = (Person *)contract_manager_2->find_contract_with_club(person, club);
    if (!result || !(*(u8 *)&result->wage & 1)) {
        return 0;
    }
    if (!is_managed_by_human(club, 1, 1, 0, 0) && (u8)person->club_job == 15) {
        return 0;
    }
    return 1;
}
