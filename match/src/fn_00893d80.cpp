#include "game.h"

TransferRules *TransferRules::construct_discipline_record(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
{
    TransferRules *self = this;
    self->create_transfer_rules(first, second, third, fourth, fifth);
    self->field_0 = g_00970368;
    self->field_8 = 0;
    self->field_4 = 0;
    self->field_15 = 1;
    return self;
}
