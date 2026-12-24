#include "match.h"
#include "classes.h"
void before() {}

extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0049f450();
};

struct fn_00518690 { virtual ~fn_00518690(); };
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_00765ea0 : fn_00518690 { u8 gap_4[0xae]; Blank m_b2; virtual ~fn_00765ea0(); virtual void fn_0051a150(); virtual void fn_00518780(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00766380(); virtual void fn_007664c0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00765f70(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00765ea0::~fn_00765ea0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)(self + 167);
    if (v5 != 0) {
        fn_009452ca(v5);
    }
    v4 = *(s32 *)(self + 163);
    if (v4 != 0) {
        fn_009452ca(v4);
    }
    if (*(s32 *)(self + 173) != 0) {
        for (v2 = 0; v2 < *(s16 *)(self + 60); v2 = v2 + 1) {
            v3 = *(s32 *)(*(s32 *)(self + 173) + v2 * 4);
            if (v3 != 0) {
                fn_009452ca(v3);
            }
        }
        fn_009452ca(*(s32 *)(self + 173));
    }
    v1 = *(s32 *)(self + 8);
    if (v1 != 0) {
        ((T *)v1)->fn_0049f450();
        fn_00944c94(v1);
    }
}
