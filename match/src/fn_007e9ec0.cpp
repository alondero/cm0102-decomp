#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
struct T {
    void fn_0051f890(s32, s32);
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_007e9ec0(s32, s32);
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s8 call(); };
struct V8_1 { virtual void v0(); virtual void v1(); virtual void call(); };

void T::fn_007e9ec0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    if (a2 != 0 && ((Vc_0 *)self)->call() != 0) {
        *(Words2 *)local_10 = *(Words2 *)&Date(1, 5, year_of((Date *)a1), -1);

        if (*(Date *)local_10 == *(Date *)a1) {
            ((V8_1 *)self)->call();
        }
    }
    ((T *)self)->fn_0051f890(a1, a2);
}
