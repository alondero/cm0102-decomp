#include "cmre.h"

extern void CM_CDECL cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32, u32, s32, u32, u32);
extern void CM_CDECL cm_fn_00932b00(u32 *);
extern u32 CM_CDECL cm_fn_00932c30(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_00945934(u32);

u32 CM_THISCALL cm_fn_00443cd0(u32 self, u32 path)
{
    u8 scratch[512];
    u32 stream;
    u32 value;
    u32 line;
    u8 *a = scratch;
    u8 *b = scratch + 256;

    if (!path) {
        cm_fn_00944cff(0x98b644, 0, 0, b, a);
        line = 0x2ee;
        value = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, value, b, a, line);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0xb67a34) = 0;
        return 0;
    }
    stream = cm_fn_009326e0(path, 0x98b68c, 0, 0x16, 4);
    if (!stream) {
        cm_fn_00944cff(0x98b644, 0, 0, a, b);
        value = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, value, a, b, 0x2f6);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0xb67a34) = 0;
        return 0;
    }
    if (cm_fn_00932c30(self + 12, 4, 1, stream) != 1) {
        cm_fn_00944cff(0x98b644, 0, 0, a, b);
        value = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, value, a, b, 0x2fd);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0xb67a34) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffff);
    }
    value = (u32)cm_fn_00944e46(CM_GLOBAL(u32, self + 12) << 4);
    CM_GLOBAL(u32, self + 8) = value;
    if (!value) {
        cm_fn_00944cff(0x98b644, 0, 0, a, b);
        value = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, value, a, b, 0x306);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0xb67a34) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        value = cm_fn_00945934(0xffffffff);
    }
    if (cm_fn_00932c30(value, 16, CM_GLOBAL(u32, self + 12), stream) !=
        CM_GLOBAL(volatile u32, self + 12)) {
        cm_fn_00944cff(0x98b644, 0, 0, a, b);
        value = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, value, a, b, 0x30e);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0xb67a34) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffff);
    }
    cm_fn_00932b00(&stream);
    return 1;
}
