#include "game.h"
#pragma optimize("s", on)
struct FD { u32 attr; u32 ct[2]; u32 at[2]; u32 wt[2]; u32 hi; u32 lo; u32 r0; u32 r1; char name[260]; char alt[14]; };
struct FI { u32 attrib; s32 create; s32 access; s32 write; u32 size; char name[260]; };
typedef void *(__stdcall *F2)(char *, FD *);
extern "C" F2 g_0096717c;
typedef u32 (__stdcall *F0)();
extern "C" F0 g_009670e8;
namespace here {
    s32 fn_0094697c(void *) throw();
    void fn_0094c3a0(char *, char *) throw();
}

extern "C" void *fn_009467ce(char *spec, FI *info)
{
    FD fd;
    void *h;
    h = (void *)(g_0096717c(spec, &fd));
    if (h == (void *)-1) {
        switch (g_009670e8()) {
        case 2:
        case 3:
        case 18:
            error_number = 2;
            break;
        case 8:
            error_number = 12;
            break;
        default:
            error_number = 22;
            break;
        }
        return (void *)-1;
    }
    info->attrib = fd.attr == 0x80 ? 0 : fd.attr;
    info->create = here::fn_0094697c(fd.ct);
    info->access = here::fn_0094697c(fd.at);
    info->write = here::fn_0094697c(fd.wt);
    info->size = fd.lo;
    here::fn_0094c3a0(info->name, fd.name);
    return h;
}
