#include "match.h"

extern "C" u8 g_00de1f58[];
struct T {
    u32 fn_0051a150(u32, u32);
    u32 fn_00633290(u32, u32);
    u32 fn_009058b0(u32, u32);
};

u32 T::fn_00633290(u32 input, u32 argument)
{
    u32 self = (u32)this;
    s8 a;
    s8 b;
    u32 object;
    u32 receiver;
    a = *(s8 *)(input + 0x47);
    if ((u8)a != 0xff) {
        b = *(s8 *)(input + 0x48);
    } else {
        a = *(s8 *)(input + 0x43);
        b = *(s8 *)(input + 0x44);
    }
    if (a > b) {
        object = *(u32 *)(input + 0x1c);
        object = *(u32 *)(object + 0x53);
        receiver = *(u32 *)g_00de1f58;
        ((T *)receiver)->fn_009058b0(object, 2);
    } else {
        if (a < b) {
            object = *(u32 *)(input + 0x20);
            object = *(u32 *)(object + 0x53);
            receiver = *(u32 *)g_00de1f58;
            ((T *)receiver)->fn_009058b0(object, 2);
        } else {
            object = *(u32 *)(input + 0x1c);
            object = *(u32 *)(object + 0x53);
            receiver = *(u32 *)g_00de1f58;
            ((T *)receiver)->fn_009058b0(object, 1);
            object = *(u32 *)(input + 0x20);
            object = *(u32 *)(object + 0x53);
            receiver = *(u32 *)g_00de1f58;
            ((T *)receiver)->fn_009058b0(object, 1);
        }
    }
    return ((T *)self)->fn_0051a150(input, argument);
}
