#include "game.h"
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];

s32 click_bid_delay_screen(s32 click)
{
    Person *offer_slot;
    Person *news_owner;
    news_owner = (Person *)screens.get_page_value(0);
    s32 news_id = screens.get_page_value(1);
    s32 action = row_first_or_usual((u32)&screens, (s16)click);
    if (action == 3) {
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(news_owner, news_id, 7, 1, 0);
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(news_owner, news_id, 8, 1, 0);
        return -9;
    }
    if ((s16)click != -1) {
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)click);
    if (value == 2) {
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(news_owner, news_id, 7, 1, 0);
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(news_owner, news_id, 8, 0, 0);
        offer_slot = (Person *)screens.get_page_value(2);
        if (*(s8 *)(*(s32 *)offer_slot + 44) == 17) {
            ((TransferManager *)*(s32 *)g_00de1f54)->cancel_offer(offer_slot, 0, 6);
            return -9;
        }
        ((TransferManager *)*(s32 *)g_00de1f54)->reject_offer(offer_slot, 0, 6);
        return -9;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_2 == 1) {
        return -9;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 result_2 = follow_screen_link(click);
        return result_2;
    }
    return result;
}
