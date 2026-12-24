#include "match.h"
#include "classes.h"
void before() {}
struct Eache_fn_0068d040 { u8 body[0xe]; ~Eache_fn_0068d040(); };

extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0068d040();
    void fn_00839d90();
    void fn_008e5710();
    void fn_008e8540();
};

struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_008bbe20 { u8 gap_0[0x18]; Eache_fn_0068d040 m_18[150]; u8 gap_84c[0x1]; Blank m_84d; u8 gap_84e[0x24]; List m_872; u8 gap_880[0xac]; List m_92c; ~fn_008bbe20(); };
#pragma pack(pop)

fn_008bbe20::~fn_008bbe20()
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
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    if (*(s32 *)self != 0) {
        for (v17 = 0; v17 < *(s32 *)(self + 4); v17 = v17 + 1) {
            v18 = *(s32 *)(*(s32 *)self + v17 * 4);
            if (v18 != 0) {
                ((T *)v18)->fn_008e5710();
                fn_00944c94(v18);
            }
        }
        fn_009452ca(*(s32 *)self);
    }
    if (*(s32 *)(self + 12) != 0) {
        for (v15 = 0; v15 < *(s32 *)(self + 16); v15 = v15 + 1) {
            v16 = *(s32 *)(*(s32 *)(self + 12) + v15 * 4);
            if (v16 != 0) {
                ((T *)v16)->fn_008e5710();
                fn_00944c94(v16);
            }
        }
        fn_009452ca(*(s32 *)(self + 12));
    }
    v14 = *(s32 *)(self + 2146);
    if (v14 != 0) {
        fn_009452ca(v14);
    }
    v13 = *(s32 *)(self + 2134);
    if (v13 != 0) {
        ((T *)v13)->fn_00839d90();
        fn_00944c94(v13);
    }
    v12 = *(s32 *)(self + 2158);
    if (v12 != 0) {
        fn_009452ca(v12);
    }
    v11 = *(s32 *)(self + 2332);
    if (v11 != 0) {
        fn_009452ca(v11);
    }
    v10 = *(s32 *)(self + 2176);
    if (v10 != 0) {
        fn_009452ca(v10);
    }
    v9 = *(s32 *)(self + 2188);
    if (v9 != 0) {
        fn_009452ca(v9);
    }
    v8 = *(s32 *)(self + 2200);
    if (v8 != 0) {
        fn_009452ca(v8);
    }
    v7 = *(s32 *)(self + 2336);
    if (v7 != 0) {
        fn_009452ca(v7);
    }
    v6 = self + 2220;
    v4 = 28;
    do {
        v5 = *(s32 *)v6;
        if (v5 != 0) {
            ((T *)v5)->fn_008e8540();
            fn_00944c94(v5);
        }
        v6 = v6 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    v3 = *(s32 *)(self + 2212);
    if (v3 != 0) {
        fn_009452ca(v3);
    }
    v2 = *(s32 *)(self + 2362);
    if (v2 != 0) {
        fn_009452ca(v2);
    }
    v1 = *(s32 *)(self + 2374);
    if (v1 != 0) {
        ((T *)v1)->fn_0068d040();
        fn_00944c94(v1);
    }
}
