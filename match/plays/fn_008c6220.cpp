#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s8 get_days_since(s32, s32);  // fn_0054cdb0
};
#pragma pack(1)

ClubRecords2 *TransferManager::schedule_offer(TransferOffer *offer, s8 days, u8 periods)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    if (this->field_84f == 0) {
        {
            ((T *)&this->field_84d)->copy_date((u32)frame.text, (u32)&game_date);
        }
        this->field_855 = time_of_day;
    }
    if (days >= 50) {
        REPORT_ERROR(transfer_manager_source, 0x18b9);
        days = 10;
    }
    s32 date_ptr = (s32)offer + 18;
    {
        char text_3[8];
        ((T *)date_ptr)->copy_date((u32)frame.text_2, (s32)game_date.add_days_to_date((u32)text_3, days));
        s8 period = time_of_day + periods;
        offer->schedule_period = period;
        if (period > 2) {
            do {
                offer->schedule_period = period - 3;
                ((T *)date_ptr)->copy_date((u32)text_3, (s32)((Date *)date_ptr)->add_days_to_date((u32)frame.text_2, 1));
                period = offer->schedule_period;
            } while (period > 2);
        }
    }
    s8 day_slot = ((T *)date_ptr)->get_days_since(*(s32 *)&this->field_84d, (s32)this->field_851) + this->field_84c;
    if (day_slot >= 50) {
        day_slot += (u32)day_slot / 50 * 206;
    }
    return ((LinkedList *)((s32)this + day_slot * 42 + offer->schedule_period * 14 + 24))->append_item((s32)&offer->offer_id, 4);
}
