#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

TransferManager *TransferManager::copy_past_transfer(s32 record)
{
    TransferManager *self = this;
    char text[8];
    self->field_0 = (char *)*(s32 *)record;
    self->offer_total = *(s32 *)(record + 4);
    self->offer_count = *(s32 *)(record + 8);
    self->offers = *(s32 *)(record + 12);
    self->field_10 = *(s32 *)(record + 16);
    self->record_count = *(s32 *)(record + 20);
    self->field_18 = *(s32 *)(record + 24);
    self->field_1c = *(s8 *)(record + 28);
    ((T *)((s32)self + 29))->copy_date((u32)text, record + 29);
    return self;
}
