#include "cmre.h"

extern u32 CM_FASTCALL cm_fn_00518640(u32);
extern u32 CM_THISCALL cm_fn_0051fc00(int *, char);
extern u32 CM_THISCALL cm_fn_007c8550(u32);
extern u32 CM_FASTCALL cm_fn_00518790(int);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *, u32);
extern void CM_THISCALL cm_fn_005223a0(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);

u32 CM_THISCALL cm_fn_007c7d80(u32 self, u16 arg1, u32 arg2)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[512];
    u8 *a = scratch, *b = scratch + 256;
    u32 v, table, line;
    char *name;
    frame.state = 0xffffffff;
    frame.handler = 0x95f6e9;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    cm_fn_00518640(self);
    *(volatile u32 *)(self + 4) = arg2;
    frame.state = 0;
    *(volatile u32 *)self = 0x96e2c0;
    *(volatile u16 *)(self + 0x40) = arg1;
    *(volatile u8 *)(self + 0xab) = 0;
    *(volatile u8 *)(self + 0x44) = 0xff;
    *(volatile u32 *)(self + 0x30) = 0xffffffff;
    *(volatile u32 *)(self + 0x2c) = 0;
    *(volatile u8 *)(self + 0x42) = 1;
    *(volatile u8 *)(self + 0x49) = 7;
    *(volatile u8 *)(self + 0x4a) = 3;
    *(volatile u8 *)(self + 0x50) = 0x1f;
    *(volatile u8 *)(self + 0xb1) = 0;
    if (!cm_fn_0051fc00((int *)self, 1)) {
        if (!cm_fn_007c8550(self)) {
            cm_fn_00944cff(0xa78564,0,0,b,a);
            line = 0x44;
            { u8 *t = a; a = b; b = t; }
        } else {
            table = *(volatile u32 *)self;
            *(volatile u32 *)(self + 0x28) = 0x927c0;
            v = ((u32 (CM_THISCALL *)(u32,u32,u32,u32,u32))*(u32 *)(table + 0x3c))(self,0xffffffff,self+0x3c,self+0x3a,0);
            *(volatile u32 *)(self + 0xa3) = v;
            if (!cm_fn_00518790(self)) {
                cm_fn_00944cff(0xa78564,0,0,a,b);
                line = 0x52;
            } else {
                v = (u32)cm_fn_00944cf1(0x5ce);
                *(volatile u8 *)&frame.state = 1;
                if (v) v = (u32)cm_fn_0049ee70((u32 *)v,self);
                *(volatile u8 *)&frame.state = 0;
                *(volatile u32 *)(self + 8) = v;
                if (v) {
                    cm_fn_005223a0(self);
                    goto done;
                }
                cm_fn_00944cff(0xa78564,0,0,a,b);
                line = 0x59;
            }
        }
        name = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,name,a,b,line);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34) = 0;
    }
done:
    CM_FS(u32,0) = frame.prev;
    return self;
}
