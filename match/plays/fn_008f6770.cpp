#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00ae2a38;
namespace here {
    void fn_008f7640();
}
struct T {

};

void open_status_screen(Person *person, Person *news_owner, s32 news_id, s32 is_news)
{
    StaffContracts *contract;
    Club *club;
    if (screens.open_page((u32)draw_status_screen, (char *)(u32)here::fn_008f7640, 1, 0, 0) != 0) {
        contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57));
        screens.set_page_value(0, *(s32 *)person, 0);
        screens.set_page_value(1, person->value, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(7, (s32)news_owner, 0);
        screens.set_page_value(8, news_id, 0);
        screens.set_page_value(9, is_news, 0);
        s32 value = *(s32 *)((u32)page_managers + current_page * 768);
        screens.set_page_value(11, *(s32 *)(value + 57), 0);
        club = (Club *)*(s32 *)(value + 57);
        if (club != 0 && *(s8 *)(((Finance *)(T *)g_00ae2a38)->get_club_finances(club) + 357) == 1) {
            screens.set_page_value(12, 1, 0);
        } else {
            screens.set_page_value(12, 0, 0);
        }
        if (contract != 0) {
            s32 asking_price = contract->field_45;
            s32 listed_flag = (u8)(contract->flags & 8) >> 3;
            s32 transfer_listed = has_first_contract_flag(person, 0);
            s32 loan_listed = has_contract_status_flags_database(person, 0);
            screens.set_page_value(4, transfer_listed, 0);
            screens.set_page_value(5, loan_listed, 0);
            screens.set_page_value(6, listed_flag, 0);
            screens.set_page_value(13, listed_flag, 0);
            screens.set_page_value(14, asking_price != 0, 0);
            screens.set_page_value(3, (s8)((Bits4_4 *)(s32)&contract->squad_status)->field, 0);
            screens.set_page_value(10, (u8)(contract->flags & 4) >> 2, 0);
        } else {
            screens.set_page_value(3, 7, 0);
            screens.set_page_value(4, 0, 0);
            screens.set_page_value(5, 0, 0);
            screens.set_page_value(6, 0, 0);
            screens.set_page_value(13, 0, 0);
            screens.set_page_value(14, 0, 0);
            screens.set_page_value(10, 0, 0);
        }
        if (person->player != 0) {
            screens.set_page_value(15, contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57), 0, -1, 1), 0);
            return;
        }
        screens.set_page_value(15, 0, 0);
    }
}
