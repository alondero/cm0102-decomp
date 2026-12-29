#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    void copy_three_dates(u16 *, u16 *, u16 *);  // fn_008aff00
};

void T::copy_three_dates(u16 *first, u16 *second, u16 *third)
{
    u8 *self = (u8 *)this;
    u32 output[2];
    ((T *)(u32 *)(self + 0x242))->copy_date(output, first);
    ((T *)(u32 *)(self + 0x24a))->copy_date(output, second);
    ((T *)(u32 *)(self + 0x1d))->copy_date(output, third);
}
