#include "match.h"

extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00844740();
struct T {
    void fn_0068d0d0(s32, s16);
    void fn_008420e0(s32, s32);
};

void T::fn_008420e0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_8[8];
    u32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    *(s32 *)(local_8 + 4) = *(s32 *)a1;
    *(s32 *)local_8 = -1;
    v1 = fn_00946464((u32)local_8, *(s32 *)(self + 4), *(s32 *)(self + 20), 8, (u32)fn_00844740);
    if (v1 != 0) {
        v5 = *(u32 *)(self + 4);
        v4 = v5 + *(s32 *)(self + 20) * 8 - 8;
        while (v1 > v5) {
            v1 = v1 - 8;
            if (*(s32 *)(v1 + 4) != *(s32 *)a1) {
                v1 = v1 + 8;
                break;
            }
        }
    L7_l:;
        ;
        if (*(s32 *)(v1 + 4) == *(s32 *)a1) {
            while (1) {
                ((T *)a2)->fn_0068d0d0(v1, 8);
                if (v1 == v4) {
                    break;
                }
                v1 = v1 + 8;
                if (*(s32 *)(v1 + 4) != *(s32 *)a1) {
                    break;
                }
            }
        }
    }
}
