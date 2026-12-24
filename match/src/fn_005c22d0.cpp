#include "match.h"
#include "classes.h"
void before() {}
struct Each69_fn_005a53c0 { u8 body[0x69]; ~Each69_fn_005a53c0() {} };

extern "C" u8 g_00ae2350[];
extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0068d040();
};
struct V0_0 {  virtual void call(s32); };

struct fn_0048c650 { virtual ~fn_0048c650(); };
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_005c22d0 : fn_0048c650 { u8 gap_4[0xa3]; Blank m_a7; u8 gap_a8[0x9]; Each69_fn_005a53c0 m_b1[127]; virtual ~fn_005c22d0(); virtual void fn_005c6b60(); virtual void fn_005a8f60(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005c2460(); virtual void fn_005c8a00(); virtual void fn_005c9650(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60_10(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0048c6a0(); virtual void fn_0048c6b0(); virtual void fn_0048c6c0(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0048c5f0(); virtual void fn_0048e1c0(); virtual void fn_005a53c0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_005b9430(); virtual void fn_005b9430_33(); virtual void fn_005dce00_34(); virtual void fn_0048ce90(); };
#pragma pack(pop)

fn_005c22d0::~fn_005c22d0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v13 = self + 278;
    v11 = 127;
    do {
        if (*(s32 *)(v13 - 101) != 0) {
            v12 = *(s32 *)v13;
            if (v12 != 0) {
                ((V0_0 *)v12)->call(1);
            }
        }
        v13 = v13 + 105;
        v11 = v11 - 1;
    } while (v11 != 0);
    v10 = *(s32 *)(self + 0x34d8);
    if (v10 != 0) {
        fn_009452ca(v10);
    }
    v9 = *(s32 *)(self + 0x34c8);
    if (v9 != 0) {
        ((T *)v9)->fn_0068d040();
        fn_00944c94(v9);
    }
    v8 = *(s32 *)(self + 0x34cc);
    if (v8 != 0) {
        ((T *)v8)->fn_0068d040();
        fn_00944c94(v8);
    }
    v7 = *(s32 *)(self + 0x34d0);
    if (v7 != 0) {
        ((T *)v7)->fn_0068d040();
        fn_00944c94(v7);
    }
    v6 = *(s32 *)(self + 0x34d4);
    if (v6 != 0) {
        ((T *)v6)->fn_0068d040();
        fn_00944c94(v6);
    }
    v5 = *(s32 *)(self + 0x34ec);
    if (v5 != 0) {
        fn_009452ca(v5);
    }
    v4 = *(s32 *)(self + 0x34fa);
    if (v4 != 0) {
        fn_009452ca(v4);
    }
    if (*(s32 *)(self + 0x34f6) != 0) {
        for (v2 = 0; v2 < *(s32 *)g_00ae2350; v2 = v2 + 1) {
            v3 = *(s32 *)(*(s32 *)(self + 0x34f6) + v2 * 4);
            if (v3 != 0) {
                ((T *)v3)->fn_0068d040();
                fn_00944c94(v3);
            }
        }
        fn_009452ca(*(s32 *)(self + 0x34f6));
    }
    v1 = *(s32 *)(self + 0x3502);
    if (v1 != 0) {
        fn_009452ca(v1);
    }
}
