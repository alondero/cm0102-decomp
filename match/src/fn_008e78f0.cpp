#include "game.h"

void TransferOffer::set_up_fee_offer(Person *person, Club *club, Club *fee)
{
    TransferOffer *self = this;
    char unused[256];
    char unused_2[256];
    s8 value;
    s32 value_2;
    s32 unused_3;
    s32 unused_4;
    if (person == 0 || club == 0) {
        REPORT_ERROR(transfer_offer_source, 1201);
    } else {
        if (club_of(person) != 0) {
            value_2 = (s32)club_of(person);
            if (*(s32 *)(value_2 + 87) == (s32)club->division && random_below(20) == 0 && person->player->current_reputation > 0x1b58) {
                self->field_2d = 1;
                goto L12_l;
            }
        }
        self->field_2d = 0;
    L12_l:;
        ;
        self->field_0 = 0;
        self->exchange_list = 0;
        self->buying_club_id = (Club *)club->id;
        self->person_id = (Club *)person->id;
        self->field_39 = 10;
        self->field_3e = 10;
        self->job = 11;
        self->slot_index = -1;
        self->field_24 = (Person *)-1;
        value = self->completion_timing;
        self->fee = fee;
        self->loan_flag = 0;
        self->appearance_fee = 0;
        self->field_3a = 0;
        self->field_3f = 0;
        self->instalments = 0;
        self->status = 0;
        self->field_10 = 0;
        self->refusal_count = 0;
        self->field_2f = 0;
        self->completion_timing = value & 240;
        return;
    }
}
