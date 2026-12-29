#include "game.h"

TransferRules *TransferRules::init_discipline_screen(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
{
    TransferRules *self = this;
    self->create_transfer_rules(first, second, third, fourth, fifth);
    self->field_0 = g_00969860;
    self->field_8 = 0;
    self->field_4 = 0;
    return self;
}
