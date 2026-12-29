#include "game.h"

char *NewTransferRuleScreens::free_network_buffer()
{
    NewTransferRuleScreens *self = this;
    char *value;
    value = self->field_0;
    if (value != 0) {
        value = delete_object((s32)value);
    }
    self->field_0 = 0;
    return value;
}
