#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *ClubHistory::destroy_2()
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
    p = (FileLlist *)self[1];
    if (p) {
        p->destroy_file_list();
        delete_object((s32)(void *)p);
        self[1] = 0;
    }
    eax = (char *)self[2];
    if (eax) {
        eax = (char *)here::fn_009452ca((u32)eax);
        self[2] = 0;
        self[3] = 0;
    }
    return eax;
}
