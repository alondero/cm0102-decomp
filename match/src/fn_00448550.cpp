#include "game.h"
struct T {
    void copy_date(u32, u32);  // fn_00417c10
};

ClubRecords3 *ClubRecords3::copy_transfer_record(ClubRecords3 *src)
{
    u32 self = (u32)this;
    u32 scratch[2];
    *(u32 *)(self + 0x00) = *(u32 *)src;
    *(u32 *)(self + 0x04) = src->field_4;
    *(u32 *)(self + 0x08) = src->field_8;
    *(u32 *)(self + 0x0c) = src->field_c;
    *(u32 *)(self + 0x10) = src->field_10;
    ((T *)(self + 0x14))->copy_date((u32)scratch, (u32)src + 0x14);
    *(u32 *)(self + 0x1c) = src->field_1c;
    ((T *)(self + 0x20))->copy_date((u32)scratch, (u32)src + 0x20);
    *(u8 *)(self + 0x28) = src->field_28;
    return (ClubRecords3 *)self;
}
