#include "match.h"

void __stdcall fn_00944c3a(s32);
s32 fn_00944c4c();
s32 __stdcall fn_00944c58(s32, s32, s32, s32);
struct Socks { s32 s[64]; };
struct T {
    s32 fn_008ae9c0(s16, s32, s32);
};

s32 T::fn_008ae9c0(s16 a1, s32 a2, s32 a3)
{
    s32 v1;
    if (*(s32 *)((s32)this) == 0) {
        return -2;
    }
    if (((Socks *)*(s32 *)((s32)this))->s[a1] != -1 && a2 != 0 && a3 > 0) {
        v1 = fn_00944c58((*(s32 **)((s32)this))[a1], a2, a3, 0);
        if (v1 == -1) {
            if (fn_00944c4c() == 0x2733) {
                return 0;
            }
            if (*(s32 *)((s32)this) != 0 && (*(s32 **)((s32)this))[a1] != -1) {
                fn_00944c3a((*(s32 **)((s32)this))[a1]);
                (*(s32 **)((s32)this))[a1] = -1;
            }
            return -2;
        }
        if (v1 == 0) {
            if (*(s32 *)((s32)this) != 0 && (*(s32 **)((s32)this))[a1] != -1) {
                fn_00944c3a((*(s32 **)((s32)this))[a1]);
                (*(s32 **)((s32)this))[a1] = -1;
            }
            return -2;
        }
        return v1;
    }
    return -1;
}
