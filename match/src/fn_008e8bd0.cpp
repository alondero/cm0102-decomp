#include "game.h"

void EnglandRules::get_loan_period(Club *club, u32 other_club, u8 *start_month, u16 *start_year, u8 *end_month, u16 *end_year, u32 person)
{
    u32 unused_this = (u32)this;
    s32 iVar1 = ((DbFiles *)&game_date)->month_index();
    start_month[0] = (u8)(iVar1 + 1);
    start_year[0] = *(u16 *)&game_year;
    if ((s8)start_month[0] > 11) {
        start_month[0] = 0;
        start_year[0] = (u16)(start_year[0] + 1);
    }
    u32 uVar2 = contract_manager_2->get_days_of_contract_period(club);
    end_month[0] = (u8)uVar2;
    if ((s8)start_month[0] < (s8)(u8)uVar2) {
        end_year[0] = start_year[0];
    } else {
        end_year[0] = (u16)(*(u16 *)&game_year + 1);
    }
}
