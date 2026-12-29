#include "game.h"
extern "C" s32 g_00ae2a38;
struct T {

};

Finance *ContractManager::clear_first_contract(Person *person)
{
    Finance *club_finances;
    Club *club;
    char *text;
    Club *clubs_2;
    s32 result = *(s32 *)(*(s32 *)person * 79 + (s32)person_contract_index);
    if (result != -1) {
        text = (char *)*(s32 *)this;
        s32 value = result * 80;
        clubs_2 = clubs;
        s32 value_2 = value + (s32)text + 4;
        *(s32 *)(value + (s32)text) = -1;
        club = &clubs_2[*(s32 *)value_2];
        *(s32 *)(*(s32 *)person * 79 + (s32)person_contract_index) = -1;
        club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
        if (club_finances != 0) {
            return club_finances->calculate_wage_budget();
        }
        return club_finances;
    }
    return (Finance *)result;
}
