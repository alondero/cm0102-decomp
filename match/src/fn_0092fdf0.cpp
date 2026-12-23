#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf79c[];
struct T {
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_007690c0(s32, s32, s32, s8, u16, s32);
    void fn_00769af0(s32, s32);
    void fn_0092fdf0(s32);
};

void T::fn_0092fdf0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    u16 v2;
    v2 = *(u16 *)(a1 + 2);
    if ((v2 - 1998) % 4 == 0) {
        *(Words2 *)local_10 = *(Words2 *)&Date(13, 6, v2, 0);

        if (*(Date *)local_10 == *(Date *)a1) {
            ((T *)self)->fn_007690c0(*(s32 *)g_009cf79c, a1, *(s32 *)*(s32 *)(self + 4), -1, 0, 2);
            ((T *)self)->fn_00769af0(*(s32 *)g_009cf79c, *(s32 *)(*(s32 *)(self + 4) + 4));
        }
    }
}
