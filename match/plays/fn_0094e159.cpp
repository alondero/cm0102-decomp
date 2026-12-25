#include "match.h"

extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) u32 __stdcall GetFullPathNameA(s32, s32, s32, s32);
extern "C" s32 g_00de2f8c;
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00946da0(s32, s32);
extern "C" void fn_0094b2a0(s32);

extern "C" s32 fn_0094e159(s32 a1, s32 a2, u32 a3)
{
    s32 v1;
    u32 v2;
    s32 v3;
    v3 = *&a2;
    if (v3 != 0 && *(s8 *)v3 != 0) {
        v1 = a1;
        if (a1 == 0) {
            v1 = fn_00944e46(260);
            if (v1 == 0) {
                g_00de2f8c = 12;
                goto L14_l;
            }
            a3 = 260;
        }
        v2 = GetFullPathNameA(v3, a3, v1, (u32)&a2);
        if (v2 >= a3) {
            if (a1 == 0) {
                fn_009452ca(v1);
            }
            g_00de2f8c = 34;
        } else if (v2 == 0) {
            if (a1 == v2) {
                fn_009452ca(v1);
            }
            fn_0094b2a0(GetLastError());
        } else {
            return v1;
        }
    L14_l:;
        ;
        return 0;
    }
    return fn_00946da0(a1, a3);
}
