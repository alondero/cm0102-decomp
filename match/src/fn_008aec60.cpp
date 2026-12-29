#include "match.h"

s32 __stdcall fn_00944c3a(u32);
struct T {
    void close_broadcast_sockets();  // fn_008aec60
};

void T::close_broadcast_sockets()
{
    u8 *self = (u8 *)this;
    u32 *p;
    p = (u32 *)(self + 0x288u);
    u32 n = 0x14u;
    do {
        u32 v = *p;
        if (v != 0xffffffffu) {
            fn_00944c3a(v);
            *p = 0xffffffffu;
        }
        p++;
    } while (--n != 0);
}
