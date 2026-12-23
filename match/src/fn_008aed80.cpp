#include "match.h"

s32 __stdcall fn_00944c6a(u32, s8 *, s32, s32, void *, s32 *);
struct T {
    s32 fn_008aed80(s8 *, s32, void *, s32 *, u16 *);
};

s32 T::fn_008aed80(s8 *buffer, s32 length, void *from, s32 *from_length, u16 *index_out)
{
    u32 self = (u32)this;
    s16 index;
    u32 socket;
    s32 result;
    if (!buffer || length <= 0 || !from) {
        return 0;
    }
    for (index = 0; index < 20; ++index) {
        socket = *(u32 *)(self + 0x288 + index * 4);
        if (socket != 0xffffffffu) {
            result = fn_00944c6a(socket, buffer, length, 0, from, from_length);
            *index_out = (u16)index;
            if ((s16)result > 0) {
                return (s16)result;
            }
        }
    }
    return 0;
}
