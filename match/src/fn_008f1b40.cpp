#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
namespace here {
    s32 fn_008e9350(s32, s32);
}

u32 open_news_new_offer(Person *news_owner, s32 news_id)
{
    TransferOffer *offer;
    Person *offer_slot;
    Person *offer_serial;
    Person *person_id;
    Message message(0, 0);
    ((NewsObject *)*(s32 *)g_00b7431c)->find_news(news_owner, news_id, (NewsObject2 *)&message);
    person_id = (Person *)((NewsObject *)&message)->get_value(11);
    offer_serial = (Person *)((NewsObject *)&message)->get_value(12);
    offer_slot = ((TransferManager *)*(s32 *)g_00de1f54)->get_offer_slot(person_id);
    offer = (TransferOffer *)*(s32 *)offer_slot;
    if (offer->field_24 == offer_serial) {
        s8 status = offer->status;
        if (status != 3 && status != 2) {
            return here::fn_008e9350(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110, (s32)offer_slot);
        }
    }
    return here::fn_008e9350(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110, 0);
}
