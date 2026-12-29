#include "game.h"

void TrainingManager::set_default_schedule(s8 id, s8 kind)
{
    TrainingManager *self = this;
    self->field_0 = id;
    self->field_15 = kind;
    switch (kind) {
    case 1:
        self->field_8 = 0;
        self->field_4 = 25;
        self->field_5 = 25;
        self->field_6 = 25;
        self->field_7 = 25;
        return;
    case 2:
        self->field_4 = 50;
        self->field_5 = 10;
        self->field_6 = 10;
        self->field_7 = 10;
        self->field_8 = 0;
        return;
    case 5:
        self->field_5 = 50;
        self->field_4 = 10;
        self->field_6 = 10;
        self->field_7 = 10;
        self->field_8 = 0;
        return;
    case 3:
        self->field_6 = 50;
        self->field_4 = 10;
        self->field_5 = 10;
        self->field_7 = 10;
        self->field_8 = 0;
        return;
    case 4:
        self->field_7 = 50;
        self->field_4 = 10;
        self->field_5 = 10;
        self->field_6 = 10;
        self->field_8 = 0;
        return;
    case 6:
        self->field_6 = 0;
        self->field_4 = 10;
        self->field_5 = 10;
        self->field_7 = 10;
        self->field_8 = 50;
        return;
    case 0:
    case 7:
        self->field_4 = 0;
        self->field_5 = 0;
        self->field_6 = 0;
        self->field_7 = 0;
        self->field_8 = 0;
        break;
    }
}
