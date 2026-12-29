#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 fn_00448490(u8 *);  // copy_person_record
};

u32 T::fn_00448490(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    *(u32 *)(self + 0x00) = *(u32 *)(source + 0x00);
    *(u32 *)(self + 0x04) = *(u32 *)(source + 0x04);
    *(u32 *)(self + 0x08) = *(u32 *)(source + 0x08);
    *(u32 *)(self + 0x0c) = *(u32 *)(source + 0x0c);
    ((T *)(u32 *)(self + 0x10))->copy_date(temporary, (u16 *)(source + 0x10));
    return (u32)self;
}
