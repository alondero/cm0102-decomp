#include "game.h"

void Notes::replace_staff_note(Person *first, Person *second, char *third, u32 fourth, u32 fifth)
{
    u32 self = (u32)this;
    char *a;
    ((Notes *)self)->remove_staff_note(first, second);
    u32 c = fifth;
    u32 b = fourth;
    a = third;
    ((Notes *)self)->add_staff_note(first, second, a, b, c);
}
