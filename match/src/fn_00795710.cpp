#include "game.h"

void Notes::replace_dated_staff_note(Person *first, Person *second, char *third, Date *fourth, Date *fifth, u32 sixth)
{
    u32 self = (u32)this;
    ((Notes *)self)->remove_staff_note(first, second);
    ((Notes *)(u8 *)self)->add_dated_staff_note(first, second, third, fourth, fifth, (u8)sixth);
}
