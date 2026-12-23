#include "match.h"

extern "C" u8 g_00adab33[];
extern "C" u8 g_00adab3c[];
extern "C" u8 g_00dd7ef0[];
extern "C" s32 abs(s32);
void fn_0053dba0(s32, s32, s32, s8);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s8 fn_0085a760(s32, s32);
};

s32 fn_00485ba0(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    v5 = *(s32 *)a1;
    v6 = *(s32 *)a2;
    if (v5 == 0) {
        return 1;
    }
    if (v6 == 0) {
        return -1;
    }
    if (*(s32 *)(v5 + 97) == 0) {
        return 1;
    }
    if (*(s32 *)(v6 + 97) == 0) {
        return -1;
    }
    if (((T *)*(s32 *)g_00dd7ef0)->fn_0085a760(v5, *(s32 *)g_00adab3c) == 0) {
        return 1;
    }
    if (((T *)*(s32 *)g_00dd7ef0)->fn_0085a760(v6, *(s32 *)g_00adab3c) == 0) {
        return -1;
    }
    v3 = abs(((T *)*(s32 *)g_00dd7ef0)->fn_0085a760(v5, *(s32 *)g_00adab3c)) - abs(((T *)*(s32 *)g_00dd7ef0)->fn_0085a760(v6, *(s32 *)g_00adab3c));
    if (v3 != 0) {
        return v3;
    }
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 == 0) {
        return 1;
    }
    if (v1 == 0) {
        return -1;
    }
    fn_0053dba0(v2, (u32)local_c8, 200, *(s8 *)g_00adab33);
    fn_0053dba0(v1, (u32)local_190, 200, *(s8 *)g_00adab33);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
