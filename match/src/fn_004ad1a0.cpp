#include "match.h"

extern "C" u8 g_00adae10[];
struct T {
    double fn_004a2ec0(s32, s8);
};

s32 fn_004ad1a0(s32 a1, s32 a2)
{
    float v1;
    float v2;
    if (*(s8 *)(*(s32 *)g_00adae10 + 24) != -1) {
        v2 = ((T *)*(s32 *)g_00adae10)->fn_004a2ec0(a1, *(s8 *)(*(s32 *)g_00adae10 + 24));
        v1 = ((T *)*(s32 *)g_00adae10)->fn_004a2ec0(a2, *(s8 *)(*(s32 *)g_00adae10 + 24));
        if (*(s8 *)(*(s32 *)g_00adae10 + 24) == 11) {
            if (v2 < v1) {
                return -1;
            }
            if (v2 > v1) {
                return 1;
            }
        } else {
            if (v2 < v1) {
                return 1;
            }
            if (v2 > v1) {
                return -1;
            }
        }
    }
    if (*(s32 *)a1 > *(s32 *)a2) {
        return 1;
    }
    return *(s32 *)a1 >= *(s32 *)a2 ? 0 : -1;
}
