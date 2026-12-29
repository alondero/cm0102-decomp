#include "game.h"

s32 ItalyRules::check_loan_deadline_uefa_cup(s32 unused_value, Person *person, char *message, s32 reason)
{
    char out[100];
    Person *contract;
    if (is_window_open(&game_date, 0) == 0) {
        if (message != 0) {
            get_nation_adjective(this->nation, out, 100, 2);
            format_text(message, loan_window_format, 100, 100, out);
        }
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
    contract = contract_manager_2->find_contract(person);
    found_contract = contract;
    return 1;
}
