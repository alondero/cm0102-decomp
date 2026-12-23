#include "match.h"

u32 __stdcall fn_00944c3a(u32);
struct T {
    void fn_008ae340(u32);
};

void T::fn_008ae340(u32 index_arg)
{
    u32 *self = (u32 *)this;
    u32 base;
    u32 offset;
    u32 socket;
    base = *self;
    if (!base) {
        0;
        return;
    }
    socket = *(u32 *)(base + (u32)(s32)(s16)index_arg * 4u);
    if (socket == 0xffffffffu) {
        socket;
        return;
    }
    fn_00944c3a(socket);
    base = *self;
    *(u32 *)(base + (u32)(s32)(s16)index_arg * 4u) = 0xffffffffu;
    base;
}
