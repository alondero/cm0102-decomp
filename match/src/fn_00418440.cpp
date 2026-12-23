#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u32 fn_00418440(s32);
    s8 fn_00418670(s32);
    void fn_0068d040();
};

u32 T::fn_00418440(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[12];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    *(s32 *)(self + 12) = 0;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 8) = 0;
    if (a1 != 0) {
        if (((T *)self)->fn_00418670(a1) != 0) {
            return self;
        }
        v13 = *(s32 *)(self + 12);
        if (v13 != 0) {
            fn_009452ca(v13);
            *(s32 *)(self + 12) = 0;
        }
        v12 = *(s32 *)self;
        if (v12 != 0) {
            ((T *)v12)->fn_0068d040();
            fn_00944c94(v12);
            *(s32 *)self = 0;
        }
        *(s32 *)(self + 12) = fn_00945501(*(s32 *)g_00ae2364, 1);
        *(s32 *)self = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 4) = (s32)(u32)new fn_0068d020();
        v1 = (u32)new fn_0068d020();
    } else {
        *(s32 *)(self + 12) = fn_00945501(*(s32 *)g_00ae2364, 1);
        *(s32 *)self = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 4) = (s32)(u32)new fn_0068d020();
        v1 = (u32)new fn_0068d020();
    }
L23_l:;
    ;
    *(s32 *)(self + 8) = v1;
    v1 = 0;
    return self;
}
