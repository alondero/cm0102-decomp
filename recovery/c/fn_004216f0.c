#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00682200(void *);
extern u32 CM_THISCALL cm_fn_00687b10(void *, u32);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_THISCALL cm_fn_004226f0(void *);
extern u32 CM_THISCALL cm_fn_004224e0(void *);
extern u32 CM_THISCALL cm_fn_006827d0(void *, u32);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_THISCALL cm_fn_0049ee70(void *, u32);
extern u32 CM_FASTCALL cm_fn_006835c0(void *);
extern void CM_FASTCALL cm_fn_00422970(void *);
extern u32 CM_THISCALL cm_fn_00424030(void *);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);

u32 * CM_THISCALL cm_fn_004216f0(u32 *self, u16 arg1, u32 arg2)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[512];
    u32 p, line;
    void *a, *b;
    frame.state = 0xffffffff;
    frame.handler = 0x9540f9;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    cm_fn_00682200(self);
    *(volatile u32 *)((u8 *)self + 4) = arg2;
    frame.state = 0;
    *(volatile u32 *)self = 0x967b48;
    *(volatile u16 *)((u8 *)self + 0x40) = arg1;
    *(volatile u8 *)((u8 *)self + 0x50) = 4;
    if (cm_fn_00687b10(self, 1)) goto done;
    *(volatile u8 *)((u8 *)self + 0x44) = 0xff;
    *(volatile u32 *)((u8 *)self + 0x30) = 0xffffffff;
    *(volatile u32 *)((u8 *)self + 0x2c) = 10;
    p = (u32)cm_fn_00944e46(0x28);
    *(volatile u32 *)((u8 *)self + 0xc) = p;
    if (!cm_fn_004226f0(self)) {
        cm_fn_00944cff(0x989d04,0,0,scratch+256,scratch);
        a = scratch+256; b = scratch; line = 0x4a;
        goto error;
    }
    if (!cm_fn_004224e0(self)) {
        cm_fn_00944cff(0x989d04,0,0,scratch,scratch+256);
        a = scratch; b = scratch+256; line = 0x51;
        goto error;
    }
    if (!cm_fn_006827d0(self,0)) {
        cm_fn_00944cff(0x989d04,0,0,scratch,scratch+256);
        a = scratch; b = scratch+256; line = 0x58;
        goto error;
    }
    p = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&frame.state = 1;
    if (p) p = cm_fn_0049ee70((void *)p,(u32)self);
    *(volatile u8 *)&frame.state = 0;
    *(volatile u32 *)((u8 *)self + 8) = p;
    if (!p) {
        cm_fn_00944cff(0x989d04,0,0,scratch,scratch+256);
        a = scratch; b = scratch+256; line = 0x60;
        goto error;
    }
    if (cm_fn_006835c0(self)) {
        cm_fn_00422970(self);
        cm_fn_00424030(self);
        goto done;
    }
    cm_fn_00944cff(0x989d04,0,0,scratch,scratch+256);
    a = scratch; b = scratch+256; line = 0x67;
error:
    p = (u32)cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,p,a,b,line);
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(volatile u32,0xb67a34) = 0;
done:
    CM_FS(void *, 0) = frame.prev;
    return self;
}
