#include "match.h"

struct T {
    void fn_00417c10(u32 *, u16 *);
    void fn_008aff00(u16 *, u16 *, u16 *);
};

void T::fn_008aff00(u16 *first, u16 *second, u16 *third)
{
    u8 *self = (u8 *)this;
    u32 output[2];
    ((T *)(u32 *)(self + 0x242))->fn_00417c10(output, first);
    ((T *)(u32 *)(self + 0x24a))->fn_00417c10(output, second);
    ((T *)(u32 *)(self + 0x1d))->fn_00417c10(output, third);
}
