#include "game.h"

void TransferOffer::set_up_loan_offer(Person *person, Club *club)
{
    u8 whole_frame[512];
    TransferOffer *self = this;
    Club *club_2;
    if (person == 0 || club == 0) {
        REPORT_ERROR(transfer_offer_source, 1157);
    } else {
        self->field_2d = 0;
        self->field_0 = 0;
        self->job = 11;
        self->exchange_list = 0;
        self->buying_club_id = (Club *)club->id;
        club_2 = (Club *)person->id;
        self->fee = 0;
        self->field_39 = 10;
        self->field_3e = 10;
        self->appearance_fee = 0;
        self->slot_index = -1;
        self->field_24 = (Person *)-1;
        self->field_3a = 0;
        s8 value = self->completion_timing & 240;
        self->field_3f = 0;
        self->instalments = 0;
        self->status = 0;
        self->field_10 = 0;
        self->refusal_count = 0;
        self->field_2f = 0;
        self->person_id = club_2;
        self->loan_flag = 1;
        self->completion_timing = value;
        return;
    }
}
