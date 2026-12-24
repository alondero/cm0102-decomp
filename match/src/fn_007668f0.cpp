#include "match.h"
#include "classes.h"
void before() {}

extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0049f450();
    void fn_00687970(s32);
};

struct fn_00682300 { virtual ~fn_00682300(); };
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_007668f0 : fn_00682300 { u8 gap_4[0xea]; Blank m_ee; virtual ~fn_007668f0(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00766cf0(); virtual void fn_00766d90(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00766970(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00766db0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_007668f0::~fn_007668f0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    ((T *)self)->fn_00687970(0);
    v2 = *(s32 *)(self + 186);
    if (v2 != 0) {
        fn_009452ca(v2);
    }
    v1 = *(s32 *)(self + 8);
    if (v1 != 0) {
        ((T *)v1)->fn_0049f450();
        fn_00944c94(v1);
    }
}
