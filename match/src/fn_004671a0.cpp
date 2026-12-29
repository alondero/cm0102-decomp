#include "game.h"

void ClubScreens2::set_first_field(u32 value)
{
    void *self = (void *)this;
    *(u32 *)self = value;
}
