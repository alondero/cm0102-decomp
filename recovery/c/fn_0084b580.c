#include "cmre.h"

extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u8, u32, u32);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_THISCALL cm_fn_00842180(u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00849ce0(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008c61e0(void *, u32);

u32 CM_THISCALL cm_fn_0084b580(u32 self, u32 arg1, u32 arg2, u32 arg3)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 local[16];
    u32 item, person, result, cursor, current, saved = arg1;
    frame.state = 0xffffffff;
    frame.handler = 0x009625e8;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    cm_fn_0068d020((u32)local);
    frame.state = 0;
    cm_fn_00842180(self, arg1, (u32)local, 0, 1, 0);
    *(volatile u32 *)(local + 10) = *(volatile u32 *)(local + 2);
    item = cm_fn_0068d1b0((u32)local);
    while (item) {
        u32 index = *(volatile u32 *)(item + 4);
        person = CM_GLOBAL(volatile u32, 0x00ae23b4) + index * 0x245;
        result = cm_fn_00600a50(person, 0, 1, 0, 0);
        if (!result) {
            if (arg3) {
                *(volatile u32 *)(arg3 + 10) = *(volatile u32 *)(arg3 + 2);
                cursor = cm_fn_0068d1b0(arg3);
                while (cursor) {
                    current = *(volatile u32 *)cursor;
                    saved = cm_fn_008c61e0((void *)CM_GLOBAL(volatile u32, 0x00de1f54), current);
                    if (saved && *(volatile u32 *)(*(volatile u32 *)saved + 8) == *(volatile u32 *)(item + 4))
                        goto next;
                    cursor = cm_fn_0068d1b0(arg3);
                }
                current = *(volatile u32 *)saved;
                result = cm_fn_00849ce0(self, person, arg1, *(volatile u8 *)(current + 0x11) != 11, 0);
                if (!result) break;
            } else {
                if (person == arg2) goto next;
                result = cm_fn_00849ce0(self, person, arg1, 0, 0);
                if (!result) {
                    result = cm_fn_00849ce0(self, person, arg1, 1, 0);
                    if (!result) break;
                }
            }
            *(volatile u8 *)(result + 0x24) |= 0x20;
        }
    next:
        item = cm_fn_0068d1b0((u32)local);
    }
    frame.state = 0xffffffff;
    result = cm_fn_0068d040((u32)local);
    CM_FS(u32, 0) = frame.prev;
    return result;
}
