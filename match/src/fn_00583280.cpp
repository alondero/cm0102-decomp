#include "game.h"

TransferRules *TransferRules::construct_european_transfer_rules(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
{
    TransferRules *self = this;
    self->create_transfer_rules(first, second, third, fourth, fifth);
    self->field_0 = g_0096a188;
    self->field_8 = 0;
    return self;
}
