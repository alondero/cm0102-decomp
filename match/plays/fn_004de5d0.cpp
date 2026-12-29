#include "game.h"
struct T {
    s32 get_contract_wage(s32);  // fn_004d0c20
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 get_wage_limit_for_job(s32);  // fn_00597db0
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
extern "C" s32 g_00ae2a38;
#pragma optimize("p", on)

void fn_004de5d0(s32 agent_offer, s32 person, s32 role, s32 kind, OwnMoney offer)
{
    u8 frame[4];
    Club *club;
    s32 value;
    double fee;
    Club *club_2;
    Club *person_club;
    club_2 = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    if (screens.open_page((u32)build_offer_page, (char *)(u32)handle_offer_button, 1, (char *)(u32)release_offer_page, 0) != 0) {
        screens.set_page_value(1, *(s16 *)&offer, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, agent_offer, 0);
        screens.set_page_value(8, (s8)kind, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 1900, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 1900, 0);
        screens.set_page_value(13, (s8)role, 0);
        if (agent_offer != 0) {
            screens.set_page_value(0, ((Person *)person)->id, 0);
            screens.set_page_value(7, *(s8 *)(*(s32 *)agent_offer + 45), 0);
            screens.set_page_value(4, *(s32 *)(*(s32 *)agent_offer + 32), 0);
            screens.set_page_value(5, *(s32 *)(*(s32 *)agent_offer + 36), 0);
            if (*(s32 *)(*(s32 *)agent_offer + 12) == ((Person *)person)->id) {
                screens.set_page_value(6, 0, 0);
            } else {
                screens.set_page_value(6, 1, 0);
            }
        } else {
            screens.set_page_value(0, ((Person *)person)->id, 0);
            screens.set_page_value(6, 0, 0);
            screens.set_page_value(7, 0, 0);
        }
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 0, 0);
        club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
        s32 budget = ((Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_transfer_funds((Person *)person, 0, 0, 1, 0);
        if (agent_offer != 0) {
            s32 value_2 = *(s32 *)agent_offer;
            if (value_2 != 0) {
                budget -= *(s32 *)(value_2 + 27);
            }
        }
        if (budget < 0) {
            budget = 0;
        } else if (budget > 0x4c4b40) {
            budget = 0x4c4b40;
        }
        screens.set_page_value(21, budget, 0);
        if (((Person *)person)->player != 0) {
            screens.set_page_value(22, contract_manager_2->get_minimum_wage_demand((Person *)person, club), 0);
        } else {
            screens.set_page_value(22, 0, 0);
        }
        if (((Person *)person)->player != 0) {
            *(s32 *)&offer = contract_manager_2->calculate_player_value((Person *)person, (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57), 1, -1, 0);
            *(s32 *)&offer = (s32)((double)*(s32 *)&offer * 0.7);
            screens.set_page_value(23, ((Cash *)&offer)->step_amount_down(4), 0);
        } else {
            screens.set_page_value(23, 0, 0);
        }
        if ((s8)kind != 11 && (s8)kind != 12 && (s8)kind != 15 && (s8)kind != 13) {
            fee = (double)((T *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club_2))->get_wage_limit_for_job(kind);
            if (club_of((Person *)person) != 0) {
                person_club = club_of((Person *)person);
                if (person_club == club_2) {
                    double contract_wage = (double)((T *)contract_manager_2)->get_contract_wage(person);
                    if (contract_wage > fee) {
                        fee = contract_wage;
                    }
                }
            }
        } else {
            fee = (double)((T *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club_2))->get_wage_limit_for_person(person, role);
        }
        screens.set_page_value(24, (s32)fee, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        s32 contract = (s32)contract_manager_2->find_contract((Person *)person);
        if (contract != 0) {
            value = *(s32 *)(contract + 69);
        } else {
            value = 0;
        }
        screens.set_page_value(27, value, 0);
        if (contract != 0 && (((Person *)contract)->is_recently_joined(club, 0, 0) != 0 || agent_offer != 0)) {
            screens.set_page_value(28, 3, 0);
        } else {
            screens.set_page_value(28, 0, 0);
            if (contract != 0 && ((Person *)person)->player != 0) {
                screens.set_page_value(29, 1, 0);
                return;
            }
        }
        screens.set_page_value(29, 0, 0);
    }
}
