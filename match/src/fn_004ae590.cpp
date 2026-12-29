#include "game.h"

CompText *CompText::init_text_from_string(char *arg)
{
    u32 *self = (u32 *)this;
    *self = 0;
    self[1] = 0;
    if (arg != 0) {
        ((CompText *)self)->set_text(arg);
    }
    return (CompText *)self;
}
