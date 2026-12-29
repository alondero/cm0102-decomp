#include "game.h"
namespace here {
    s32 fn_00944c4c();
}
void __stdcall fn_00944c3a(s32);
s32 __stdcall fn_00944c58(s32, s32, s32, s32);
struct Socks { s32 s[64]; };

s32 Tcpip::receive_from_connection(s16 idx, s32 value, s32 length)
{
    if (this->field_0 == 0) {
        return -2;
    }
    if (((Socks *)this->field_0)->s[idx] != -1 && value != 0 && length > 0) {
        s32 received = fn_00944c58((*(s32 **)this)[idx], value, length, 0);
        if (received == -1) {
            if (here::fn_00944c4c() == 0x2733) {
                return 0;
            }
            if (this->field_0 != 0 && (*(s32 **)this)[idx] != -1) {
                fn_00944c3a((*(s32 **)this)[idx]);
                (*(s32 **)this)[idx] = -1;
            }
            return -2;
        }
        if (received == 0) {
            if (this->field_0 != 0 && (*(s32 **)this)[idx] != -1) {
                fn_00944c3a((*(s32 **)this)[idx]);
                (*(s32 **)this)[idx] = -1;
            }
            return -2;
        }
        return received;
    }
    return -1;
}
