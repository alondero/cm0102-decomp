#include "match.h"
#pragma optimize("s", on)

typedef u32 (__stdcall *F1)(char *);
extern "C" F1 g_00967100;

extern "C" s32 fn_00946e84(s32 drive)
{
    char root[4];
    u32 type;
    if (drive == 0) {
        return 1;
    }
    root[0] = (char)(drive + 0x40);
    root[1] = 58;
    root[2] = 92;
    root[3] = 0;
    type = g_00967100(root);
    if (type != 0 && type != 1) {
        return 1;
    }
    return 0;
}
