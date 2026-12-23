#include "match.h"

extern "C" u8 g_00ae233c[];
extern "C" u8 g_00ae2364[];
struct T {
    u8 fn_00569e30(s32, s32);
    void fn_0056a090(s32);
};

u8 T::fn_00569e30(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    if (a1 == 0) {
        return 0;
    }
    v3 = *(s32 *)a1;
    if (v3 >= *(s32 *)g_00ae2364) {
        return 0;
    }
    v2 = *(s8 *)(*(s32 *)(self + 4) + v3);
    if (v2 != 0 && *(s8 *)g_00ae233c == 0) {
        ((T *)self)->fn_0056a090(a1);
        return 0;
    }
    if (a2 == 0) {
        if (v2 != 0) {
            if (club_of(a1) == 0) {
                ((T *)self)->fn_0056a090(a1);
                return 0;
            }
        }
        v1 = *(s8 *)(*(s32 *)a1 + *(s32 *)(self + 4));
        return v1;
    }
    return v2;
}
