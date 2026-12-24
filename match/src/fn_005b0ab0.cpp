#include "match.h"

extern "C" u8 g_009b5348[];
extern "C" u8 g_009c3718[];
extern "C" u8 g_009cc2c8[];
extern "C" u8 g_00ae2a64[];
extern "C" u8 g_00ae2b67[];
extern "C" u8 g_00ae2c68[];
s32 fn_005b2170();
s32 fn_0090bde0(s32, s32);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
extern "C" u8 g_009cc2c4[];
extern "C" u8 g_00ae2c70[];
struct T {
    s32 fn_005b0ab0();
};

inline s32 get() {
    s32 v = fn_0090bde0((u32)g_009c3718, (u32)g_009cc2c8);
    if (v == 0) v = fn_0090bde0((u32)g_009b5348, (u32)g_009cc2c8);
    if (v != 0) {
        fn_009466d0((u32)g_00ae2a64, v, 260);
        *(s8 *)g_00ae2b67 = 0;
        return 1;
    }
    *(s8 *)g_00ae2a64 = 0;
    return 0;
}
s32 T::fn_005b0ab0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (*(s32 *)g_00ae2c68 == 0) {
        if (get()) {
            if (fn_005b2170() != 0) *(s32 *)g_00ae2c68 = 1;
        }
    }

    ;
    v1 = fn_00944cf1(35);
    *(s32 *)self = v1;
    memset((s32 *)v1, 0, 35);
    return self;
}
