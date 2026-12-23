#include "match.h"

extern "C" u8 g_00b63c98[];
s32 fn_005b8600(s32, s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_005fde40(s32);
};

s16 fn_005b87e0(s32 a1)
{
    u8 local_fc[52];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 result = 2;
    if (fn_005b8600(a1, (u32)local_fc, (u32)local_c8, 0) != 0) {
        switch (strlen((s8 *)local_fc)) { case 0: result = 1; break; default: result = strcmp((s8 *)((T *)*(s32 *)g_00b63c98)->fn_005fde40(0), (s8 *)local_fc) != 0 ? 5 : 9; }
    }
    return result;
}
