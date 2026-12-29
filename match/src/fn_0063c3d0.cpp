#include "game.h"
extern "C" u8 g_00de1f54[];

u32 IrelandRules::can_loan_player(Club *club, Person *person, char *reason_text, s32 reason_code)
{
    Club *owner_club;
    Person *contract;
    Person *contract_2;
    if (*(s8 *)(*(s32 *)club * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) >= 5) {
        if (reason_text != 0) {
            format_text(reason_text, g_009c4534, club->short_name_gender, club->short_name_gender, club->short_name);
        }
        if (reason_code != 0) {
            *(s16 *)reason_code = 30;
        }
        return 0;
    }
    contract_2 = contract_manager_2->find_contract(person);
    found_contract = contract_2;
    if (contract_2 != 0 && &clubs[(s32)contract_2->first_name] != 0) {
        contract = contract_manager_2->find_contract(person);
        found_contract = contract;
        if (contract != 0) {
            owner_club = &clubs[(s32)contract->first_name];
        } else {
            owner_club = 0;
        }
        if (club->division == owner_club->division) {
            if (reason_text != 0) {
                format_text(reason_text, g_009ea168, this->field_a->name_gender, this->field_a->name_gender, this->field_a->name);
            }
            if (reason_code != 0) {
                *(s16 *)reason_code = 29;
            }
            return 0;
        }
    }
    return 1;
}
