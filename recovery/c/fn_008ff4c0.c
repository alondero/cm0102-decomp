#include "cmre.h"
extern u32 *CM_THISCALL cm_fn_0049ee70(u32 *, u32);
extern void cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_00682200(void *);
extern u32 CM_THISCALL cm_fn_006827d0(int, int);
extern u32 CM_FASTCALL cm_fn_006835c0(int *);
extern u32 CM_THISCALL cm_fn_00687b10(int *, char);
extern u32 CM_THISCALL cm_fn_009002c0(u32);
extern u32 CM_THISCALL cm_fn_00900460(void *);
extern void CM_THISCALL cm_fn_00900780(int *, u32);
extern u32 CM_THISCALL cm_fn_00901950(u32);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);

u32 *CM_THISCALL cm_fn_008ff4c0(u32 *self, u16 arg, u32 arg2)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[512];
    u8 *a = scratch, *b = scratch + 256;
    u32 allocation, result, line, i;
    void *first, *second;
    frame.state = 0xffffffff;
    frame.handler = 0x965069;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    cm_fn_00682200(self);
    self[1] = arg2;
    frame.state = 0;
    self[0] = 0x970694;
    *(u16 *)((u8 *)self + 0x40) = arg;
    *((u8 *)self + 0x50) = 0x25;
    if (cm_fn_00687b10((int *)self, 1)) goto done;
    *((u8 *)self + 0x44) = 0xff;
    self[12] = 0xffffffff;
    self[11] = 11;
    self[3] = (u32)cm_fn_00944e46(0x2c);
    if (!cm_fn_00900460(self)) {
        cm_fn_00944cff(0xaa18b8, 0, 0, b, a);
        first = b; second = a; line = 0x4a;
        goto error;
    }
    if (!cm_fn_009002c0((u32)self)) {
        cm_fn_00944cff(0xaa18b8, 0, 0, a, b);
        first = a; second = b; line = 0x51;
        goto error;
    }
    if (!cm_fn_006827d0((int)self, 0)) {
        cm_fn_00944cff(0xaa18b8, 0, 0, a, b);
        first = a; second = b; line = 0x58;
        goto error;
    }
    allocation = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&frame.state = 1;
    result = allocation ? (u32)cm_fn_0049ee70((u32 *)allocation, (u32)self) : 0;
    *(volatile u8 *)&frame.state = 0;
    self[2] = result;
    if (!result) {
        cm_fn_00944cff(0xaa18b8, 0, 0, a, b);
        first = a; second = b; line = 0x60;
        goto error;
    }
    if (!cm_fn_006835c0((int *)self)) {
        cm_fn_00944cff(0xaa18b8, 0, 0, a, b);
        first = a; second = b; line = 0x69;
        goto error;
    }
    for (i = 0; i < 4; ++i)
        cm_fn_00900780((int *)self, (allocation & 0xffffff00) | i);
    cm_fn_00901950((u32)self);
    goto done;
error:
    cm_fn_00944c9f(0xae24d0, 0x9870e8, cm_fn_0090d130(), first, second, line);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    CM_GLOBAL(u32, 0xb67a34) = 0;
done:
    CM_FS(void *, 0) = frame.prev;
    return self;
}
