#include "cmre.h"

extern u32 CM_CDECL cm_fn_00932c30(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);

u32 CM_THISCALL cm_fn_00767b20(u8 *self, u32 stream)
{
    u8 scratch[512];
    u8 *a = scratch;
    u8 *b = scratch + 256;
    u8 *arg4 = a;
    u8 *arg5 = b;
    u8 *fmt1 = a;
    u8 *fmt2 = b;
    u32 line, message, count, mem, result, prefix;

    if (cm_fn_00932c30((u32)(self + 4), 4, 1, stream) != 1) {
        arg4 = b;
        arg5 = a;
        fmt1 = b;
        fmt2 = a;
        line = 0x56;
        message = 0xa5b1f4;
        goto error;
    }
    count = *(volatile u32 *)(self + 4);
    if (count != 0) {
        *(volatile u32 *)(self + 8) = count;
        mem = (u32)cm_fn_00944e46(count * 12);
        *(volatile u32 *)self = mem;
        if (!mem) {
            line = 0x62;
            message = 0xa5b1b4;
            cm_fn_00944cff(0xa5b234, 0, 0, a, b);
            result = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0, 0x9a8120, result, a, b, line, message);
            cm_fn_0066f4e0(0xae28bc, 0x9a8108);
            prefix = 0x9a7ff8;
            goto report;
        }
        count = *(volatile u32 *)(self + 4);
        result = cm_fn_00932c30(mem, 12, count, stream);
        count = *(volatile u32 *)(self + 4);
        if (result != count) {
            line = 0x69;
            message = 0xa5b17c;
            goto error;
        }
    }
    if (cm_fn_00932c30((u32)(self + 12), 1, 1, stream) != 1) {
        line = 0x71;
        message = 0xa5b140;
        goto error;
    }
    if (cm_fn_00932c30((u32)(self + 13), 2, 1, stream) == 1)
        return 1;
    line = 0x78;
    message = 0xa5b104;
error:
    cm_fn_00944cff(0xa5b234, 0, 0, arg4, arg5);
    result = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9a8120, result, fmt1, fmt2, line, message);
    cm_fn_0066f4e0(0xae28bc, 0x9af3e0);
    prefix = 0x9af334;
report:
    cm_fn_0066f4e0(0xae26c4, prefix, 0xae24d0);
    cm_fn_005e8290(0xae28bc, 0xae26c4, 0);
    return 0;
}
