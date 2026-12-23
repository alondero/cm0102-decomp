#include "match.h"

extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007c6d40();
#pragma pack(push, 1)
struct E { s32 a; s16 b; };
#pragma pack(pop)
struct T {
    void fn_007c6bf0(s32, s8);
};

void T::fn_007c6bf0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v8 = *(s32 *)(self + 60);
    if (v8 != 0) {
        *(s32 *)local_8 = *(s32 *)a1;
        *(s8 *)(local_8 + 4) = a2;
        v2 = fn_00946464((u32)local_8, v8, *(s32 *)(self + 68), 6, (u32)fn_007c6d40);
        if (v2 != 0) {
            v1 = (u32)(v2 - *(s32 *)(self + 60)) / 6;
            if (v1 < *(s32 *)(self + 68) - 1) {
                do {
                    ((E *)*(s32 *)(self + 60))[v1] = ((E *)*(s32 *)(self + 60))[v1 + 1]; v1++;
                } while (v1 < *(s32 *)(self + 68) - 1);
            }
            *(s32 *)(*(s32 *)(self + 60) + *(s32 *)(self + 68) * 6 - 6) = -1;
            *(s8 *)(*(s32 *)(self + 60) + *(s32 *)(self + 68) * 6 - 2) = 0;
            *(s32 *)(self + 68) -= 1;
        }
    }
}
