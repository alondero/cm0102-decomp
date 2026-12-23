#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004cf6d0(s32);
    s32 fn_0055d270(s32, s32, s32, s32);
    s8 fn_0062c400(s32);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    s32 fn_008c7560(s32, s32, s32);
    s8 fn_008cf5e0(s32, s32);
};

u32 fn_0045cbe0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    if (a1 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 1;
    }
    if (a3 == 0) {
        return 0;
    }
    if (a4 == 0) {
        return 0;
    }
    if (((T *)*(s32 *)g_00b63d28)->fn_0062c400(a1) == 2) {
        return 0;
    }
    if (((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1) != 0 && ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1) != 0 && *(s32 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1) + 4) == *(s32 *)a3) {
        return 0;
    }
    if (((T *)*(s32 *)g_00de1f54)->fn_008cf5e0(a1, a2) != 0) {
        return 0;
    }
    if (((T *)*(s32 *)g_00b74318)->fn_007757d0(a1, a4, a3, 0, 0) != 0) {
        return 0;
    }
    if (((T *)*(s32 *)g_00ae28f0)->fn_0055d270(a1, *(s32 *)(a2 + 20), 1, 0) != 0) {
        return 0;
    }
    return ((T *)*(s32 *)g_00de1f54)->fn_008c7560(a1, a3, 0) == 0;
}
