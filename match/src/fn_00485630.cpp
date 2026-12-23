#include "match.h"

extern "C" u8 g_00b63c98[];
struct T {
    s8 fn_00601880(s32, s32);
};

s32 fn_00485630(s32 a1, s32 a2)
{
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)a1;
    v3 = *(s32 *)a2;
    if (v4 == 0) {
        return 1;
    }
    if (v3 == 0) return -1;
    {
        v2 = ((T *)*(s32 *)g_00b63c98)->fn_00601880(v4, 0);
        v1 = ((T *)*(s32 *)g_00b63c98)->fn_00601880(v3, 0);
        if (v2 != -1 && v1 != -1) return v2 - v1;
        if (v2 == -1) return v1 != -1;
    }
    return -1;
}
