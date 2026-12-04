#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00682200(void *);
extern u32 CM_THISCALL cm_fn_00687b10(int *, char);
extern u32 CM_THISCALL cm_fn_00553a00(void *);
extern u32 CM_THISCALL cm_fn_005538d0(u32);
extern u32 CM_FASTCALL cm_fn_006835c0(int *);
extern u32 CM_THISCALL cm_fn_006827d0(int, int);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *, u32);
extern u32 CM_THISCALL cm_fn_0068a850(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);

u32 * CM_THISCALL cm_fn_005525e0(u32 *self, u16 a, u32 b)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[512];
    u32 base, off, p, n, line;
    s32 i;
    void *x, *y;
    frame.prev = CM_FS(void *,0);
    frame.handler = 0x957b29;
    frame.state = 0xffffffff;
    CM_FS(void *,0) = (void *)&frame;
    cm_fn_00682200(self);
    *(volatile u32 *)self = 0x9696e4;
    *(volatile u16 *)((u8 *)self+0x40) = a;
    *(volatile u32 *)((u8 *)self+4) = b;
    *(volatile u8 *)((u8 *)self+0x50) = 8;
    n = CM_GLOBAL(volatile u32,0xae235c);
    frame.state = 0;
    if ((s32)n > 0) {
        base = CM_GLOBAL(volatile u32,0xae23b4);
        off = 0;
        i = 0;
        do {
            p = *(volatile u32 *)(base+off+0x57);
            if (p && *(volatile u32 *)p == CM_GLOBAL(volatile u32,0x9cf5b8)) {
                u32 v = CM_GLOBAL(volatile u32,0x9cf764);
                v = v * 107u + CM_GLOBAL(volatile u32,0xae23d0);
                *(volatile u32 *)(base+off+0x57) = v;
                base = CM_GLOBAL(volatile u32,0xae23b4);
            }
            n = CM_GLOBAL(volatile u32,0xae235c);
            i++;
            off += 0x245;
        } while (i < (s32)n);
    }
    if (cm_fn_00687b10((int *)self,1)) goto done;
    *(volatile u8 *)((u8 *)self+0x44) = 0xff;
    *(volatile u32 *)((u8 *)self+0x30) = 0xffffffff;
    *(volatile u32 *)((u8 *)self+0x2c) = 0;
    *(volatile u32 *)((u8 *)self+0xc) = 0;
    if (!cm_fn_00553a00(self)) {
        x = scratch+256; y = scratch; line = 0x50;
    } else if (!cm_fn_005538d0((u32)self)) {
        x = scratch; y = scratch+256; line = 0x57;
    } else if (!cm_fn_006835c0((int *)self)) {
        x = scratch; y = scratch+256; line = 0x5e;
    } else if (!cm_fn_006827d0((int)self,0)) {
        x = scratch; y = scratch+256; line = 0x67;
    } else {
        p = (u32)cm_fn_00944cf1(0x5ce);
        *(volatile u8 *)&frame.state = 1;
        if (p) p = (u32)cm_fn_0049ee70((u32 *)p,(u32)self);
        *(volatile u8 *)&frame.state = 0;
        *(volatile u32 *)((u8 *)self+8) = p;
        if (p) {
            cm_fn_0068a850((u32)self);
            goto done;
        }
        x = scratch; y = scratch+256; line = 0x6e;
    }
    cm_fn_00944cff(0x9b8e6c,0,0,x,y);
    p = (u32)cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,p,x,y,line);
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(volatile u32,0xb67a34) = 0;
done:
    CM_FS(void *,0) = frame.prev;
    return self;
}
