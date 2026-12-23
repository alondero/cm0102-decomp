#include "match.h"
struct Date { s16 day, year; s32 leap; Date(); Date(s16 d, s16 y); };
struct DateD : Date { DateD() : Date() {} DateD fn_00417c10(const Date &o); ~DateD() {} };
void before() {}

extern "C" void fn_009452ca(s32);
struct T {
    u32 fn_0048f340(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_0048f340(s32 a1)
{
    s32 self = (s32)this;
    s16 local_2c;
    s16 local_2a;
    s32 local_28;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *&local_28 = 0;
    DateD o_frame_0;
    v2 = ((V3c_0 *)self)->call(-1, (u32)&local_2a, (u32)&local_2c, (u32)&local_28);
    if (v2 != 0) {
        if (*&local_28 != 0) {
            ;
            ;
            o_frame_0.fn_00417c10(Date(*(s16 *)v2, (s16)(*(s16 *)(v2 + 2) + *(s16 *)(self + 64))));
        } else {
            ;
            ;
            o_frame_0.fn_00417c10(Date(*(s16 *)(v2 + 3), (s16)(*(s8 *)(v2 + 5) + *(s16 *)(self + 64))));
        }
        fn_009452ca(v2);
    }
    *(Date *)a1 = o_frame_0;
    return a1;
}
