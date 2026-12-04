#include "cmre.h"
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_FASTCALL cm_fn_0063d5e0(u32);
extern u32 CM_THISCALL cm_fn_0063d6e0(void *);
extern u32 CM_THISCALL cm_fn_0063d9e0(int *,int);
extern u32 CM_FASTCALL cm_fn_0063dfe0(int);
extern void CM_FASTCALL cm_fn_0063e580(int *);
extern u32 CM_THISCALL cm_fn_00682200(void *);
extern u32 CM_THISCALL cm_fn_006827d0(int,int);
extern u32 CM_FASTCALL cm_fn_006835c0(int *);
extern u32 CM_THISCALL cm_fn_00687b10(int *,char);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);

u32 * CM_THISCALL cm_fn_0063cc40(u32 *self,u16 arg,u32 value)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[512];
    u32 p, line;
    int i;
    frame.state = 0xffffffff;
    frame.handler = 0x95b829;
    frame.prev = CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    cm_fn_00682200(self);
    self[1] = value;
    frame.state = 0;
    self[0] = 0x96c264;
    *(u16 *)((u8 *)self+0x40) = arg;
    *((u8 *)self+0x4a) = 3;
    *((u8 *)self+0x49) = 7;
    *((u8 *)self+0x50) = 0x12;
    *((u8 *)self+0x51) = 0x0c;
    if (cm_fn_00687b10((int *)self,1)) goto done;
    *(u16 *)((u8 *)self+0xd9) = 0x28;
    *((u8 *)self+0x44) = 0xff;
    self[12] = 0xffffffff;
    self[11] = 0x10;
    self[3] = (u32)cm_fn_00944e46(0x40);
    cm_fn_0063dfe0((int)self);
    p = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&frame.state = 1;
    if (p) p = (u32)cm_fn_0049ee70((u32 *)p,(u32)self);
    *(volatile u8 *)&frame.state = 0;
    self[2] = p;
    if (!p) {
        cm_fn_00944cff(0x9ea204,0,0,scratch+256,scratch);
        line = 0x4f;
        cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch+256,scratch,line);
        goto error;
    }
    cm_fn_0063e580((int *)self);
    if (!cm_fn_0063d6e0(self)) line = 0x59;
    else if (!cm_fn_0063d5e0((u32)self)) line = 0x60;
    else if (!cm_fn_006835c0((int *)self)) line = 0x66;
    else if (!cm_fn_006827d0((int)self,0)) line = 0x6d;
    else {
        for (i=0;i<15;i++) cm_fn_0063d9e0((int *)self,i);
        goto done;
    }
    cm_fn_00944cff(0x9ea204,0,0,scratch,scratch+256);
    cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch,scratch+256,line);
error:
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34) = 0;
done:
    CM_FS(void *,0) = frame.prev;
    return self;
}
