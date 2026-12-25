#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00adae14;
extern "C" s32 g_00adae18;
extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0058e330();
    void fn_005a53c0();
};

struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_0049f450 { u8 gap_0[0x26]; Blank m_26; u8 gap_27[0x268]; Blank m_28f; ~fn_0049f450(); };
#pragma pack(pop)

fn_0049f450::~fn_0049f450()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)(self + 12);
    if (v4 != 0) {
        fn_009452ca(v4);
        *(s32 *)(self + 12) = 0;
        *(s32 *)(self + 16) = 0;
        *(s32 *)(self + 20) = 0;
        *(s8 *)(self + 24) = -2;
    }
    v3 = *(s32 *)(self + 25);
    if (v3 != 0) {
        fn_009452ca(v3);
        *(s32 *)(self + 25) = 0;
        *(s32 *)(self + 29) = 0;
        *(s32 *)(self + 33) = 0;
        *(s8 *)(self + 37) = -2;
    }
    if (g_00adae18 == 1) {
        v2 = g_00adae14;
        if (v2 != 0) {
            ((T *)v2)->fn_0058e330();
            fn_00944c94(v2);
            g_00adae14 = 0;
        }
    }
    v1 = *(s32 *)self;
    if (v1 != 0) {
        fn_009452ca(v1);
        *(s32 *)self = 0;
    }
    g_00adae18 -= 1;
    ((T *)(self + 906))->fn_005a53c0();
    ((T *)(self + 882))->fn_005a53c0();
    ((T *)(self + 858))->fn_005a53c0();
    ((T *)(self + 834))->fn_005a53c0();
    ((T *)(self + 289))->fn_005a53c0();
    ((T *)(self + 265))->fn_005a53c0();
    ((T *)(self + 241))->fn_005a53c0();
    ((T *)(self + 217))->fn_005a53c0();
}
