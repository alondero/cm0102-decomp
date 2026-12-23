#include "match.h"

extern "C" u8 g_009c9310[];
extern "C" u8 g_009c9370[];
extern "C" u8 g_009c93f0[];
extern "C" u8 g_009c945c[];
extern "C" u8 g_009c9484[];
extern "C" u8 g_009c94a4[];
extern "C" u8 g_009c94c0[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_0059fb90(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_0059fb90(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_1388[5000];
    s32 v1;
    s32 v2;
    v2 = ((T *)a1)->fn_00785830(1);
    v1 = ((T *)a1)->fn_00785830(2);
    if (a2 == 0) {
        if (v2 > 0 && (v2 <= 4 || v2 == 6)) {
            switch (v1) {
            default:
                fn_0066f4e0((u32)local_1388, (u32)g_009c94c0);
                break;
            case 1:
                fn_0066f4e0((u32)local_1388, (u32)g_009c94a4);
                break;
            case 0:
                fn_0066f4e0((u32)local_1388, (u32)g_009c9484);
                break;
            }
        } else {
            fn_0066f4e0((u32)local_1388, (u32)g_009c945c);
        }
    } else {
        if (v2 > 0 && (v2 <= 4 || v2 == 6)) {
            if (v1 >= 0 && v1 <= 1) {
                fn_0066f4e0((u32)local_1388, (u32)g_009c93f0);
            } else {
                fn_0066f4e0((u32)local_1388, (u32)g_009c9370);
            }
        } else {
            fn_0066f4e0((u32)local_1388, (u32)g_009c9310);
        }
    }
    ((T *)a3)->fn_004ae660((u32)local_1388);
}
