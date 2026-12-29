#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *PlayerStats::free_player_stats()
{
    u32 *self = (u32 *)this;
    FileLlist *p;
    char *eax;
    p = (FileLlist *)*self;
    if (p) {
        p->destroy_file_list();
        delete_object((s32)(void *)p);
        *self = 0;
    }
    eax = (char *)self[1];
    if (eax) {
        here::fn_009452ca((u32)eax);
        self[1] = 0;
        self[2] = 0;
        self[3] = 0;
    }
    eax = (char *)self[12];
    if (eax) {
        here::fn_009452ca((u32)eax);
        self[12] = 0;
        self[13] = 0;
    }
    eax = (char *)self[15];
    if (eax) {
        eax = (char *)here::fn_009452ca((u32)eax);
        self[15] = 0;
        self[16] = 0;
    }
    return eax;
}
