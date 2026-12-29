#include "game.h"

void clear_stack(Preferences *context)
{
    context->favourite_staff[1] = (Person *)context->disliked_staff[0]->id;
}
