#include "game.h"
extern "C" s32 abs(s32);
namespace here {
    void fn_004de1f0(s32, s8, s8, s32);
    void fn_004de5d0(s32, s32, s8, s8, s32);
}

s32 handle_squad_role_button(s32 button_row)
{
    Person *person;
    Person *agent;
    Person *offer_person;
    TransferOffer *offer;
    s32 value = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value == 3) {
        s32 value_2 = row_second((u32)&screens, (s16)button_row);
        screens.set_page_value(1, value_2, 0);
        return -11;
    }
    s32 value_3 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_3 == 47) {
        s32 value_4 = row_second((u32)&screens, (s16)button_row);
        screens.set_page_value(4, value_4, 0);
        return -11;
    }
    s32 value_5 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_5 == 1) {
        return -9;
    }
    s32 value_6 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_6 == 2) {
        person = (Person *)screens.get_page_value(0);
        s8 n = abs((s8)screens.get_page_value(1));
        agent = (Person *)screens.get_page_value(2);
        if (agent != 0) {
            offer = (TransferOffer *)*(s32 *)agent;
        } else {
            offer = 0;
        }
        s32 via_agent = screens.get_page_value(3);
        s8 kind = screens.get_page_value(4);
        contract_manager_2->add_blocked_approach(person, *(s32 *)((u32)page_managers + current_page * 768), *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57), n);
        offer_person = (Person *)screens.get_page_value(7);
        if (offer != 0 && (offer->field_24 != offer_person || offer->status == 3 || offer->status == 2)) {
            open_offer_changed_screen(offer, offer_person);
            return -11;
        }
        if (via_agent != 0) {
            here::fn_004de5d0((s32)agent, (s32)person, n, kind, 1);
            return -4;
        }
        here::fn_004de1f0((s32)person, n, kind, 1);
        return -4;
    }
    s32 result = run_menubar_action(button_row);
    if (result == 0) {
        s32 result_2 = follow_screen_link(button_row);
        return result_2;
    }
    return result;
}
