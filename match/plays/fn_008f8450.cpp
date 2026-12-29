#include "game.h"
extern "C" s32 g_00de1f54;
struct T {
    void fn_008442b0(s32);
};

s32 click_list_confirm_screen(s32 click)
{
    Person *person;
    StaffContracts *contract;
    s32 value = row_first_or_usual((u32)&screens, (s16)click);
    if (value == 1) {
        return -10;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_2 == 2) {
        person = (Person *)screens.get_page_value(0);
        if (screens.get_page_value(1) != 0) {
            if (has_contract_status_flags_database(person, 0) != 0) {
                ((ContractManager *)*(s32 *)(g_00de1f54 + 2134))->clear_contract_flag_two(person);
                return -10;
            }
            ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_008442b0((s32)person);
            return -10;
        }
        if (has_first_contract_flag(person, 0) != 0) {
            ((ContractManager *)*(s32 *)(g_00de1f54 + 2134))->clear_contract_flag_one(person);
            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, person->club);
            if ((contract->field_45 & 0x10000) == 0 && contract->wants_to_leave() != 0 && person->loyalty < 15) {
                s8 morale = contract->mood;
                s32 new_morale = morale - 50;
                if (new_morale > 100) {
                    contract->mood = 100;
                    contract->add_complaint(0x10000, 0);
                    return -10;
                }
                if (new_morale < -100) {
                    contract->mood = -100;
                    contract->add_complaint(0x10000, 0);
                    return -10;
                }
                contract->mood = morale - 50;
                contract->add_complaint(0x10000, 0);
                return -10;
            }
        } else {
            ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->unsettle_unwanted_player(person, 1);
        }
        return -10;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        return follow_screen_link(click);
    }
    return result;
}
