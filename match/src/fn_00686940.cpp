#include "match.h"

extern "C" u8 g_00dd7f00[];
struct T {
    u32 fn_00686940(u32, u32, u32, u32, u32, u32);
    void fn_00868c50(u32, u32);
    void fn_00869480(u32, u32, u32);
    void fn_0086a1c0(u32, u32);
};

u32 T::fn_00686940(u32 argument, u32 mode, u32 a, u32 b, u32 c, u32 d)
{
    u32 self = (u32)this;
    u32 value;
    u32 receiver;
    if ((u8)mode == 5) {
        value = *(u32 *)(self + 4u);
        receiver = *(u32 *)g_00dd7f00;
        ((T *)receiver)->fn_00868c50(argument, value);
    } else {
        if ((u8)mode == 0) {
            value = *(u32 *)(self + 4u);
            receiver = *(u32 *)g_00dd7f00;
            ((T *)receiver)->fn_00869480(argument, value, 100);
        } else {
            if ((u8)mode == 3) {
                value = *(u32 *)(self + 4u);
                receiver = *(u32 *)g_00dd7f00;
                ((T *)receiver)->fn_0086a1c0(argument, value);
            }
        }
    }
    return 0;
}
