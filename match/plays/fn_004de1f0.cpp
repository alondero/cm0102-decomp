#include "game.h"
struct T {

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

void fn_004de1f0(s32 person, OwnMoney offer, u32 value, u32 value_2)
{
    u8 frame[4];
    s32 value_3;
    double number;
    Club *club;
    Club *club_2;
    ContractManager *contract_manager_2_2;
    club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    if (screens.open_page((u32)build_offer_page, (char *)(u32)handle_offer_button, 1, (char *)(u32)release_offer_page, 0) != 0) {
        screens.set_page_value(0, ((Person *)person)->id, 0);
        screens.set_page_value(1, *(s16 *)((u8 *)&offer + 8), 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, 0, 0);
        s32 kind = *(s32 *)((u8 *)&offer + 4);
        screens.set_page_value(8, (s8)kind, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 1900, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 1900, 0);
        screens.set_page_value(13, *(s8 *)&offer, 0);
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 0, 0);
        s32 budget = ((Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_transfer_funds((Person *)person, 0, 0, 1, 0);
        if (budget < 0) {
            budget = 0;
        } else if (budget > 0x4c4b40) {
            budget = 0x4c4b40;
        }
        screens.set_page_value(21, budget, 0);
        screens.set_page_value(22, 0, 0);
        if (((Person *)person)->player != 0) {
            *(s32 *)&offer = contract_manager_2->calculate_player_value((Person *)person, club, 1, -1, 0);
            *(s32 *)&offer = (s32)((double)*(s32 *)&offer * 0.7);
            screens.set_page_value(23, ((Cash *)&offer)->step_amount_down(4), 0);
        } else {
            screens.set_page_value(23, 0, 0);
        }
        if ((s8)kind != 11 && (s8)kind != 12 && (s8)kind != 15 && (s8)kind != 13) {
            s32 wage_limit = ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_job(kind);
            contract_manager_2_2 = contract_manager_2;
            *(s32 *)((u8 *)&offer + 8) = wage_limit;
            number = (double)*(s32 *)((u8 *)&offer + 8);
            if (club_of((Person *)person) != 0) {
                club_2 = club_of((Person *)person);
                if (club_2 == club) {
                    *(s32 *)((u8 *)&offer + 8) = contract_manager_2->get_contract_wage((Person *)person);
                    double number_2 = (double)*(s32 *)((u8 *)&offer + 8);
                    if (number_2 > number) {
                        number = number_2;
                    }
                }
            }
        } else {
            *(s32 *)((u8 *)&offer + 8) = ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_person((Person *)person, -1);
            number = (double)*(s32 *)((u8 *)&offer + 8);
        }
        screens.set_page_value(24, (s32)number, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        s32 contract = (s32)contract_manager_2->find_contract((Person *)person);
        if (contract != 0) {
            value_3 = *(s32 *)(contract + 69);
        } else {
            value_3 = 0;
        }
        screens.set_page_value(27, value_3, 0);
        screens.set_page_value(28, 3, 0);
        screens.set_page_value(29, 0, 0);
    }
}
