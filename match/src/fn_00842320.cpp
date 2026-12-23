#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00de1f54[];
s32 fn_005444a0(s32, s32);
void fn_00547af0(s32, s32, s32);
s32 fn_00547d60(s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_004cf5a0(s32);
    void fn_004d71b0(s32, s32);
    void fn_00842320(s32, s32);
    void fn_00842c00(s32, s32);
    s32 fn_008cca10(s32, s32);
};

void T::fn_00842320(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    if (fn_005444a0(a1, 0) == 0) {
        v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        if (v3 != 0) {
            v4 = *(s8 *)(v3 + 79);
            *(s8 *)(v3 + 78) = *(s8 *)(v3 + 78) | 1;
            *(s8 *)(v3 + 79) = v4 & 15 | 112;
            if (((T *)*(s32 *)g_00de1f54)->fn_008cca10(a1, 0) == 0) {
                if (fn_00547d60(a1, *(s32 *)(a1 + 57)) == 0) {
                    v2 = *(s8 *)(v3 + 68);
                    v1 = fn_0090cfc0(100);
                    if (v2 <= v1 - fn_0090cfc0(100)) {
                        goto L6_l;
                    }
                }
                fn_00547af0(a1, *(s32 *)(*(s32 *)(a1 + 57) + 207), 1);
            L6_l:;
                ;
                if (a2 != 0) {
                    ((T *)self)->fn_00842c00(a1, 1);
                    ((T *)*(s32 *)g_00ae1050)->fn_004d71b0(a1, *(s32 *)(a1 + 57));
                }
            }
        }
    }
}
