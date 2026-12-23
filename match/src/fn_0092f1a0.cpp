#include "match.h"

struct T {
    u32 fn_006847c0(s16 *, s32);
    void fn_0092e7f0();
    u32 fn_0092f1a0(s16 *, s32);
    void fn_0092f230();
};

u32 T::fn_0092f1a0(s16 *date, s32 flag)
{
    u8 *self = (u8 *)this;
    u16 first_object_date;
    u16 first_input_date;
    s32 start;
    s32 offset;
    u16 other;
    u16 second_object_date;
    u16 second_input_date;
    s32 start_1;
    s32 offset_2;
    u16 other_3;
    first_object_date = *(u16 *)(self + 0x18e);
    first_input_date = *(u16 *)date;
    if (first_object_date == first_input_date) {
        start = *(s16 *)(self + 0x190);
        offset = *(s16 *)(self + 0x40);
        other = *(u16 *)((u8 *)date + 2);
        if ((u32)(start + offset) == (u32)other && flag != 0) {
            ((T *)(s32)self)->fn_0092f230();
        }
    }
    second_object_date = *(u16 *)(self + 0xb6);
    second_input_date = *(u16 *)date;
    if (second_object_date == second_input_date) {
        start_1 = *(s16 *)(self + 0xb8);
        offset_2 = *(s16 *)(self + 0x40);
        other_3 = *(u16 *)((u8 *)date + 2);
        if ((u32)(start_1 + offset_2) == (u32)other_3 && flag != 0) {
            if (*(u32 *)(self + 0xb1) == 0) {
                ((T *)(s32 *)(u32)self)->fn_0092e7f0();
            }
        }
    }
    return ((T *)(s32 *)self)->fn_006847c0(date, flag);
}
