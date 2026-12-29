#include "game.h"

s32 FraFirst::destroy_french_first_division()
{
    s32 self = (s32)this;
    *(s32 *)self = (u32)g_0096efe4;
    return ((FraFirst *)self)->free_competition_buffers();
}
