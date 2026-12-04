#include "cmre.h"

extern u32 CM_THISCALL cm_fn_0058f120(u32 self, u32 a, u32 b);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1f0(u32 self, u32 target);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

u32 CM_THISCALL cm_fn_0086df90(u32 self, u32 *index, u32 flags)
{
    u8 scratch[512];
    u32 entry, receiver, a, b, result, item;
    if (!index) {
        char *text;
        cm_fn_00944cff(0x00a83b78, 0, 0, scratch + 256, scratch);
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text,
                       scratch + 256, scratch, 0xad7);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        return 0;
    }
    entry = *(volatile u32 *)index;
    a = *(volatile u32 *)(self + 0x10);
    receiver = *(volatile u32 *)(self + 4);
    entry = a + entry * 8;
    b = *(volatile u32 *)(entry + 4);
    a = *(volatile u32 *)entry;
    result = cm_fn_0058f120(receiver, a, b);
    if (flags && result) {
        *(volatile u32 *)(result + 10) = *(volatile u32 *)(result + 2);
        item = cm_fn_0068d1b0(result);
        while (item) {
            u8 value;
            int keep = 0;
            if (flags & 1) {
                value = *(volatile u8 *)(item + 8);
                if (value <= 0x31) keep = 1;
            }
            if (!keep && (flags & 2)) {
                value = *(volatile u8 *)(item + 8);
                if (value >= 0x32 && value <= 0x63) keep = 1;
            }
            if (!keep && (flags & 4)) {
                value = *(volatile u8 *)(item + 8);
                if (value >= 0x64 && value <= 0x95) keep = 1;
            }
            if (!keep && (flags & 8)) {
                value = *(volatile u8 *)(item + 8);
                if (value >= 0x96 && value <= 0xc7) keep = 1;
            }
            if (!keep) cm_fn_0068d1f0(result, item);
            item = cm_fn_0068d1b0(result);
        }
    }
    return result;
}
