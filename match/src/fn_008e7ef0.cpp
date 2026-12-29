#include "game.h"

u32 TransferOffer2::get_add_on_fees()
{
    s32 first_extra = this->first_extra_fee;
    s32 total = 0;
    if (first_extra > 0) {
        total = first_extra;
    }
    s32 second_extra = this->second_extra_fee;
    if (second_extra > 0) {
        return total + second_extra;
    }
    return total;
}
