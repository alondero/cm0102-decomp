#include "game.h"

s32 ItalyRules::can_sign_player(Club *buyer, Person *person, Club *seller, Date *date, s32 reason_out)
{
    s32 value;
    value = 0;
    if (is_window_open(date, (u32)&value) != 0) {
        if (is_date_in_window(date, this->transfer_windows) != 0 || is_date_in_window(date, this->transfer_windows + 12) != 0) {
            return can_register_signing(buyer, person, seller, date, reason_out);
        }
        if (is_date_in_window(date, this->transfer_windows + 24) != 0) {
            if (seller != 0 && (contract_manager_2->find_contract(person) == 0 || *(s8 *)((s32)contract_manager_2->find_contract(person) + 73) == 0)) {
                if (reason_out != 0) {
                    *(s16 *)reason_out = 9;
                    return 0;
                }
                goto L13_l;
            }
            return can_register_signing(buyer, person, seller, date, reason_out);
        }
    }
    if (reason_out != 0) {
        *(s16 *)reason_out = 9;
    }
L13_l:;
    ;
    return 0;
}
