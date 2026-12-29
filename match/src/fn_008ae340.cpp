#include "game.h"
u32 __stdcall fn_00944c3a(u32);

void NewTransferRuleScreens::close_connection(u32 index_arg)
{
    u32 *self = (u32 *)this;
    char *base;
    base = (char *)*self;
    if (!base) {
        0;
        return;
    }
    u32 socket = ((u32 *)base)[(u32)(s32)(s16)index_arg];
    if (socket == 0xffffffffu) {
        socket;
        return;
    }
    fn_00944c3a(socket);
    base = (char *)*self;
    ((u32 *)base)[(u32)(s32)(s16)index_arg] = 0xffffffffu;
    base;
}
