#include "match.h"

extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00413410();
    void fn_0058e330();
    void fn_007682b0();
};

void T::fn_00413410()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (*(s32 *)(self + 8) != 0) {
        v6 = 0;
        do {
            v7 = *(s32 *)(v6 + *(s32 *)(self + 8));
            if (v7 != 0) {
                ((T *)v7)->fn_007682b0();
                fn_00944c94(v7);
            }
            v6 = v6 + 4;
        } while (v6 < 120);
        fn_009452ca(*(s32 *)(self + 8));
    }
    v5 = *(s32 *)self;
    if (v5 != 0) {
        ((T *)v5)->fn_0058e330();
        fn_00944c94(v5);
    }
    v4 = *(s32 *)(self + 4);
    if (v4 != 0) {
        ((T *)v4)->fn_0058e330();
        fn_00944c94(v4);
    }
    v3 = *(s32 *)(self + 16);
    if (v3 != 0) {
        ((T *)v3)->fn_0058e330();
        fn_00944c94(v3);
    }
    v2 = *(s32 *)(self + 12);
    if (v2 != 0) {
        ((T *)v2)->fn_0058e330();
        fn_00944c94(v2);
    }
    v1 = *(s32 *)(self + 20);
    if (v1 != 0) {
        fn_009452ca(v1);
    }
}
