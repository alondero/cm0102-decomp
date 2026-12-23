#include "match.h"

extern "C" u8 g_00b74438[];
extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    u32 fn_0068d1f0(u8 *);
    u32 fn_007b14a0(u32);
};

u32 T::fn_007b14a0(u32 flag)
{
    u32 self = (u32)this;
    u32 p;
    s32 n;
    p = *(u32 *)(self + 0x1ee);
    if (p) {
        fn_009452ca(p);
        *(u32 *)(self + 0x1ee) = 0;
    }
    n = *(s32 *)(self + 0x190);
    *(u32 *)(self + 0x1f2) = 0;
    *(u32 *)(self + 0x1f6) = 0;
    *(u32 *)(self + 0x2a4) = 0;
    if (n > -1 && flag) {
        p = *(u32 *)(self + 0x170);
        if (p) {
            *(u32 *)(self + 0x190) = 0xffffffffu;
            ((T *)(u8 *)g_00b74438)->fn_0068d1f0((u8 *)p);
            fn_00944c94((void *)p);
            *(u32 *)(self + 0x170) = 0;
        }
    }
    return 1;
}
