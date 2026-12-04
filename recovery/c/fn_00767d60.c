#include "cmre.h"

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932e10(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

void CM_THISCALL cm_fn_00767d60(u32 *self, u32 stream)
{
    u8 scratch[512];
    u32 count, line;
    char *message;
    if (cm_fn_00932e10((u32)self + 4, 4, 1, stream) != 1) {
        cm_fn_00944cff(0xa5b234, 0, 0, scratch + 256, scratch);
        line = 0x8a;
    } else {
        count = *(volatile u32 *)((u32)self + 4);
        if (count != 0 &&
            cm_fn_00932e10(*(volatile u32 *)self, 12, count, stream) !=
                *(volatile u32 *)((u32)self + 4)) {
            line = 0x93;
        } else if (cm_fn_00932e10((u32)self + 12, 1, 1, stream) != 1) {
            line = 0x9b;
        } else if (cm_fn_00932e10((u32)self + 13, 2, 1, stream) != 1) {
            line = 0xa2;
        } else {
            return;
        }
        cm_fn_00944cff(0xa5b234, 0, 0, scratch, scratch + 256);
    }
    message = cm_fn_0090d130();
    if (line == 0x8a)
        cm_fn_00944c9f(0xae24d0, 0x9870e8, message, scratch + 256, scratch, line);
    else
        cm_fn_00944c9f(0xae24d0, 0x9870e8, message, scratch, scratch + 256, line);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    CM_GLOBAL(u32, 0xb67a34) = 0;
}
