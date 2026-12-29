#include "game.h"
struct cm_fn_008f1a60_seh {
    u32 prev;
    u32 handler;
    u32 state;
};
struct cm_fn_008f1a60_frame {
    u8 scratch[224];
    cm_fn_008f1a60_seh seh;
};
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];

Person *open_news_bid_delay(Person *news_owner, u32 news_id)
{
    Person *eax;
    Person *ebx;
    Message o_blk_0(0u, 0u);
    u32 ecx = *(u32 *)g_00b7431c;
    ((NewsObject *)(s32 *)ecx)->find_news(news_owner, (s32)news_id, (NewsObject2 *)&o_blk_0);
    eax = (Person *)((NewsObject *)&o_blk_0)->get_value(9u);
    ecx = *(u32 *)g_00de1f54;
    ebx = ((TransferManager *)(s32 *)ecx)->get_offer_slot(eax);
    eax = (Person *)screens.open_page((u32)draw_bid_delay_screen, (char *)(u32)click_bid_delay_screen, 1u, (char *)0u, (char *)0u);
    if (eax != 0) {
        screens.set_page_value(0, (s32)(s8 *)news_owner, 0);
        screens.set_page_value(1, (s32)(s8 *)news_id, 0);
        eax = (Person *)screens.set_page_value(2, (s32)(s8 *)ebx, 0);
    }
    return eax;
}
