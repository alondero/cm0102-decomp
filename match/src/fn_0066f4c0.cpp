#include "game.h"

Langlib *Langlib::init_language_entry()
{
    s32 *self = (s32 *)this;
    *self = 0;
    self[1] = 0;
    self[2] = 0;
    return (Langlib *)self;
}
