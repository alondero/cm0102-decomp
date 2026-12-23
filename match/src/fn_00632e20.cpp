#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cfa08[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_009cfa18[];
extern "C" u8 g_009cfa1c[];
extern "C" u8 g_00ad9c60[];
struct T {
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_00632e20(s32);
    void fn_007683c0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00768720(s32, s32, s32, s32, s32, s32, s32);
    void fn_00768b20(s32, s32);
};

void T::fn_00632e20(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    v6 = *(s16 *)(a1 + 2);
    if (v6 != 2001) {
        *(Words2 *)local_10 = *(Words2 *)&Date(6, 4, v6, -1);

        if (*(Date *)local_10 == *(Date *)a1) {
            ((T *)self)->fn_007683c0(a1, *(s32 *)*(s32 *)(self + 4), *(s32 *)(*(s32 *)g_00ad9c60 + 16), -1, -1, -1, -1, -1, 2, -1);
        }
        *(Words2 *)local_10 = *(Words2 *)&Date(6, 5, year_of((Date *)a1), -1);

        if (*(Date *)local_10 == *(Date *)a1) {
            v3 = *(s32 *)(*(s32 *)g_00ad9c60 + 16);
            ((T *)self)->fn_00768b20(a1, *(s32 *)*(s32 *)(self + 4));
            ((T *)self)->fn_007683c0(a1, *(s32 *)(*(s32 *)(self + 4) + 4), v3, -1, -1, -1, -1, -1, 3, -1);
        }
        *(Words2 *)local_10 = *(Words2 *)&Date(16, 5, year_of((Date *)a1), -1);

        if (*(Date *)local_10 == *(Date *)a1) {
            v1 = *(s32 *)(*(s32 *)g_00ad9c60 + 16);
            ((T *)self)->fn_00768720(a1, *(s32 *)(*(s32 *)(self + 4) + 8), v1, *(s32 *)g_009cfa08, 0, 1, 0);
            ((T *)self)->fn_00768720(a1, *(s32 *)(*(s32 *)(self + 4) + 12), v1, *(s32 *)g_009cfa10, 0, 1, 0);
            ((T *)self)->fn_00768720(a1, *(s32 *)(*(s32 *)(self + 4) + 16), v1, *(s32 *)g_009cfa1c, 0, 1, 0);
            ((T *)self)->fn_00768720(a1, *(s32 *)(*(s32 *)(self + 4) + 20), v1, *(s32 *)g_009cfa18, 0, 1, 0);
        }
    }
}
