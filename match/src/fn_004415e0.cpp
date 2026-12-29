#include "game.h"

u8 get_currency()
{
    return *(u8 *)&current_currency;
}
