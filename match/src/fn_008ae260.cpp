#include "match.h"

u32 __stdcall fn_00944c2e(u32, u32);
struct T {
    u32 fn_008ae260();
    u32 fn_008af290();
};

u32 T::fn_008ae260()
{
    u8 *self = (u8 *)this;
    if (*(u32 *)(self + 0x4b6) == 0) {
        if (fn_00944c2e(0x101, (u32)self + 0x328) != 0) {
            return 0;
        }
        *(u32 *)(self + 0x4b6) = 1;
    }
    return ((T *)(u32)self)->fn_008af290() != 0;
}
