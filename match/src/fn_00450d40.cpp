#include "game.h"

ClubRecords *ClubRecords::construct_dated_person()
{
    ClubRecords *self = this;
    ((Date *)&self->field_10)->init_default_date_2();
    return self;
}
