#include "match.h"

extern "C" u8 g_009a8348[];
extern "C" u8 g_009a8370[];
extern "C" u8 g_009a8394[];
extern "C" u8 g_009a83bc[];
extern "C" u8 g_00ad9c64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    s8 fn_004cc3a0(s32, s32, s32, u32);
};

s8 T::fn_004cc3a0(s32 a1, s32 a2, s32 a3, u32 a4)
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s8 *)(*(s32 *)(a1 + 97) + 69) - *(s8 *)(*(s32 *)(a2 + 97) + 69);
    if (v1 < -13) {
        fn_0066f4e0(a3, (u32)g_009a8348, (u32)g_00ad9c64);
        return v1;
    }
    if (v1 < -7) {
        fn_0066f4e0(a3, (u32)g_009a83bc, (u32)g_00ad9c64);
        return v1;
    }
    if (v1 < -3) {
        fn_0066f4e0(a3, (u32)g_009a8394, (u32)g_00ad9c64);
        return v1;
    }
    if (v1 < 3) {
        fn_0066f4e0(a3, (u32)g_009a8370, (u32)g_00ad9c64);
        return v1;
    }
    if (v1 < 7) {
        fn_0066f4e0(a3, (u32)g_009a8394, (u32)g_00ad9c64);
        return v1;
    }
    if (v1 < 13) {
        fn_0066f4e0(a3, (u32)g_009a83bc, (u32)g_00ad9c64);
        return v1;
    }
    fn_0066f4e0(a3, (u32)g_009a8348, (u32)g_00ad9c64);
    return v1;
}
