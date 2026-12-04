#include "cmre.h"
extern u32 CM_FASTCALL cm_fn_00518640(u32);
extern u32 CM_THISCALL cm_fn_0051fc00(void *, char);
extern void CM_THISCALL cm_fn_00427f00(u32);
extern u32 CM_THISCALL cm_fn_00427c20(void *);
extern u32 CM_FASTCALL cm_fn_00518790(u32);
extern u32 CM_THISCALL cm_fn_0049ee70(void *, u32);
extern void CM_THISCALL cm_fn_005223a0(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern char *cm_fn_0090d130(void);
extern void cm_fn_005e8290(const char *,const char *,int);

u32 CM_THISCALL cm_fn_00427430(u8 *self, u16 arg, u32 arg2)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[512];
    u8 *a = scratch, *b = scratch + 256;
    u8 *x, *y;
    u32 line, value, vt;
    char *text;
    frame.state = 0xffffffff;
    frame.handler = 0x9543d9;
    frame.prev = CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    cm_fn_00518640((u32)self);
    *(volatile u32 *)(self+4) = arg2;
    frame.state = 0;
    *(volatile u32 *)self = 0x967cf8;
    *(volatile u16 *)(self+0x40) = arg;
    *(volatile u8 *)(self+0xab) = 0;
    *(volatile u8 *)(self+0x44) = 0xff;
    *(volatile u32 *)(self+0x30) = 0xffffffff;
    *(volatile u32 *)(self+0x2c) = 0;
    *(volatile u8 *)(self+0x42) = 1;
    *(volatile u8 *)(self+0x50) = 6;
    *(volatile u8 *)(self+0xb1) = 0;
    if (!cm_fn_0051fc00(self,1)) {
        cm_fn_00427f00((u32)self);
        if (!cm_fn_00427c20(self)) {
            cm_fn_00944cff(0x98a3bc,0,0,b,a);
            x=b; y=a; line=0x4b;
        } else {
            vt = *(volatile u32 *)self;
            *(volatile u8 *)(self+0x49) = 7;
            *(volatile u8 *)(self+0x4a) = 3;
            *(volatile u32 *)(self+0x28) = 0x7a120;
            value = ((u32 (CM_THISCALL *)(void *,u32,void *,void *,u32))(*(u32 *)(vt+0x3c)))(self,0xffffffff,self+0x3c,self+0x3a,0);
            *(volatile u32 *)(self+0xa3) = value;
            if (!cm_fn_00518790((u32)self)) {
                cm_fn_00944cff(0x98a3bc,0,0,a,b);
                x=a; y=b; line=0x59;
            } else {
                value = (u32)cm_fn_00944cf1(0x5ce);
                *(volatile u8 *)&frame.state = 1;
                if (value) value = cm_fn_0049ee70((void *)value,(u32)self);
                *(volatile u8 *)&frame.state = 0;
                *(volatile u32 *)(self+8) = value;
                if (value) {
                    cm_fn_005223a0((u32)self);
                    CM_FS(void *,0) = frame.prev;
                    return (u32)self;
                }
                cm_fn_00944cff(0x98a3bc,0,0,a,b);
                x=a; y=b; line=0x60;
            }
        }
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,text,x,y,line);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34)=0;
    }
    CM_FS(void *,0) = frame.prev;
    return (u32)self;
}
