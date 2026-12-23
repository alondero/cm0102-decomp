#include "match.h"

#pragma pack(push, 1)
struct P { u8 pad[115]; s8 a, b, c; };
#pragma pack(pop)
struct T {
    s32 fn_004a4850(s32);
    void fn_007f31c0(s32, s32, s8, s8, s8);
};

void T::fn_007f31c0(s32 a1, s32 a2, s8 a3, s8 a4, s8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    P *p = (P *)v1;
    if (*(s16 *)(self + 64) == 1999) {
        if (a4 == 10) {
            a4 = 9;
        }
        if (a5 == 10) {
            a5 = 10;
        }
    }
    p->a = a3;
    p->b = a4;
    p->c = a5;
}
