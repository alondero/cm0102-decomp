#include "game.h"

void clear_stack(Preferences *context)
{
    context->favourite_staff[1] = (Person *)*(s32 *)context->disliked_staff[0];
}
