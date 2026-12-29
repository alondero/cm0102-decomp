#include "game.h"
struct T {
    void make_offer_for_player(s32, s32, s32, s32, s32, s32);  // fn_008bed60
    void record_loan_back_offer(s32, s32, s32, s32, s32);  // fn_008bee50
};
extern "C" s32 g_00de1f54;
void before() {}

s32 click_loan_confirm_screen(s32 click)
{
    u32 o_frame_0_plain[2];
    Person *person;
    s32 result;
    s32 result_2;
    s32 value = row_first_or_usual((u32)&screens, (s16)click);
    if (value == 1) {
        return -9;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_2 == 2) {
        person = (Person *)screens.get_page_value(0);
        s8 weeks = screens.get_page_value(1);
        *(s8 *)&o_frame_0_plain = weeks;
        s8 end_month = screens.get_page_value(2);
        s16 end_year = screens.get_page_value(3);
        s8 percentage = screens.get_page_value(4);
        s32 first_clause = screens.get_page_value(5);
        s32 second_clause = screens.get_page_value(6);
        TransferOffer *offer = (TransferOffer *)screens.get_page_value(7);
        TransferOffer *offer_2 = offer;
        s32 manager = *(s32 *)((u32)page_managers + current_page * 768);
        if (weeks != -1) {
            Search search;
            ((StaffContracts *)&search)->set_trial_contract(person, (Club *)*(s32 *)(manager + 57), *(s32 *)&o_frame_0_plain);
            contract_manager_2->add_contract_offer((u32)&search, -1, -1, 11, 0, 1, 0);
            return -10;
        }
        if (offer_2 != 0) {
            if (((DbFiles *)&game_date)->day_of_month() > 28) {
                result_2 = 28;
            } else {
                result_2 = ((DbFiles *)&game_date)->day_of_month();
            }
            Date o_frame_0(result_2, end_month, end_year, -1);
            ((T *)g_00de1f54)->record_loan_back_offer((s32)offer_2, (u32)&o_frame_0, percentage, first_clause, second_clause);
            return -10;
        }
        if (((DbFiles *)&game_date)->day_of_month() > 28) {
            result = 28;
        } else {
            result = ((DbFiles *)&game_date)->day_of_month();
        }
        Date start_end_date(result, end_month, end_year, -1);
        ((T *)g_00de1f54)->make_offer_for_player((s32)person, *(s32 *)(manager + 57), (u32)&start_end_date, percentage, first_clause, second_clause);
        return -10;
    }
    s32 result_3 = run_menubar_action(click);
    if (result_3 == 0) {
        result_3 = follow_screen_link(click);
    }
    return result_3;
}
