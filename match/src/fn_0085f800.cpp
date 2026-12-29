#include "game.h"

void StaffContracts::clear_clauses_and_bonuses()
{
    StaffContracts *self = this;
    self->field_49 = 0;
    self->field_4a = (Person *)0xffffffffu;
    self->field_1c = 0;
    self->field_1d = 0;
    self->field_1e = 0;
    self->field_1f = 0;
    self->field_20 = 0;
    self->field_10 = 0xffffffffu;
    self->field_14 = (Competition *)0xffffffffu;
    self->field_18 = 0xffffffffu;
}
