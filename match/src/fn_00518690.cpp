#include "game.h"

void Cup2::destruct_cup()
{
    void *self_arg = (void *)this;
    *(u32 *)self_arg = (u32)g_009693c8;
    ((FraFirst *)self_arg)->free_competition_buffers();
}
