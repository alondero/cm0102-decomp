#include "match.h"

extern "C" u8 g_009cf548[];
extern "C" u8 g_009cf5d8[];
extern "C" u8 g_009cf684[];
extern "C" u8 g_009cf6b0[];
extern "C" u8 g_009cf794[];
extern "C" u8 g_009cf798[];

u32 __stdcall fn_007e6f20(s32 a1)
{
    s32 v1;
    if (a1 != 0) {
        v1 = *(s32 *)a1;
        if (v1 == *(s32 *)g_009cf794 || v1 == *(s32 *)g_009cf684 || v1 == *(s32 *)g_009cf798 || v1 == *(s32 *)g_009cf6b0 || v1 == *(s32 *)g_009cf5d8 || v1 == *(s32 *)g_009cf548) {
            return 1;
        }
    }
    return 0;
}
