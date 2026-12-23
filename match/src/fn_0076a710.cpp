#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0058cf20();
    void fn_0068d040();
};

#pragma pack(push, 1)
struct fn_0076a710 { u8 gap_0[0x28]; List m_28; ~fn_0076a710(); };
#pragma pack(pop)

fn_0076a710::~fn_0076a710()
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
    s32 v10;
    s32 v11;
    v11 = *(s32 *)(self + 28);
    if (v11 != 0) {
        ((T *)v11)->fn_0058cf20();
        fn_00944c94(v11);
    }
    v10 = *(s32 *)self;
    if (v10 != 0) {
        ((T *)v10)->fn_0068d040();
        fn_00944c94(v10);
    }
    v9 = *(s32 *)(self + 4);
    if (v9 != 0) {
        fn_009452ca(v9);
    }
    v8 = *(s32 *)(self + 8);
    if (v8 != 0) {
        fn_009452ca(v8);
    }
    v7 = *(s32 *)(self + 12);
    if (v7 != 0) {
        fn_009452ca(v7);
    }
    v6 = *(s32 *)(self + 16);
    if (v6 != 0) {
        fn_009452ca(v6);
    }
    if (*(s32 *)(self + 32) != 0) {
        v3 = 0;
        if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
            v5 = 0;
            do {
                v4 = *(s32 *)(*(s32 *)(self + 32) + v5);
                if (v4 != 0) {
                    fn_009452ca(v4);
                }
                v3 = v3 + 1;
                v5 = v5 + 6;
            } while (v3 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
        }
        fn_009452ca(*(s32 *)(self + 32));
    }
    v2 = *(s32 *)(self + 36);
    if (v2 != 0) {
        fn_009452ca(v2);
    }
    v1 = *(s32 *)(self + 54);
    if (v1 != 0) {
        fn_009452ca(v1);
    }
}
