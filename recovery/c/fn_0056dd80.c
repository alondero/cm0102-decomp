#include "cmre.h"

extern void CM_THISCALL cm_fn_0056dda0(u32 self);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);

u32 CM_THISCALL cm_fn_0056dd80(u32 self, u8 flags)
{
    cm_fn_0056dda0(self);
    if (flags & 1)
        cm_fn_00944c94((void *)self);
    return self;
}
