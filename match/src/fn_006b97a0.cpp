#include "match.h"
#include "classes.h"
void before() {}
struct Eachd0_fn_006dbb10 { u8 body[0xd0]; ~Eachd0_fn_006dbb10(); };
struct Each1be_fn_006ebd60 { u8 body[0x1be]; ~Each1be_fn_006ebd60(); };
struct Each18e3_fn_005a53c0 { u8 body[0x18e3]; ~Each18e3_fn_005a53c0() {} };

extern "C" void fn_00944c94(s32);
struct T {
    void fn_005a8f60();
    void fn_0068d040();
};

struct fn_005a8f60 { u8 body[1]; fn_005a8f60() {} ~fn_005a8f60(); };
#pragma pack(push, 1)
struct fn_006b97a0 { u8 gap_0[0x4796]; Each1be_fn_006ebd60 m_4796[40]; u8 gap_8d46[0x2ec]; Eachd0_fn_006dbb10 m_9032[2]; u8 gap_91d2[0x10]; Each18e3_fn_005a53c0 m_91e2[2]; Each18e3_fn_005a53c0 m_c3a8[2]; u8 gap_f56e[0x44]; fn_005a8f60 m_f5b2; ~fn_006b97a0(); };
#pragma pack(pop)

fn_006b97a0::~fn_006b97a0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    if (*(s8 *)(self + 0x8e9d) != 0) {
        v2 = *(s32 *)(self + 0x8f7a);
        if (v2 != 0) {
            ((T *)v2)->fn_005a8f60();
            fn_00944c94(v2);
            *(s32 *)(self + 0x8f7a) = 0;
            *(s8 *)(self + 0x8e9d) = 0;
        }
    }
    v1 = *(s32 *)(self + 0x478e);
    if (v1 != 0) {
        ((T *)v1)->fn_0068d040();
        fn_00944c94(v1);
        *(s32 *)(self + 0x478e) = 0;
    }
}
