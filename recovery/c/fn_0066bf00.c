#include "cmre.h"
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *,u32);
extern void cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_FASTCALL cm_fn_0066c770(u32);
extern u32 CM_THISCALL cm_fn_0066c870(void *);
extern u32 CM_THISCALL cm_fn_0066cb60(u32,u32);
extern u32 CM_THISCALL cm_fn_0066cf20(u32);
extern void CM_FASTCALL cm_fn_0066d3a0(int *);
extern u32 CM_THISCALL cm_fn_00682200(void *);
extern u32 CM_THISCALL cm_fn_006827d0(int,int);
extern u32 CM_FASTCALL cm_fn_006835c0(int *);
extern u32 CM_THISCALL cm_fn_00687b10(int *,char);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);

u32 * CM_THISCALL cm_fn_0066bf00(u32 *self,u16 a,u32 b)
{
    volatile struct { void *prev; void *handler; u32 state; } frame;
    u8 scratch[512];
    u8 *lo = scratch, *hi = scratch + 256;
    u32 p, line;
    char *text;
    frame.state = 0xffffffff;
    frame.handler = (void *)0x95c729;
    frame.prev = CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    cm_fn_00682200(self);
    *(volatile u32 *)((u8 *)self+4) = b;
    frame.state = 0;
    *(volatile u32 *)self = 0x96ce84;
    *(volatile u16 *)((u8 *)self+0x40) = a;
    *(volatile u8 *)((u8 *)self+0x4a) = 3;
    *(volatile u8 *)((u8 *)self+0x49) = 5;
    *(volatile u8 *)((u8 *)self+0x50) = 0x2a;
    *(volatile u8 *)((u8 *)self+0x51) = 0xc;
    if (cm_fn_00687b10((int *)self,1)) goto done;
    *(volatile u16 *)((u8 *)self+0xd9) = 8;
    *(volatile u8 *)((u8 *)self+0x44) = 0xff;
    *(volatile u32 *)((u8 *)self+0x30) = 0xffffffff;
    *(volatile u32 *)((u8 *)self+0x2c) = 2;
    p = (u32)cm_fn_00944e46(8);
    *(volatile u32 *)((u8 *)self+0xc) = p;
    cm_fn_0066cf20((u32)self);
    p = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&frame.state = 1;
    if (p) p = (u32)cm_fn_0049ee70((u32 *)p,(u32)self);
    *(volatile u8 *)&frame.state = 0;
    *(volatile u32 *)((u8 *)self+8) = p;
    if (!p) {
        cm_fn_00944cff(0x9eb15c,0,0,hi,lo);
        line = 0x53;
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,text,hi,lo,line);
        goto error;
    }
    cm_fn_0066d3a0((int *)self);
    if (!cm_fn_0066c870(self)) line = 0x5d;
    else if (!cm_fn_0066c770((u32)self)) line = 0x64;
    else if (!cm_fn_006835c0((int *)self)) line = 0x6a;
    else if (!cm_fn_006827d0((int)self,0)) line = 0x71;
    else { cm_fn_0066cb60((u32)self,0); goto done; }
    cm_fn_00944cff(0x9eb15c,0,0,lo,hi);
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,text,lo,hi,line);
error:
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34) = 0;
done:
    CM_FS(void *,0) = frame.prev;
    return self;
}
