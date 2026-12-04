#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00682200(void *);
extern u32 CM_THISCALL cm_fn_00687b10(int *, char);
extern u32 CM_THISCALL cm_fn_0040f4c0(void *);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *,u32);
extern void cm_fn_005e8290(const char *,const char *,int);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);

u32 *CM_THISCALL cm_fn_0040e860(u32 *self, short year, u32 arg) {
    volatile struct { void *prev; void *handler; u32 state; } frame;
    u8 scratch[520];
    u8 *a = scratch + 8, *b = scratch + 264;
    u32 x, result;
    char *msg;
    frame.state = 0xffffffff;
    frame.handler = (void *)0x9538a9;
    frame.prev = CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    cm_fn_00682200(self);
    x = ((u32)(s32)year - 0x7cc) & 0x80000003;
    frame.state = 0;
    *(volatile u32 *)self = 0x967614;
    *(volatile u16 *)((u8 *)self+0x40) = year;
    *(volatile u32 *)((u8 *)self+4) = arg;
    *(volatile u8 *)((u8 *)self+0x42) = 4;
    *(volatile u32 *)((u8 *)self+0x1c) = 0xffffffff;
    *(volatile u32 *)((u8 *)self+0x20) = 0xffffffff;
    *(volatile u8 *)((u8 *)self+0x50) = 0;
    if (x & 0x80000000) x = ((x-1)|0xfffffffc)+1;
    while (x) {
        u16 y = *(volatile u16 *)((u8 *)self+0x40) + 1;
        *(volatile u16 *)((u8 *)self+0x40) = y;
        x = ((u32)(s32)*(volatile s16 *)((u8 *)self+0x40) - 0x7cc) & 0x80000003;
        if (x & 0x80000000) x = ((x-1)|0xfffffffc)+1;
    }
    *(volatile u8 *)((u8 *)self+0x51) = 15;
    if (!cm_fn_00687b10((int *)self,1)) {
        *(volatile u16 *)((u8 *)self+0xd9) = 0x28;
        *(volatile u32 *)((u8 *)self+0x45) = 0;
        *(volatile u8 *)((u8 *)self+0x44) = 0xff;
        *(volatile u32 *)((u8 *)self+0x30) = 0xffffffff;
        *(volatile u32 *)((u8 *)self+0x2c) = 3;
        result = (u32)cm_fn_00944e46(12);
        *(volatile u32 *)((u8 *)self+12) = result;
        if (!cm_fn_0040f4c0(self)) {
            cm_fn_00944cff(0x987ba0,0,0,b,a);
            msg = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0,0x9870e8,msg,b,a,0x53);
        } else {
            result = (u32)cm_fn_00944cf1(0x5ce);
            *(volatile u8 *)&frame.state = 1;
            if (result) result = (u32)cm_fn_0049ee70((u32 *)result,(u32)self);
            *(volatile u8 *)&frame.state = 0;
            *(volatile u32 *)((u8 *)self+8) = result;
            if (result) goto done;
            cm_fn_00944cff(0x987ba0,0,0,a,b);
            msg = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0,0x9870e8,msg,a,b,0x5a);
        }
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34) = 0;
    }
done:
    CM_FS(void *,0) = frame.prev;
    return self;
}
