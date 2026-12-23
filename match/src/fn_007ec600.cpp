#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf448[];
extern "C" u8 g_009cf92c[];
extern "C" u8 g_009cf930[];
struct D2 { s16 day, year; s32 leap; };
struct T {
    s32 fn_00549f70(s32, s32, s16, s32);
    void fn_00768310(s32);
    void fn_00769380(s32, s32, s32, s32, s32, s32, s8, u16, s32);
    void fn_007698f0(s32, s32);
    void fn_007ec600(s32);
};

void T::fn_007ec600(s32 a1)
{
    u8 local_dt[8];
    s32 self = (s32)this;
    *(Words2 *)local_dt = *(Words2 *)&Date(30, 10, year_of((Date *)a1), -1);
    if (*(Date *)local_dt == *(Date *)a1) {
        ((T *)self)->fn_00769380(a1, *(s32 *)*(s32 *)(self + 4), -1, -1, -1, *(s32 *)g_009cf448, -1, 0, 17);
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf930, *(s32 *)(*(s32 *)(self + 4) + 8));
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf92c, *(s32 *)(*(s32 *)(self + 4) + 20));
    }
    ((T *)self)->fn_00768310(a1);
}
