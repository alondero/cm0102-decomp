#include "match.h"
#include "classes.h"
void before() {}

extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0049f450();
};
struct V0_0 {  virtual void call(s32); };

struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0090f4f0 : fn_00518690 { virtual ~fn_0090f4f0(); virtual void fn_0051a150(); virtual void fn_00910410(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00910f00(); virtual void fn_00911110(); virtual void fn_00910920(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00910260(); virtual void fn_0090f600(); virtual void fn_00519690(); virtual void fn_0090fbf0(); virtual void fn_0090fe00(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_009111d0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_009115a0(); virtual void fn_00583470_27(); virtual void fn_00911b80(); virtual void fn_00911ba0(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0090f4f0::~fn_0090f4f0()
{
    s32 self = (s32)this;
    u8 frame[12];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v8 = *(s32 *)(self + 167);
    if (v8 != 0) {
        fn_009452ca(v8);
    }
    v7 = *(s32 *)(self + 163);
    if (v7 != 0) {
        fn_009452ca(v7);
    }
    if (*(s32 *)(self + 173) != 0) {
        for (v5 = 0; v5 < *(s16 *)(self + 60); v5 = v5 + 1) {
            v6 = *(s32 *)(*(s32 *)(self + 173) + v5 * 4);
            if (v6 != 0) {
                fn_009452ca(v6);
            }
        }
        fn_009452ca(*(s32 *)(self + 173));
    }
    for (v3 = 0; v3 <= *(s32 *)(self + 48); v3 = v3 + 1) {
        v4 = *(s32 *)(*(s32 *)(self + 12) + v3 * 4);
        if (v4 != 0) {
            ((V0_0 *)v4)->call(1);
        }
    }
    v2 = *(s32 *)(self + 12);
    if (v2 != 0) {
        fn_009452ca(v2);
        *(s32 *)(self + 12) = 0;
    }
    v1 = *(s32 *)(self + 8);
    if (v1 != 0) {
        ((T *)v1)->fn_0049f450();
        fn_00944c94(v1);
    }
    fn_009452ca(*(s32 *)(self + 178));
}
