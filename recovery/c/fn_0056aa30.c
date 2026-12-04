#include "cmre.h"
extern u32 CM_FASTCALL cm_fn_00518640(u32);
extern u32 CM_FASTCALL cm_fn_00518790(int);
extern u32 CM_THISCALL cm_fn_0051fc00(int *, char);
extern u32 CM_FASTCALL cm_fn_0056b730(int);
extern u32 CM_THISCALL cm_fn_0056b3c0(u32);
extern u32 CM_THISCALL cm_fn_0056bab0(u32);
extern u32 CM_THISCALL cm_fn_0056c010(u32);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *, u32);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);

u32 CM_THISCALL cm_fn_0056aa30(u32 self, u16 a, u32 b)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[512];
    u8 *lo = scratch, *hi = scratch + 256;
    u8 *p, *q;
    u32 n, x, table, result;
    char *name;
    frame.state = 0xffffffff;
    frame.handler = 0x958119;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    cm_fn_00518640(self);
    *(volatile u32 *)(self + 4) = b;
    frame.state = 0;
    *(volatile u32 *)self = 0x969894;
    *(volatile u16 *)(self + 0x40) = a;
    *(volatile u8 *)(self + 0xab) = 0;
    *(volatile u8 *)(self + 0x44) = 0xff;
    *(volatile u32 *)(self + 0x30) = 0xffffffff;
    *(volatile u32 *)(self + 0x2c) = 2;
    *(volatile u8 *)(self + 0x43) = 1;
    *(volatile u32 *)(self + 0x1c) = 0xffffffff;
    *(volatile u32 *)(self + 0x20) = 0xffffffff;
    *(volatile u32 *)(self + 0xb2) = 0;
    *(volatile u8 *)(self + 0x50) = 9;
    *(volatile u8 *)(self + 0x49) = 5;
    *(volatile u8 *)(self + 0x4a) = 3;
    if (cm_fn_0051fc00((int *)self, 1) != 0) goto done;
    x = *(volatile u32 *)(self + 0x2c);
    if ((s32)x > 0) x = (u32)cm_fn_00944e46(x * 4);
    else x = 0;
    *(volatile u32 *)(self + 0xc) = x;
    *(volatile u8 *)(self + 0x51) = 15;
    *(volatile u8 *)(self + 0xb1) = 0;
    if (!cm_fn_0056b730(self)) {
        cm_fn_00944cff(0x9c4180, 0, 0, hi, lo);
        p = hi; q = lo; n = 0x52;
        goto error;
    }
    if (!cm_fn_0056b3c0(self)) {
        cm_fn_00944cff(0x9c4180, 0, 0, lo, hi);
        p = lo; q = hi; n = 0x59;
        goto error;
    }
    table = *(volatile u32 *)self;
    *(volatile u32 *)(self + 0x28) = 0x61a80;
    result = ((u32 (CM_THISCALL *)(u32,u32,u32,u32,u32))(*(volatile u32 *)(table + 0x3c)))(self, 0xffffffff, self + 0x3c, self + 0x3a, 0);
    *(volatile u32 *)(self + 0xa3) = result;
    x = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&frame.state = 1;
    if (x) x = (u32)cm_fn_0049ee70((u32 *)x, self);
    *(volatile u8 *)&frame.state = 0;
    *(volatile u32 *)(self + 8) = x;
    if (!x) {
        cm_fn_00944cff(0x9c4180, 0, 0, lo, hi);
        p = lo; q = hi; n = 0x68;
        goto error;
    }
    cm_fn_0056bab0(self);
    x = *(volatile u32 *)(self + 0xb2);
    if (x) {
        cm_fn_009452ca(x);
        *(volatile u32 *)(self + 0xb2) = 0;
    }
    if (cm_fn_00518790(self)) {
        cm_fn_0056c010(self);
        goto done;
    }
    cm_fn_00944cff(0x9c4180, 0, 0, lo, hi);
    p = lo; q = hi; n = 0x78;
error:
    name = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, name, p, q, n);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    CM_GLOBAL(u32, 0xb67a34) = 0;
done:
    CM_FS(u32, 0) = frame.prev;
    return self;
}
