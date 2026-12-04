#include "cmre.h"

extern u32 CM_FASTCALL cm_fn_00518640(u32);
extern u32 CM_FASTCALL cm_fn_00518790(u32);
extern u32 CM_THISCALL cm_fn_0051fc00(u32, u32);
extern u32 CM_THISCALL cm_fn_00636a80(u32);
extern u32 CM_THISCALL cm_fn_0049ee70(u32, u32);
extern void CM_THISCALL cm_fn_005223a0(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00944cf1(u32);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);

u32 CM_THISCALL cm_fn_006364a0(u32 self, u32 arg1, u32 arg2)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[512];
    u32 table, result, allocation, line;
    u8 *a, *b;
    frame.handler = 0x95b429;
    frame.state = 0xffffffff;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    cm_fn_00518640(self);
    *(volatile u32 *)(self + 4) = arg2;
    frame.state = 0;
    *(volatile u32 *)self = 0x96bd80;
    *(volatile u16 *)(self + 0x40) = (u16)arg1;
    *(volatile u8 *)(self + 0xab) = 0;
    *(volatile u8 *)(self + 0x44) = 0xff;
    *(volatile u32 *)(self + 0x30) = 0xffffffff;
    *(volatile u32 *)(self + 0x2c) = 0;
    *(volatile u8 *)(self + 0x42) = 1;
    *(volatile u8 *)(self + 0x49) = 5;
    *(volatile u8 *)(self + 0x4a) = 3;
    *(volatile u8 *)(self + 0x50) = 0x10;
    *(volatile u8 *)(self + 0xb1) = 0;
    if (!cm_fn_0051fc00(self, 1)) {
        if (!cm_fn_00636a80(self)) {
            cm_fn_00944cff(0x9e9f0c, 0, 0, scratch + 256, scratch);
            a = scratch + 256;
            b = scratch;
            line = 0x44;
        } else {
            table = *(volatile u32 *)self;
            *(volatile u32 *)(self + 0x28) = 100000;
            result = ((u32 (CM_THISCALL *)(u32,u32,u32,u32,u32))*(u32 *)(table + 0x3c))(self, 0xffffffff, self + 0x3c, self + 0x3a, 0);
            *(volatile u32 *)(self + 0xa3) = result;
            if (!cm_fn_00518790(self)) {
                cm_fn_00944cff(0x9e9f0c, 0, 0, scratch, scratch + 256);
                a = scratch;
                b = scratch + 256;
                line = 0x52;
            } else {
                allocation = cm_fn_00944cf1(0x5ce);
                *(volatile u8 *)&frame.state = 1;
                result = allocation ? cm_fn_0049ee70(allocation, self) : 0;
                *(volatile u8 *)&frame.state = 0;
                *(volatile u32 *)(self + 8) = result;
                if (result) {
                    cm_fn_005223a0(self);
                    CM_FS(u32, 0) = frame.prev;
                    return self;
                }
                cm_fn_00944cff(0x9e9f0c, 0, 0, scratch, scratch + 256);
                a = scratch;
                b = scratch + 256;
                line = 0x59;
            }
        }
        result = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, result, a, b, line);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(volatile u32, 0xb67a34) = 0;
    }
    CM_FS(u32, 0) = frame.prev;
    return self;
}
