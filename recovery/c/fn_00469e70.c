#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007fe600(u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);

void cm_fn_00469e70(u32 a, int save, int mode)
{
    u32 values[60];
    u32 i;
    if (save)
        for (i = 0; i < 60; ++i)
            values[i] = cm_fn_007ff010(0xb74450, i);
    if (!cm_fn_007fe600(0xb74450, 0x46a1e0, 0x46dd20, 0, 0x46e560, 0))
        return;
#define SET(k, v) cm_fn_007ff270(0xb74450, (k), (v), 0)
    SET(0, a);
    SET(1, mode ? 8 : 3);
    SET(0x19, 0); SET(0x1a, 0); SET(0x1b, 0); SET(0x1c, 0);
    SET(0x1d, 0xffffffff); SET(0x1e, 0); SET(0x1f, 0);
    SET(2, 1); SET(3, 0); SET(4, 0); SET(5, 0); SET(6, 0);
    SET(7, 1); SET(8, 0); SET(9, 0); SET(10, 3);
    SET(11, 0); SET(12, 0); SET(13, 7); SET(14, 0); SET(15, 0);
    SET(16, 12); SET(17, 0); SET(18, 0); SET(19, mode ? 32 : 16);
    SET(20, 0); SET(21, 0); SET(22, 28); SET(23, 0); SET(24, 0);
    SET(32, 1); SET(33, 0); SET(34, 0); SET(35, 1);
    if (save) {
        SET(1, values[1]); SET(2, values[2]); SET(7, values[7]);
        SET(10, values[10]); SET(13, values[13]); SET(16, values[16]);
        SET(19, values[19]); SET(22, values[22]);
    }
#undef SET
}
