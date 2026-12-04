#include "cmre.h"
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *,u32);
extern void cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_00682200(void *);
extern u32 CM_THISCALL cm_fn_006827d0(int,int);
extern u32 CM_FASTCALL cm_fn_006835c0(int *);
extern u32 CM_THISCALL cm_fn_00687b10(int *,char);
extern char *cm_fn_0090d130(void);
extern u32 CM_FASTCALL cm_fn_00926700(u32);
extern u32 CM_THISCALL cm_fn_00926800(void *);
extern u32 CM_THISCALL cm_fn_00926b00(int *,int);
extern u32 CM_THISCALL cm_fn_00927010(u32);
extern void CM_FASTCALL cm_fn_009274f0(int *);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);

u32 * CM_THISCALL cm_fn_00925e90(u32 *self,u16 a,u32 b)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[512];
    u8 *lo = scratch, *hi = scratch + 256;
    u32 p, line;
    char *msg;
    int i;
    frame.prev = CM_FS(void *,0);
    frame.handler = 0x965d39;
    frame.state = 0xffffffff;
    CM_FS(void *,0) = (void *)&frame;
    cm_fn_00682200(self);
    *(volatile u32 *)((u8 *)self+4) = b;
    frame.state = 0;
    *(volatile u32 *)self = 0x971034;
    *(volatile u16 *)((u8 *)self+0x40) = a;
    *(volatile u8 *)((u8 *)self+0x4a) = 3;
    *(volatile u8 *)((u8 *)self+0x49) = 5;
    *(volatile u8 *)((u8 *)self+0x50) = 0x28;
    *(volatile u8 *)((u8 *)self+0x51) = 12;
    if (cm_fn_00687b10((int *)self,1)) goto done;
    *(volatile u16 *)((u8 *)self+0xd9) = 8;
    *(volatile u8 *)((u8 *)self+0x44) = 255;
    *(volatile u32 *)((u8 *)self+0x30) = 0xffffffff;
    *(volatile u32 *)((u8 *)self+0x2c) = 6;
    p = (u32)cm_fn_00944e46(0x18);
    *(volatile u32 *)((u8 *)self+0xc) = p;
    cm_fn_00927010((u32)self);
    p = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&frame.state = 1;
    if (p) p = (u32)cm_fn_0049ee70((u32 *)p,(u32)self);
    *(volatile u8 *)&frame.state = 0;
    *(volatile u32 *)((u8 *)self+8) = p;
    if (!p) {
        cm_fn_00944cff(0xad56f4,0,0,hi,lo);
        line = 0x53;
        msg = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,msg,hi,lo,line);
        goto error;
    }
    cm_fn_009274f0((int *)self);
    if (!cm_fn_00926800(self)) line = 0x5d;
    else if (!cm_fn_00926700((u32)self)) line = 0x64;
    else if (!cm_fn_006835c0((int *)self)) line = 0x6a;
    else if (!cm_fn_006827d0((int)self,0)) line = 0x71;
    else {
        for (i=0;i<5;i++) cm_fn_00926b00((int *)self,i);
        goto done;
    }
    cm_fn_00944cff(0xad56f4,0,0,lo,hi);
    msg = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,msg,lo,hi,line);
error:
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34) = 0;
done:
    CM_FS(void *,0) = frame.prev;
    return self;
}
