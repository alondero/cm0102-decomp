#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
s32 fn_0053b620(s8);
s32 fn_00540a50(s32, s32, s32);
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004cf6d0(s32);
};

u8 __stdcall fn_0085a760(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    if (a1 != 0) {
        if (a2 != 0) {
            if (*(s32 *)a1 >= *(s32 *)g_00ae2364) {
                return *(s8 *)(*(s32 *)(a1 + 97) + 4);
            }
            v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
            if (v2 != 0 && fn_0053b620(*(s8 *)(a1 + 61)) != 0 && (*(s32 *)(v2 + 4) == *(s32 *)a2 || *(s32 *)g_00ae23b4 + *(s32 *)(v2 + 4) * 581 == fn_00540a50(a2, 0, 1))) {
                return *(s8 *)(v2 + 58);
            }
            v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1);
            if (v1 != 0) {
                if (*(s32 *)(v1 + 4) != *(s32 *)a2 && *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581 != fn_00540a50(a2, 0, 1)) {
                    return 0;
                }
                return *(s8 *)(v1 + 58);
            }
        }
    }
    return 0;
}
