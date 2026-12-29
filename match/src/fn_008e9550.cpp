#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];
namespace here {
    void fn_008ec420();
}

void open_offer_review_screen(Person *offer, s32 only_if_open)
{
    s32 value;
    s32 record;
    Club *club;
    Person *contract;
    if (only_if_open == 0 || screens.open_page((u32)draw_transfer_offer_screen, (char *)(u32)here::fn_008ec420, 1, (char *)(u32)end_if, 0) != 0) {
        screens.set_page_value(0, *(s32 *)(*(s32 *)offer + 12), 0);
        screens.set_page_value(1, (s32)offer, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, *(s32 *)(*(s32 *)offer + 36), 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        record = *(s32 *)offer;
        contract = contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(record + 12) * 110));
        found_contract = contract;
        if (contract != 0) {
            club = &clubs[(s32)contract->first_name];
        } else {
            club = 0;
        }
        screens.set_page_value(8, get_club_season_dates(club, 0, 0), 0);
        if (*(s8 *)(record + 45) == 0) {
            *(s8 *)(record + 45) = 2;
        }
        if (((TransferManager *)*(s32 *)g_00de1f54)->is_transfer_window_open(&clubs[*(s32 *)(*(s32 *)offer + 8)], &game_date, 0, 0, 0, 0) != 0) {
            screens.set_page_value(9, 1, 0);
        } else {
            screens.set_page_value(9, 0, 0);
        }
        if (offer != 0) {
            value = *(s32 *)offer;
            if (value != 0 && *(s8 *)(value + 44) >= 5) {
                screens.set_page_value(7, 1, 0);
                goto L19_l;
            }
        }
        screens.set_page_value(7, 0, 0);
    L19_l:;
        ;
        screens.set_page_value(15, -1, 0);
        screens.set_page_value(16, -1, 0);
        screens.set_page_value(17, -1, 0);
        screens.set_page_value(18, -1, 0);
        screens.set_page_value(19, -1, 0);
        screens.set_page_value(20, -1, 0);
        screens.set_page_value(21, -1, 0);
        screens.set_page_value(22, -1, 0);
    }
}
