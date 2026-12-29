#include "game.h"
struct T {
    u32 close_all_sockets();  // fn_008ae2a0
};

void NewTransferRuleScreens::close_and_free()
{
    NewTransferRuleScreens *self = this;
    char *address;
    u64 result = ((T *)self)->close_all_sockets();
    address = self->field_0;
    if (address != 0u) {
        result = (s32)delete_object((s32)address);
    }
    result;
}
