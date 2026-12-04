#include "cmre.h"

extern u32 CM_CDECL cm_fn_00932c30(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);

u32 CM_THISCALL cm_fn_008af660(u32 self, u32 stream)
{
    u8 scratch[0x200];
    u8 *a = scratch;
    u8 *b = scratch + 0x100;
    u32 line, message, text;

    if (cm_fn_00932c30(self + 0x1d, 8, 1, stream) != 1) {
        cm_fn_00944cff(0xa8c87c, 0, 0, b, a);
        line = 0x69;
        message = 0xa8c844;
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9a8120, text, b, a, line, message);
    } else {
        if (cm_fn_00932c30(self + 0x4e, 0x205, 1, stream) != 1) {
            line = 0x70;
            message = 0xa8c80c;
        } else if (cm_fn_00932c30(self + 0x253, 1, 1, stream) != 1) {
            line = 0x77;
            message = 0xa8c7d8;
        } else if (cm_fn_00932c30(self + 0x254, 4, 1, stream) != 1) {
            line = 0x7e;
            message = 0xa8c798;
        } else if (cm_fn_00932c30(self + 0x258, 4, 1, stream) != 1) {
            line = 0x85;
            message = 0xa8c758;
        } else {
            return 1;
        }
        cm_fn_00944cff(0xa8c87c, 0, 0, a, b);
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9a8120, text, a, b, line, message);
    }
    cm_fn_0066f4e0(0xae28bc, 0x9af3e0);
    cm_fn_0066f4e0(0xae26c4, 0x9af334, 0xae24d0);
    cm_fn_005e8290(0xae28bc, 0xae26c4, 0);
    return 0;
}
