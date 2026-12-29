#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
namespace here {
    s32 fn_0090cfc0(s32);
}
inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}
inline s32 fails(s32 need, s32 mine) { s32 r = random_below(need); return random_below(mine) < r; }
inline void clamp_add(s8 *p, s8 inc) { if (*p + inc > 100) *p = 100; else if (*p + inc < -100) *p = -100; else *p += inc; }

s32 handle_transfer_request_button(s32 button_row)
{
    Club *contract;
    Person *person;
    Person *person_2;
    if (row_kind((u32)&screens, (s16)button_row) == 34) {
        return -9;
    }
    if (row_kind((u32)&screens, (s16)button_row) == 33) {
        person_2 = (Person *)screens.get_page_value(0);
        s32 page_value = screens.get_page_value(1);
        s32 club_index = screens.get_page_value(2);
        s32 person_index = screens.get_page_value(3);
        s32 contract_2 = contract_manager_2->find_contract_with_club((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), &clubs[club_index]);
        if (contract_2 == 0) {
            return -9;
        }
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person_2, page_value, 7, 1, 0);
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person_2, page_value, 8, 0, 0);
        if ((*(s8 *)(contract_2 + 68) < -50 && person_2->loyalty < 6 && person_2->professionalism < 10) || fails((75 - person_2->professionalism - person_2->temperament) * 5, *(s8 *)(contract_2 + 68) + person_2->loyalty * 20 + 50)) {
        ((StaffContracts *)contract_2)->add_complaint(0x10000, 0);
        }
        s8 inc = *(s8 *)(person_index * 110 + *(s32 *)g_00ae23bc + 89) * 5 + 56;
        if (*(s8 *)(contract_2 + 68) + inc > 100) *(s8 *)(contract_2 + 68) = 100;
        else if (*(s8 *)(contract_2 + 68) + inc < -100) *(s8 *)(contract_2 + 68) = -100;
        else *(s8 *)(contract_2 + 68) += inc;
        adjust_player_morale((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), -12, 0);
        return -9;
    }
    if (row_kind((u32)&screens, (s16)button_row) == 32) {
        person = (Person *)screens.get_page_value(0);
        s32 page_value_2 = screens.get_page_value(1);
        s32 page_value_3 = screens.get_page_value(2);
        s32 page_value_4 = screens.get_page_value(3);
        contract = (Club *)contract_manager_2->find_contract_with_club((Person *)(page_value_4 * 110 + *(s32 *)g_00ae23bc), &clubs[page_value_3]);
        if (contract == 0) {
            return -9;
        }
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, page_value_2, 7, 1, 0);
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, page_value_2, 8, 1, 0);
        if (has_contract_status_flags_database(person, 0) != 0) {
            ((ContractManager *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->clear_contract_flag_two(person);
        }
        if ((s8)(contract->short_name[22] & 2) != 0) {
            contract->short_name[22] = contract->short_name[22] & 253;
        }
        contract->short_name[22] = contract->short_name[22] | 8;
        adjust_player_morale((Person *)(page_value_4 * 110 + *(s32 *)g_00ae23bc), 12, 0);
        ((ShortlistManager *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->alert_clubs_to_player((Person *)(page_value_4 * 110 + *(s32 *)g_00ae23bc), 1);
        contract_manager_2->post_transfer_interest_news((Person *)(page_value_4 * 110 + *(s32 *)g_00ae23bc), &clubs[page_value_3]);
        return -9;
    }
    s32 result = run_menubar_action(button_row);
    if (result == 0) {
        s32 result_2 = follow_screen_link(button_row);
        return result_2;
    }
    return result;
}
