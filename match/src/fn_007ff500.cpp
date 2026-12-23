#include "match.h"
#include "classes.h"
void before() {}

extern "C" void fn_00944c94(s32);
struct S { s32 x, y; };
void fn_007ff630();
void fn_007ff7b0();
struct fn_0077a7d0 {
    u8 body[0xc3e54];
    fn_0077a7d0(S *, void *, void *);
    void fn_0077a890();
    ~fn_0077a7d0() { fn_0077a890(); }
};
struct T {
    void fn_007fc690();
    s32 fn_007ff500(s32 a, s32 b);
};

s32 T::fn_007ff500(s32 a, s32 b)
{
    s32 self = (s32)this;
    *(s32 *)(self + 0x2627a0) = a;
    *(s32 *)(self + 0x2627a4) = b;
    if (*(s32 *)(self + 0x3840) != 0) {
        fn_007fc690();
        delete *(fn_0077a7d0 **)(self + 0x3840);
        *(s32 *)(self + 0x3840) = 0;
    }
    *(fn_0077a7d0 **)(self + 0x3840) = new fn_0077a7d0((S *)&a, (void *)fn_007ff630, (void *)fn_007ff7b0);
    if (a == 0) {
        delete *(fn_0077a7d0 **)(self + 0x3840);
        *(s32 *)(self + 0x3840) = 0;
    }
    return a;
}
