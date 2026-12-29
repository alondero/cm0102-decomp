#include "game.h"

TransferManager2 *TransferManager2::construct_schedule_header()
{
    TransferManager2 *self = this;
    self->field_0 = 0x1011;
    self->field_4 = 0xff;
    self->field_5 = 0;
    self->field_9 = 0;
    self->field_d = 0x21;
    return self;
}
