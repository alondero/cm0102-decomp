#include "game.h"
extern "C" u8 g_00adadfc[];

void League::relegate_club(Club *club, Competition *competition, s32 value)
{
    char *text;
    Competition *division;
    division = club->division;
    club->last_division = division;
    club->division = competition;
    contract_manager_2->review_loan_listings(club, club->last_division);
    text = (char *)*(s32 *)g_00adadfc;
    if ((text == 0 || competition == 0 || ((s32 *)text)[*(s32 *)competition] == 0) && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
        manager_manager->remove_manager(club, 1, 7, 0);
    }
}
