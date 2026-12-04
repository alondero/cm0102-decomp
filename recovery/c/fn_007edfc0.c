#include "cmre.h"
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *, u32);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_00682200(void *);
extern u32 CM_THISCALL cm_fn_006827d0(int, int);
extern u32 CM_FASTCALL cm_fn_006835c0(int *);
extern u32 CM_THISCALL cm_fn_00687b10(int *, char);
extern u32 CM_THISCALL cm_fn_0068a850(u32);
extern u32 CM_THISCALL cm_fn_007eed30(u32);
extern u32 CM_THISCALL cm_fn_007eee50(void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);

u32 * CM_THISCALL cm_fn_007edfc0(u32 *self, u16 year, u32 arg)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[512];
    u8 *a = scratch, *b = scratch + 256;
    u8 *first = a, *second = b;
    u32 line, value;
    void *mem;
    char *name;
    frame.prev = CM_FS(void *, 0);
    frame.handler = 0x960b59;
    frame.state = 0xffffffff;
    CM_FS(void *, 0) = (void *)&frame;
    cm_fn_00682200(self);
    self[1] = arg;
    frame.state = 0;
    self[0] = 0x96f4b4;
    *(u16 *)((u8 *)self + 0x40) = year;
    *((u8 *)self + 0x50) = 0x18;
    if (cm_fn_00687b10((int *)self, 1)) goto done;
    self[0xb] = (*(u16 *)((u8 *)self + 0x40) == 0x7cf);
    *((u8 *)self + 0x44) = 0xff;
    self[0xc] = 0xffffffff;
    value = self[0xb];
    if ((s32)value > 0)
        self[3] = (u32)cm_fn_00944e46(value * 4);
    else
        self[3] = 0;
    if (!cm_fn_007eee50(self)) {
        cm_fn_00944cff(0xa7ade4, 0, 0, b, a);
        first = b;
        second = a;
        line = 0x4c;
        goto error;
    }
    if (!cm_fn_007eed30((u32)self)) {
        cm_fn_00944cff(0xa7ade4, 0, 0, a, b);
        line = 0x53;
        goto error;
    }
    if (!cm_fn_006835c0((int *)self)) {
        cm_fn_00944cff(0xa7ade4, 0, 0, a, b);
        line = 0x5a;
        goto error;
    }
    if (!cm_fn_006827d0((int)self, 0)) {
        cm_fn_00944cff(0xa7ade4, 0, 0, a, b);
        line = 0x63;
        goto error;
    }
    mem = (void *)(u32)cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&frame.state = 1;
    value = mem ? (u32)cm_fn_0049ee70((u32 *)mem, (u32)self) : 0;
    *(volatile u8 *)&frame.state = 0;
    self[2] = value;
    if (value) {
        cm_fn_0068a850((u32)self);
        goto done;
    }
    cm_fn_00944cff(0xa7ade4, 0, 0, a, b);
    line = 0x6a;
error:
    name = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, name, first, second, line);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    CM_GLOBAL(u32, 0xb67a34) = 0;
done:
    CM_FS(void *, 0) = frame.prev;
    return self;
}
