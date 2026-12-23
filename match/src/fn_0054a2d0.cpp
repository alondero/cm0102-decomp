#include "match.h"
#include "classes.h"
void before() {}

struct T {
    Date fn_00417c10(s32);
    s32 fn_0054a2d0(s32, s32);
    Date fn_0054c8e0(s32);
};

s32 T::fn_0054a2d0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    { s32 y = *(u16 *)(self + 2) - 1600; v5 = y / 400 + y * 365 - y / 100 + y / 4 + *(s16 *)self; }
    if (*(s32 *)(self + 4) != 0) {
        v5 = v5 - 1;
    }
    v4 = v5 % 7;
    if ((s16)v4 > 0) {
        v4 = v4 - 1;
    } else {
        if ((s16)v4 == 0) {
            v4 = 6;
        }
    }
    ((T *)a2)->fn_00417c10(self);
    if ((s16)v4 != (s16)a1) {
        v3 = v4 - a1;
        if ((s16)v3 < 0) {
            if ((s16)v3 < -3) {
                v3 = v3 + 7;
            }
            ;
            ;
            a1 = (u32)&(((T *)a2)->fn_00417c10((u32)&(((T *)a2)->fn_0054c8e0(v3))));
        } else {
            if ((s16)v3 > 3) {
                v3 = v3 - 7;
            }
            ;
            ;
            a1 = (u32)&(((T *)a2)->fn_00417c10((u32)&(((T *)a2)->fn_0054c8e0(v3))));
        }
    }
    return a1;
}
