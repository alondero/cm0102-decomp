#include "cmre.h"
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *, u32);
extern void cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_005e9260(volatile u8 *);
extern u32 CM_THISCALL cm_fn_005e9350(void *);
extern u32 CM_THISCALL cm_fn_005e9650(u32, u32);
extern u32 CM_THISCALL cm_fn_005e9a80(u32);
extern void CM_THISCALL cm_fn_005ea060(u32);
extern u32 CM_THISCALL cm_fn_00682200(void *);
extern u32 CM_THISCALL cm_fn_006827d0(int, int);
extern u32 CM_FASTCALL cm_fn_006835c0(int *);
extern u32 CM_THISCALL cm_fn_00687b10(int *, char);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);

u32 * CM_THISCALL cm_fn_005e88a0(u32 *self, u16 arg, u32 arg2)
{
    struct {
        u8 scratch[0x200];
        volatile struct { void *prev; u32 handler; u32 state; } frame;
    } locals;
    _Static_assert(__builtin_offsetof(__typeof__(locals), frame.prev) == 0x200,
                   "saved registration must follow both scratch buffers");
    u8 *a = (u8 *)&locals, *b = a + 0x100;
    u32 p, line, i;
    char *text;
    locals.frame.state = 0xffffffff;
    locals.frame.handler = 0x95a949;
    locals.frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&locals.frame;
    cm_fn_00682200(self);
    *(volatile u32 *)((u8 *)self + 4) = arg2;
    locals.frame.state = 0;
    *(volatile u32 *)self = 0x96b4b4;
    *(volatile u16 *)((u8 *)self + 0x40) = arg;
    *(volatile u8 *)((u8 *)self + 0x4a) = 3;
    *(volatile u8 *)((u8 *)self + 0x49) = 7;
    *(volatile u8 *)((u8 *)self + 0x50) = 0x20;
    *(volatile u8 *)((u8 *)self + 0x51) = 0xc;
    if (cm_fn_00687b10((int *)self, 1)) goto done;
    *(volatile u16 *)((u8 *)self + 0xd9) = 0x28;
    *(volatile u8 *)((u8 *)self + 0x44) = 0xff;
    *(volatile u32 *)((u8 *)self + 0x30) = 0xffffffff;
    *(volatile u32 *)((u8 *)self + 0x2c) = 11;
    p = (u32)cm_fn_00944e46(0x2c);
    *(volatile u32 *)((u8 *)self + 0xc) = p;
    cm_fn_005e9a80((u32)self);
    p = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&locals.frame.state = 1;
    if (p) p = (u32)cm_fn_0049ee70((u32 *)p, (u32)self);
    *(volatile u8 *)&locals.frame.state = 0;
    *(volatile u32 *)((u8 *)self + 8) = p;
    if (!p) {
        cm_fn_00944cff(0x9cdab0, 0, 0, b, a);
        line = 0x56;
        goto error_reverse;
    }
    cm_fn_005ea060((u32)self);
    if (!cm_fn_005e9350(self)) line = 0x60;
    else if (!cm_fn_005e9260((volatile u8 *)self)) line = 0x67;
    else if (!cm_fn_006835c0((int *)self)) line = 0x6d;
    else if (!cm_fn_006827d0((int)self, 0)) line = 0x74;
    else {
        for (i = 0; i < 10; ++i) cm_fn_005e9650((u32)self, i);
        goto done;
    }
    cm_fn_00944cff(0x9cdab0, 0, 0, a, b);
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, text, a, b, line);
    goto report;
error_reverse:
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, text, b, a, line);
report:
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    CM_GLOBAL(u32, 0xb67a34) = 0;
done:
    CM_FS(void *, 0) = locals.frame.prev;
    return self;
}
