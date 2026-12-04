#include "cmre.h"

extern void CM_STDCALL cm_fn_009463af(u32 *, u32, u32, u32, u32);
extern u32 CM_FASTCALL cm_fn_005efaa0(u32 *);
extern u32 CM_FASTCALL cm_fn_005f00c0(u8 *);

u32 * CM_THISCALL cm_fn_005ef0b0(u32 *self)
{
    volatile struct {
        void *prev;
        u32 handler;
        u32 state;
    } frame;
    u32 i;

    frame.state = 0xffffffff;
    frame.handler = 0x0095ac06;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    cm_fn_009463af(self, 0x78, 0xaf0, 0x005ef120, 0x005a53c0);
    frame.state = 0;
    for (i = 0; i < 0x14820; ++i)
        ((volatile u32 *)self)[i] = 0;
    if (cm_fn_005efaa0(self) == 0)
        cm_fn_005f00c0((u8 *)self);
    CM_FS(void *, 0) = frame.prev;
    return self;
}
