#include "game.h"

u32 get_loaded_language()
{
    return *(u32 *)&current_language;
}
