#include "match.h"
#include "classes.h"
void before() {}

extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0058e330();
    void fn_007e7860();
};

#pragma pack(push, 1)
struct fn_00555790 { u8 gap_0[0x1c]; List m_1c; ~fn_00555790(); };
#pragma pack(pop)

fn_00555790::~fn_00555790()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v8 = *(s32 *)(self + 4);
    if (v8 != 0) {
        fn_009452ca(v8);
    }
    v7 = *(s32 *)(self + 12);
    if (v7 != 0) {
        fn_009452ca(v7);
    }
    v6 = *(s32 *)(self + 20);
    if (v6 != 0) {
        fn_009452ca(v6);
    }
    v5 = 0;
    v3 = 43;
    do {
        v4 = *(s32 *)(v5 * 4 + *(s32 *)self);
        if (v4 != 0) {
            ((T *)v4)->fn_007e7860();
            fn_00944c94(v4);
        }
        v5++;
        v3 = v3 - 1;
    } while (v3 != 0);
    v2 = *(s32 *)self;
    if (v2 != 0) {
        fn_009452ca(v2);
    }
    v1 = *(s32 *)(self + 24);
    if (v1 != 0) {
        ((T *)v1)->fn_0058e330();
        fn_00944c94(v1);
    }
}
