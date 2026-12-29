#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *StaffRecords::release_memory()
{
    u32 *self = (u32 *)this;
    char *eax;
    FileLlist *p = (FileLlist *)*self;
    if (p) {
        p->destroy_file_list();
        eax = delete_object((s32)p);
    }
    p = (FileLlist *)self[1];
    if (p) {
        p->destroy_file_list();
        eax = delete_object((s32)p);
    }
    eax = (char *)self[2];
    if (eax) {
        eax = (char *)here::fn_009452ca((u32)eax);
    }
    eax = (char *)self[3];
    if (eax) {
        eax = (char *)here::fn_009452ca((u32)eax);
    }
    p = (FileLlist *)self[4];
    if (p) {
        eax = (char *)here::fn_009452ca((u32)p);
    }
    return eax;
}
