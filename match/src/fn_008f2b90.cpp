#include "match.h"

extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00de1f54[];
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
struct T {
    s32 next_item();  // fn_0068d1b0
    s32 get_page_value(s32);  // fn_007ff010
    void complete_offer(s32, s32);  // fn_008c0810
    void remove_player_from_offers(s32, s32, s32, s32);  // fn_008c41c0
};

s32 fn_008f2b90(s32 click)
{
    s32 item;
    s32 value = row_first_or_usual((u32)screens, (s16)click);
    if (value == 1) {
        return -9;
    }
    s32 value_2 = row_first_or_usual((u32)screens, (s16)click);
    if (value_2 == 2) {
        s32 draft_slot = ((T *)(u32)screens)->get_page_value(0);
        s32 offer = *(s32 *)draft_slot;
        s32 buying_club = *(s32 *)clubs + *(s32 *)(offer + 8) * 581;
        s32 exchange_id = ((T *)(u32)screens)->get_page_value(1);
        *(s32 *)(offer + 27) += *(s32 *)(exchange_id * 110 + *(s32 *)g_00ae23bc + 82);
        *(s32 *)(*(s32 *)(offer + 4) + 10) = *(s32 *)(*(s32 *)(offer + 4) + 2);
        while ((item = ((T *)*(s32 *)(offer + 4))->next_item()) != 0) {
            if (*(s32 *)item == exchange_id) {
                ((T *)*(s32 *)g_00de1f54)->remove_player_from_offers(exchange_id * 110 + *(s32 *)g_00ae23bc, offer, 1, 0);
                if (is_managed_by_human(buying_club, 0, 1, 0, 0) == 0) {
                    ((T *)*(s32 *)g_00de1f54)->complete_offer(draft_slot, 1);
                    return -10;
                }
                return -10;
            }
        }
        return -10;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        return follow_screen_link(click);
    }
    return result;
}
