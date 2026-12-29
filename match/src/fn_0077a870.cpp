#include "game.h"
struct T {
    u32 close_all_sockets();  // fn_008ae2a0
};

void NewTransferRuleScreens::close_and_free()
{
    u32 self = (u32)this;
    char *address;
    u64 result = ((T *)self)->close_all_sockets();
    address = (char *)*(u32 *)self;
    if ((u32)address != 0u) {
        result = (s32)delete_object((s32)address);
    }
    result;
}
