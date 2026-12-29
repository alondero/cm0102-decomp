#include "game.h"

void FraFirst::reset_fra_first_base()
{
    void *self = (void *)this;
    *(u32 *)self = (u32)g_0096a994;
    ((FraFirst *)self)->free_competition_buffers();
}
