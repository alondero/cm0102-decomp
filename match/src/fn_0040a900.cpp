#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];

s32 ItalyRules::check_loan_allowed(s32 offer, Club *club, Date *date, s32 reason)
{
    s32 self = (s32)this;
    Club *current_club;
    Person *contract;
    s32 value = 0;
    contract = contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110));
    found_contract = contract;
    if (contract != 0) {
        current_club = &clubs[(s32)contract->first_name];
    } else {
        current_club = 0;
    }
    if (club == current_club && *(s32 *)(offer + 4) == 0) {
        return ((ItalyRules *)self)->can_complete_offer(offer, club, date, reason);
    }
    if (((ItalyRules *)self)->is_window_open(date, (u32)&value) != 0) {
        s8 loan_count = 1;
        if (*(s8 *)(value + 1) == 1) {
            contract = (Person *)(*(s32 *)club * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332));
            if (club == current_club) {
                loan_count = *(s8 *)*(s32 *)(offer + 4);
            }
            if (loan_count + *(s8 *)contract > 2) {
                if (reason != 0) {
                    *(s16 *)reason = 14;
                    return 0;
                }
                return 0;
            }
        }
        return ((ItalyRules *)self)->can_complete_offer(offer, club, date, reason);
    }
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}
