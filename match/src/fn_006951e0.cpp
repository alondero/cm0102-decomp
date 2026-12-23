#include "match.h"

struct T {
    void fn_006951e0(u8 *, u32);
    void fn_00695240(u32, u32, u32, u32);
};

void T::fn_006951e0(u8 *record, u32 arg)
{
    u32 self = (u32)this;
    u32 object;
    if (*(u32 *)record == 0xfffffffeu || record[0x40] == 0) {
        return;
    }
    object = *(u32 *)(record + 0x1c);
    if (*(u32 *)(object + 0xcf)) {
        ((T *)self)->fn_00695240(object, (u32)record, arg, 1);
    }
    object = *(u32 *)(record + 0x20);
    if (*(u32 *)(object + 0xcf)) {
        ((T *)self)->fn_00695240(object, (u32)record, arg, 0);
    }
}
