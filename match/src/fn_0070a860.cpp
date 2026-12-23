#include "match.h"

struct T {
    void fn_006d6f70(u16, s8 *, s8, u8, s8, s8, u32);
    void fn_0070a860(u32, u32, u32, u32);
};

void T::fn_0070a860(u32 param_2, u32 param_3, u32 param_4, u32 param_5)
{
    s8 *param_1 = (s8 *)this;
    ((T *)param_1)->fn_006d6f70((u16)param_2, (s8 *)param_3, (s8)-1, (u8)param_4, (s8)-1, (s8)-1, param_5);
}
