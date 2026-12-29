#include "game.h"

void Notes::replace_staff_note(Person *first, Person *second, char *third, u32 fourth, u32 fifth)
{
    Notes *self = this;
    char *a;
    self->remove_staff_note(first, second);
    u32 c = fifth;
    u32 b = fourth;
    a = third;
    self->add_staff_note(first, second, a, b, c);
}
