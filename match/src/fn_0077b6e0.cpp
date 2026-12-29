#include "game.h"

char *NewTransferRuleScreens::free_network_buffer()
{
    u32 self = (u32)this;
    char *value;
    value = (char *)*(u32 *)self;
    if (value != 0) {
        value = delete_object((s32)(void *)value);
    }
    *(u32 *)self = 0;
    return value;
}
