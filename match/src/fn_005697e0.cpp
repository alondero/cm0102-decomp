#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u32 fn_005697e0(s32);
    s8 fn_00569910(s32);
    void fn_0068d040();
};

u32 T::fn_005697e0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[12];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s32 *)(self + 4) = 0;
    *(s32 *)self = 0;
    if (a1 != 0) {
        if (((T *)self)->fn_00569910(a1) != 0) {
            return self;
        }
        v5 = *(s32 *)(self + 4);
        if (v5 != 0) {
            fn_009452ca(v5);
            *(s32 *)(self + 4) = 0;
        }
        v4 = *(s32 *)self;
        if (v4 != 0) {
            ((T *)v4)->fn_0068d040();
            fn_00944c94(v4);
            *(s32 *)self = 0;
        }
        *(s32 *)(self + 4) = fn_00945501(*(s32 *)g_00ae2364, 1);
        v1 = (u32)new fn_0068d020();
    } else {
        *(s32 *)(self + 4) = fn_00945501(*(s32 *)g_00ae2364, 1);
        v1 = (u32)new fn_0068d020();
    }
L11_l:;
    ;
    *(s32 *)self = v1;
    v1 = 0;
    return self;
}
