#include "game.h"
struct T {
    void copy_date(u32, u32);  // fn_00417c10
};

ClubRecords3 *ClubRecords3::copy_transfer_record(ClubRecords3 *src)
{
    ClubRecords3 *self = this;
    u32 scratch[2];
    self->field_0 = src->field_0;
    self->field_4 = src->field_4;
    self->field_8 = src->field_8;
    self->field_c = src->field_c;
    self->field_10 = src->field_10;
    ((T *)((u32)self + 0x14))->copy_date((u32)scratch, (u32)src + 0x14);
    self->field_1c = src->field_1c;
    ((T *)((u32)self + 0x20))->copy_date((u32)scratch, (u32)src + 0x20);
    self->field_28 = src->field_28;
    return self;
}
