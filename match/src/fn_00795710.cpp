#include "game.h"

void Notes::replace_dated_staff_note(Person *first, Person *second, char *third, Date *fourth, Date *fifth, u32 sixth)
{
    Notes *self = this;
    self->remove_staff_note(first, second);
    self->add_dated_staff_note(first, second, third, fourth, fifth, (u8)sixth);
}
