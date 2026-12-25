#include "match.h"
#include "classes.h"
void before() {}

extern "C" void fn_00944c94(s32);
struct T {
    void fn_0068d040();
    void fn_0068d1f0(s32);
};

struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_008e5710 { u8 gap_0[0x12]; Blank m_12; ~fn_008e5710(); };
#pragma pack(pop)

fn_008e5710::~fn_008e5710()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    v2 = *(s32 *)self;
    if (v2 != 0) {
        if (*(s16 *)v2 == 1) {
            if (v2 != 0) {
                ((T *)v2)->fn_0068d040();
                fn_00944c94(v2);
            }
        } else {
            ((T *)v2)->fn_0068d1f0(self + 32);
        }
    }
    v1 = *(s32 *)(self + 4);
    if (v1 != 0) {
        ((T *)v1)->fn_0068d040();
        fn_00944c94(v1);
    }
}
