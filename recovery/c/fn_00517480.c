#include "cmre.h"
extern u32 CM_FASTCALL cm_fn_00518640(u32);
extern u32 CM_THISCALL cm_fn_0051fc00(int *, char);
extern u32 CM_THISCALL cm_fn_00517bb0(u32);
extern u32 CM_FASTCALL cm_fn_00518790(int);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *, u32);
extern void CM_THISCALL cm_fn_005223a0(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);

u32 CM_THISCALL cm_fn_00517480(u32 self, u16 arg1, u32 arg2)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[512];
    u8 *a = scratch, *b = scratch + 256;
    u32 vt, result, line;
    void *p;
    char *text;
    frame.state = 0xffffffff;
    frame.handler = 0x9574c9;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    cm_fn_00518640(self);
    *(volatile u32 *)(self + 4) = arg2;
    frame.state = 0;
    *(volatile u32 *)self = 0x9692e0;
    *(volatile u16 *)(self + 0x40) = arg1;
    *(volatile u8 *)(self + 0xab) = 0;
    *(volatile u8 *)(self + 0x44) = 0xff;
    *(volatile u32 *)(self + 0x30) = 0xffffffff;
    *(volatile u32 *)(self + 0x2c) = 0;
    *(volatile u8 *)(self + 0x42) = 1;
    *(volatile u8 *)(self + 0x49) = 7;
    *(volatile u8 *)(self + 0x4a) = 3;
    *(volatile u8 *)(self + 0x50) = 0x21;
    *(volatile u8 *)(self + 0xb1) = 0;
    if (!cm_fn_0051fc00((int *)self, 1)) {
        if (!cm_fn_00517bb0(self)) {
            cm_fn_00944cff(0x9b5468,0,0,b,a);
            line = 0x40;
        } else {
            vt = *(volatile u32 *)self;
            *(volatile u32 *)(self + 0x28) = 100000;
            result = ((u32 (CM_THISCALL *)(u32,u32,u32,u32,u32))(*(u32 *)(vt + 0x3c)))(self,0xffffffff,self+0x3c,self+0x3a,0);
            *(volatile u32 *)(self + 0xa3) = result;
            if (!cm_fn_00518790(self)) {
                cm_fn_00944cff(0x9b5468,0,0,a,b);
                line = 0x4e;
                p = a; a = b; b = p;
            } else {
                p = (void *)(u32)cm_fn_00944cf1(0x5ce);
                *(volatile u8 *)&frame.state = 1;
                result = p ? (u32)cm_fn_0049ee70((u32 *)p,self) : 0;
                *(volatile u8 *)&frame.state = 0;
                *(volatile u32 *)(self + 8) = result;
                if (result) {
                    cm_fn_005223a0(self);
                    goto done;
                }
                cm_fn_00944cff(0x9b5468,0,0,a,b);
                line = 0x55;
                p = a; a = b; b = p;
            }
        }
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,text,b,a,line);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(volatile u32,0xb67a34) = 0;
    }
done:
    CM_FS(void *, 0) = frame.prev;
    return self;
}
