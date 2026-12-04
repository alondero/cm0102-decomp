#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00682200(void *);
extern u32 CM_THISCALL cm_fn_00687b10(int *, char);
extern u32 CM_THISCALL cm_fn_00853790(void *);
extern u32 CM_THISCALL cm_fn_008533d0(u32);
extern u32 CM_FASTCALL cm_fn_006835c0(int *);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);

u32 * CM_THISCALL cm_fn_00851020(u32 *self, u16 arg)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[512];
    u8 *a = scratch, *b = scratch + 256;
    u32 index, base, line;
    char *text;
    frame.state = 0xffffffff;
    frame.handler = 0x96270b;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    cm_fn_00682200(self);
    *(volatile u32 *)self = 0x96fb1c;
    *(volatile u16 *)((u8 *)self + 0x40) = arg;
    index = CM_GLOBAL(volatile u32, 0x9cf6b0);
    frame.state = 0;
    base = CM_GLOBAL(volatile u32, 0xae23d0);
    *(volatile u8 *)((u8 *)self + 0x50) = 0xff;
    *(volatile u32 *)((u8 *)self + 4) = index * 107u + base;
    if (!cm_fn_00687b10((int *)self, 1)) {
        *(volatile u8 *)((u8 *)self + 0x44) = 0xff;
        *(volatile u32 *)((u8 *)self + 0x30) = 0xffffffff;
        *(volatile u32 *)((u8 *)self + 0x2c) = 0;
        if (!cm_fn_00853790(self)) {
            cm_fn_00944cff(0xa82880, 0, 0, b, a);
            line = 0x3f;
            text = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0, 0x9870e8, text, b, a, line);
        } else if (!cm_fn_008533d0((u32)self)) {
            cm_fn_00944cff(0xa82880, 0, 0, a, b);
            line = 0x46;
            text = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0, 0x9870e8, text, a, b, line);
        } else if (!cm_fn_006835c0((int *)self)) {
            cm_fn_00944cff(0xa82880, 0, 0, a, b);
            line = 0x4d;
            text = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0, 0x9870e8, text, a, b, line);
        } else {
            CM_FS(void *, 0) = frame.prev;
            return self;
        }
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(volatile u32, 0xb67a34) = 0;
    }
    CM_FS(void *, 0) = frame.prev;
    return self;
}
