#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {
    u32 fn_0068d1b0();
    u32 fn_008c5cf0(u32, u32, u32);
    u32 fn_008cd150(u32);
    u32 fn_008cde70(u32, u32);
};

u32 T::fn_008cd150(u32 key)
{
    u32 self = (u32)this;
    u32 list;
    u32 value;
    u32 count;
    u32 address;
    u32 element;
    u32 answer;
    u8 kind;
    {
    List o_work;
    if (((T *)self)->fn_008cde70(key, 0) == 0) {
        goto no_l;
    }
    ((T *)self)->fn_008c5cf0(key, (u32)(u8 *)&o_work, 0);
    value = *(u32 *)((u8 *)&o_work + 2);
    *(u32 *)((u8 *)&o_work + 10) = value;
    value = ((T *)(u32)(u8 *)&o_work)->fn_0068d1b0();
    while (value != 0) {
        value = *(u32 *)value;
        if ((s32)value < (s32)*(u32 *)(self + 4u)) {
            address = *(u32 *)self;
            address += value * 4u;
        } else {
            address = *(u32 *)self;
        }
        kind = *(u8 *)(*(u32 *)address + 0x2cu);
        if (kind == 0 || kind == 1 || kind == 5 || kind == 6) {
            goto yes_l;
        }
        value = ((T *)(u32)(u8 *)&o_work)->fn_0068d1b0();
    }
no_l:;
    ;
    }
    answer = 0;
    return answer;
yes_l:;
    ;
    answer = 1;
    return answer;
}
