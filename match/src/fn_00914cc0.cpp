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
struct fn_00914cc0 : fn_00518690 { virtual ~fn_00914cc0(); virtual void fn_0051a150(); virtual void fn_00915ff0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_00915e40(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00917aa0(); virtual void fn_00917cd0(); virtual void fn_00917060(); virtual void fn_00915fe0(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00916af0(); virtual void fn_00914de0(); virtual void fn_00519690(); virtual void fn_00915710(); virtual void fn_009159b0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_00917db0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00918040(); virtual void fn_00583470_27(); virtual void fn_00911b80(); virtual void fn_00920260(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00914cc0::~fn_00914cc0()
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
    s32 v9;
    v9 = *(s32 *)(self + 167);
    if (v9 != 0) {
        fn_009452ca(v9);
    }
    v8 = *(s32 *)(self + 163);
    if (v8 != 0) {
        fn_009452ca(v8);
    }
    if (*(s32 *)(self + 173) != 0) {
        for (v6 = 0; v6 < *(s16 *)(self + 60); v6 = v6 + 1) {
            v7 = *(s32 *)(*(s32 *)(self + 173) + v6 * 4);
            if (v7 != 0) {
                fn_009452ca(v7);
            }
        }
        fn_009452ca(*(s32 *)(self + 173));
    }
    for (v4 = 0; v4 <= *(s32 *)(self + 48); v4 = v4 + 1) {
        v5 = *(s32 *)(*(s32 *)(self + 12) + v4 * 4);
        if (v5 != 0) {
            ((V0_0 *)v5)->call(1);
        }
    }
    v3 = *(s32 *)(self + 12);
    if (v3 != 0) {
        fn_009452ca(v3);
        *(s32 *)(self + 12) = 0;
    }
    v2 = *(s32 *)(self + 178);
    if (v2 != 0) {
        fn_009452ca(v2);
    }
    v1 = *(s32 *)(self + 8);
    if (v1 != 0) {
        ((T *)v1)->fn_0049f450();
        fn_00944c94(v1);
    }
}
