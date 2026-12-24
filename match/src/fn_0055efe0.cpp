#include "match.h"
#include "classes.h"
void before() {}
struct Each18c_fn_0055f1b0 { u8 body[0x18c]; ~Each18c_fn_0055f1b0(); };
struct Eachbf1_fn_0055f1a0 { u8 body[0xbf1]; ~Eachbf1_fn_0055f1a0(); };

extern "C" u8 g_00ae2918[];
extern "C" u8 g_00ae291c[];
extern "C" u8 g_00ae2a24[];
void fn_005e42b0(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_004031a0();
    void fn_005eef00();
};

#pragma pack(push, 1)
struct fn_0055efe0 { u8 gap_0[0x4]; Eachbf1_fn_0055f1a0 m_4[250]; Each18c_fn_0055f1b0 m_ba95e[1200]; ~fn_0055efe0(); };
#pragma pack(pop)

fn_0055efe0::~fn_0055efe0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    v8 = *(s32 *)(self + 0x12f529);
    if (v8 != 0) {
        v10 = 0;
        if (*(s32 *)(v8 + 4) > 0) {
            v9 = 0;
            do {
                fn_009452ca(*(s32 *)(*(s32 *)v8 + v9 * 4));
                v8 = *(s32 *)(self + 0x12f529);
                v10 = v10 + 1;
                v9 = v10;
            } while (v9 < *(s32 *)(v8 + 4));
        }
        fn_009452ca(*(s32 *)*(s32 *)(self + 0x12f529));
        *(s32 *)(self + 0x12f529) = 0;
    }
    v7 = *(s32 *)g_00ae2918;
    if (v7 != 0) {
        fn_009452ca(v7);
        *(s32 *)g_00ae2918 = 0;
    }
    for (v6 = 0; v6 < *(s16 *)(self + 0x12e99e); v6 = v6 + 1) {
        ((T *)(v6 * 3057 + self + 4))->fn_004031a0();
    }
    for (v5 = 0; v5 < *(s16 *)(self + 0x12e9a0); v5 = v5 + 1) {
        ((T *)(self + v5 * 396 + 0xba95e))->fn_005eef00();
    }
    v4 = *(s32 *)(self + 0x12f521);
    *(s16 *)(self + 0x12e99e) = 0;
    *(s16 *)(self + 0x12e9a0) = 0;
    if (v4 != 0) {
        fn_005e42b0(v4);
        *(s32 *)(self + 0x12f521) = 0;
    }
    v3 = *(s32 *)(self + 0x12f521);
    if (v3 != 0) {
        fn_005e42b0(v3);
        *(s32 *)(self + 0x12f521) = 0;
    }
    v2 = *(s32 *)(self + 0x12f525);
    if (v2 != 0) {
        fn_005e42b0(v2);
        *(s32 *)(self + 0x12f525) = 0;
    }
    v1 = *(s32 *)g_00ae2a24;
    if (v1 != 0 && *(s16 *)g_00ae291c <= 0) {
        fn_005e42b0(v1);
        *(s32 *)g_00ae2a24 = 0;
        *(s16 *)g_00ae291c = 0;
    }
}
