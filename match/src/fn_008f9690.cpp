#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00de1f54[];

u32 open_loan_bid_screen(Person *person)
{
    s8 value;
    s8 value_2;
    s32 value_3;
    s32 param_b;
    s32 value_4;
    s32 param_a;
    char out[400];
    char out_2[400];
    DbFiles *expiry;
    Person *contract;
    Club *owner_club;
    s32 manager = *(s32 *)((u32)page_managers + current_page * 768);
    if (((TransferManager *)*(s32 *)g_00de1f54)->can_loan_player((Club *)*(s32 *)(manager + 57), person, text_buffer) == 0) {
        format_person_name(person, out, 400, 5);
        format_text(out_2, g_00a9edcc, out);
        get_club_colours((Club *)*(s32 *)(manager + 57), 1, (u32)&param_b, (u32)&param_a);
        open_message_box(((Club *)*(s32 *)(manager + 57))->name, out_2, text_buffer, 0, param_a, param_b, 0);
        return 0;
    }
    s32 result = screens.open_page((u32)draw_loan_bid_screen, (char *)(u32)click_loan_bid_screen, 1, 0, 0);
    if (result == 0) {
        return result;
    }
    screens.set_page_value(0, (s32)person, 0);
    contract = contract_manager_2->find_contract(person);
    screens.set_page_value(1, (s32)contract->common_name, 0);
    screens.set_page_value(2, ((Finance *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(manager + 57)))->get_wage_limit_for_person(person, -1), 0);
    owner_club = club_of(person);
    ((TransferManager *)*(s32 *)g_00de1f54)->get_loan_period((Club *)*(s32 *)(manager + 57), owner_club, person, (u32)&value, (u32)&value_3, (u32)&value_2, (u32)&value_4);
    screens.set_page_value(3, value, 0);
    screens.set_page_value(4, (u16)value_3, 0);
    screens.set_page_value(5, value_2, 0);
    screens.set_page_value(6, (u16)value_4, 0);
    screens.set_page_value(7, 0, 0);
    screens.set_page_value(8, 0, 0);
    screens.set_page_value(11, 0, 0);
    screens.set_page_value(12, value, 0);
    screens.set_page_value(13, (u16)value_3, 0);
    screens.set_page_value(14, 1, 0);
    screens.set_page_value(15, 1, 0);
    s32 club_contract = (s32)contract_manager_2->find_offer((Club *)person->id, (Club *)((Club *)*(s32 *)(manager + 57))->id);
    if (club_contract != 0 && ((Bits0_6 *)(club_contract + 53))->field == 6) {
        s32 percentage = (s8)((s8)(*(s32 *)(club_contract + 12) * 100 / (s32)contract->common_name) / 10 * 10);
        screens.set_page_value(11, percentage, 0);
        expiry = (DbFiles *)(club_contract + 45);
        screens.set_page_value(12, expiry->month_index(), 0);
        screens.set_page_value(13, *(u16 *)(club_contract + 47), 0);
        screens.set_page_value(14, *(s8 *)(club_contract + 28), 0);
        screens.set_page_value(15, *(s8 *)(club_contract + 29), 0);
        screens.set_page_value(16, percentage, 0);
        screens.set_page_value(17, expiry->month_index(), 0);
        screens.set_page_value(18, *(u16 *)(club_contract + 47), 0);
        screens.set_page_value(19, *(s8 *)(club_contract + 28), 0);
        screens.set_page_value(20, *(s8 *)(club_contract + 29), 0);
    }
    return 1;
}
