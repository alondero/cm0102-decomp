#include "match.h"

extern "C" u8 g_009c7010[];
extern "C" u8 g_009c7034[];
extern "C" u8 g_009c705c[];
extern "C" u8 g_009c71b4[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_00785830(s8);
};

void fn_0058a900(s32 a1, s32 a2, s32 a3)
{
    u8 local_1388[5000];
    s32 v1;
    v1 = ((T *)a1)->fn_00785830(0);
    if (a2 != 0) {
        if (v1 != 0) {
            fn_0066f4e0((u32)local_1388, (u32)g_009c71b4);
        } else {
            fn_0066f4e0((u32)local_1388, (u32)g_009c705c);
        }
        ((T *)a3)->fn_004ae660((u32)local_1388);
    } else {
        if (v1 != 0) {
            fn_0066f4e0((u32)local_1388, (u32)g_009c7034);
        } else {
            fn_0066f4e0((u32)local_1388, (u32)g_009c7010);
        }
        ((T *)a3)->fn_004ae660((u32)local_1388);
    }
}
