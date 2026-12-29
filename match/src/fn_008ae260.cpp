#include "game.h"
u32 __stdcall fn_00944c2e(u32, u32);

u32 Tcpip::start_winsock()
{
    u8 *self = (u8 *)this;
    if (*(u32 *)(self + 1206) == 0) {
        if (fn_00944c2e(0x101, (s32)(self + 808)) != 0) {
            return 0;
        }
        *(u32 *)(self + 1206) = 1;
    }
    return ((Tcpip *)self)->test_loopback_connection() != 0;
}
