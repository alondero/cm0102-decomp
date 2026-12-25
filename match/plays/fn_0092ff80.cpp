#include "match.h"
#include "classes.h"
void before() {}

extern "C" void fn_00944c94(s32);
struct T {
    void fn_0058e330();
};

struct fn_00412ef0 { virtual ~fn_00412ef0(); };
#pragma pack(push, 1)
struct fn_0092ff80 : fn_00412ef0 { virtual ~fn_0092ff80(); virtual void fn_009301f0(); virtual void fn_005a53c0(); virtual void fn_00930880(); };
#pragma pack(pop)

fn_0092ff80::~fn_0092ff80()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    v1 = *(s32 *)(self + 31);
    if (v1 != 0) {
        ((T *)v1)->fn_0058e330();
        fn_00944c94(v1);
    }
}
