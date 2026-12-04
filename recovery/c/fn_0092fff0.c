#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00417440(u32, u32, u32);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

u32 CM_THISCALL cm_fn_0092fff0(u32 self, u32 descriptor, u32 stream)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[1024];
    u32 value, text, line, detail, result;
    u8 *a, *b;

    frame.prev = CM_FS(u32, 0);
    frame.handler = 0x009660be;
    frame.state = 0xffffffff;
    CM_FS(u32, 0) = (u32)&frame;
    if (cm_fn_00932c30(self + 0x23, 4, 1, stream) != 1) {
        a = scratch;
        b = scratch + 0x100;
        text = 0x00ad5978;
        line = 0x70;
    } else if (cm_fn_00932c30(self + 0x27, 4, 1, stream) != 1) {
        a = scratch + 0x100;
        b = scratch;
        text = 0x00ad5940;
        line = 0x77;
    } else {
        if (!descriptor) {
            result = 1;
            goto done;
        }
        value = (u32)cm_fn_00944cf1(0x40);
        frame.state = 0;
        if (value)
            value = cm_fn_00417440(value, descriptor, stream);
        frame.state = 0xffffffff;
        *(volatile u32 *)(self + 0x1f) = value;
        if (value) {
            result = 1;
            goto done;
        }
        a = scratch + 0x300;
        b = scratch + 0x200;
        text = 0x00ad5900;
        line = 0x81;
        cm_fn_00944cff(0x00ad59b0, 0, 0, a, b);
        value = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009a8120, value, a, b, line, text);
        cm_fn_0066f4e0(0x00ae28bc, 0x009a8108);
        detail = 0x009a7ff8;
        goto error;
    }
    cm_fn_00944cff(0x00ad59b0, 0, 0, a, b);
    value = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009a8120, value, a, b, line, text);
    cm_fn_0066f4e0(0x00ae28bc, 0x009af3e0);
    detail = 0x009af334;
error:
    cm_fn_0066f4e0(0x00ae26c4, detail, 0x00ae24d0);
    cm_fn_005e8290(0x00ae28bc, 0x00ae26c4, 0);
    result = 0;
done:
    CM_FS(u32, 0) = frame.prev;
    return result;
}
