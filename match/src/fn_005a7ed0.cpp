#include "match.h"

extern "C" u8 g_009cba54[];
extern "C" u8 g_009cba74[];
extern "C" u8 g_009cbb3c[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32);
struct T {
    s32 fn_004ae660(s32);
    s32 fn_00785830(s32);
};

u32 __stdcall fn_005a7ed0(s32 a1, s32 a2, s32 a3)
{
    if (a2 != 0) {
        if (((T *)a1)->fn_00785830(0) != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cbb3c);
            return ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cba74);
        return ((T *)a3)->fn_004ae660((u32)g_00de1f64);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009cba54);
    return ((T *)a3)->fn_004ae660((u32)g_00de1f64);
}
