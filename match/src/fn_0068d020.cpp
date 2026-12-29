#include "game.h"

LinkedList *LinkedList::init_list()
{
    LinkedList *self = this;
    self->field_2 = 0;
    self->field_6 = 0;
    self->field_a = 0;
    self->field_0 = 0;
    return self;
}
