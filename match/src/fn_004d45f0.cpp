#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 month_index();  // fn_0054cfb0
};

s32 ContractManager::get_days_of_contract_period(Club *club)
{
    Date date;
    get_club_season_dates(club, 0, (u32)&date);
    return ((T *)&((T *)&date)->add_days_to_date(10))->month_index();
}
