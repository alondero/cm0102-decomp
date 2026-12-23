#include "match.h"

extern "C" u8 g_00ad9dac[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2a38[];
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_008b4e00();
struct T {
    void fn_00448ad0(s32, s32, s32);
    void fn_00599800(s64);
    void fn_00599890(s64);
    s32 fn_005a0590(s32);
    u32 fn_008cb340(s32, s32, s32, s32);
    void fn_008db8a0(s32, s32, s32, s32);
};

u32 T::fn_008cb340(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_10[16];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    if (club_of(a1) != 0) {
        *(s32 *)local_10 = *(s32 *)a1;
        if ((s8)a3 == 5) {
            v2 = fn_00946464((u32)local_10, *(s32 *)(self + 2200), *(s32 *)(self + 2208), 13, (u32)fn_008b4e00);
        } else {
            v2 = fn_00946464((u32)local_10, *(s32 *)(self + 2188), *(s32 *)(self + 2196), 13, (u32)fn_008b4e00);
        }
        if (v2 != 0 && (*(s8 *)(v2 + 8) == a2 || a2 == -1) && a2 > 0) {
            ((T *)self)->fn_008db8a0(v2, a2, a3, a4);
            v3 = ((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)g_00ae23b4 + *(s32 *)(v2 + 9) * 581);
            v7 = club_of(a1);
            v1 = ((T *)*(s32 *)g_00ae2a38)->fn_005a0590(v7);
            v5 = club_of(a1);
            ((T *)*(s32 *)g_00ad9dac)->fn_00448ad0(*(s32 *)(v2 + 4), v5, *(s32 *)g_00ae23b4 + *(s32 *)(v2 + 9) * 581);
            ((T *)v3)->fn_00599800(*(s32 *)(v2 + 4));
            ((T *)v1)->fn_00599890(*(s32 *)(v2 + 4));
            return 1;
        }
    }
    return 0;
}
