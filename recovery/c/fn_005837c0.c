#include "cmre.h"
extern u32 CM_FASTCALL cm_fn_00518640(u32);
extern u32 CM_FASTCALL cm_fn_00518790(int);
extern u32 CM_THISCALL cm_fn_0051fc00(int *, char);
extern u32 CM_THISCALL cm_fn_00584fa0(u32);
extern u32 CM_THISCALL cm_fn_00584990(u32);
extern void CM_FASTCALL cm_fn_00586900(u32);
extern void CM_THISCALL cm_fn_009035a0(u8 *, u32);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *, u32);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);

u32 CM_THISCALL cm_fn_005837c0(u32 self, u16 arg, u32 value)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[512];
    u32 p, r, line, vt;
    u8 *a, *b;
    frame.state = 0xffffffff;
    frame.handler = 0x958a79;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    cm_fn_00518640(self);
    *(volatile u16 *)(self+0x40) = arg;
    frame.state = 0;
    *(volatile u32 *)self = 0x96a1d0;
    *(volatile u8 *)(self+0xab) = 0;
    *(volatile u8 *)(self+0x44) = 0xff;
    *(volatile u32 *)(self+0x30) = 0xffffffff;
    *(volatile u32 *)(self+0x2c) = 13;
    *(volatile u32 *)(self+4) = value;
    *(volatile u8 *)(self+0x42) = 2;
    *(volatile u32 *)(self+0x1c) = 0xffffffff;
    *(volatile u32 *)(self+0x20) = 0xffffffff;
    *(volatile u8 *)(self+0x52) = 3;
    *(volatile u8 *)(self+0x49) = 7;
    *(volatile u8 *)(self+0x4a) = 3;
    *(volatile u8 *)(self+0x51) = 10;
    *(volatile u8 *)(self+0x50) = 1;
    p = (u32)cm_fn_00944e46(0x34);
    *(volatile u32 *)(self+0xc) = p;
    *(volatile u16 *)(self+0x3a) = 0;
    *(volatile u8 *)(self+0xb1) = 0;
    if (!cm_fn_0051fc00((int *)self,1)) {
        p = CM_GLOBAL(volatile u32, 0xde1f58);
        if (p) cm_fn_009035a0((u8 *)p,0);
        cm_fn_00584fa0(self);
        if (!cm_fn_00584990(self)) {
            cm_fn_00944cff(0x9c4900,0,0,scratch+256,scratch);
            a = scratch+256; b = scratch; line = 0x74;
        } else {
            vt = *(volatile u32 *)self;
            r = ((u32 (CM_THISCALL *)(u32,u32,u32,u32,u32))(*(volatile u32 *)(vt+0x3c)))(self,0xffffffff,self+0x3c,self+0x3a,0);
            *(volatile u32 *)(self+0xa3) = r;
            if (!cm_fn_00518790(self)) {
                cm_fn_00944cff(0x9c4900,0,0,scratch,scratch+256);
                a = scratch; b = scratch+256; line = 0x82;
            } else {
                p = (u32)cm_fn_00944cf1(0x5ce);
                *(volatile u8 *)&frame.state = 1;
                r = p ? (u32)cm_fn_0049ee70((u32 *)p,self) : 0;
                *(volatile u8 *)&frame.state = 0;
                *(volatile u32 *)(self+8) = r;
                if (r) {
                    cm_fn_00586900(self);
                    goto done;
                }
                cm_fn_00944cff(0x9c4900,0,0,scratch,scratch+256);
                a = scratch; b = scratch+256; line = 0x89;
            }
        }
        p = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,p,a,b,line);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(volatile u32,0xb67a34) = 0;
    }
done:
    CM_FS(void *,0) = frame.prev;
    return self;
}
