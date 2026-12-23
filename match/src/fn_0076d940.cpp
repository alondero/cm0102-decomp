#include "match.h"

extern "C" u8 g_009cf78c[];
extern "C" u8 g_009cf790[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_009cf7a0[];
extern "C" u8 g_009cf7a4[];
extern "C" u8 g_009cf7a8[];
extern "C" u8 g_009cf7ac[];
extern "C" u8 g_009cf8a0[];
extern "C" u8 g_009cf964[];

u32 __stdcall fn_0076d940(s32 a1)
{
    s32 v1;
    if (a1 != 0) {
        v1 = *(s32 *)a1;
        if (v1 == *(s32 *)g_009cf79c || v1 == *(s32 *)g_009cf7a0 || v1 == *(s32 *)g_009cf7a4 || v1 == *(s32 *)g_009cf7a8 || v1 == *(s32 *)g_009cf7ac || v1 == *(s32 *)g_009cf790 || v1 == *(s32 *)g_009cf8a0 || v1 == *(s32 *)g_009cf78c || v1 == *(s32 *)g_009cf964) {
            return 1;
        }
    }
    return 0;
}
