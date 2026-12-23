#include "match.h"

void fn_0093fa90(s32, s32);
void fn_00941760(s32, s32);
void fn_00943f30(s32, s32);
void fn_00944300(s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_005b1940();
};

void T::fn_005b1940()
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    v1 = *(s32 *)self;
    v9 = 0;
    if (*(s32 *)(v1 + 31) > 0) {
        v8 = 0;
        do {
            v10 = *(s32 *)(*(s32 *)(v1 + 27) + v8 * 4);
            v11 = *(s32 *)(v10 + 20);
            if (v11 != 0) {
                fn_00944c94(v11);
            }
            fn_00944c94(v10);
            v9 = v9 + 1;
            v8 = v9;
        } while (v8 < *(s32 *)(v1 + 31));
    }
    v7 = *(s32 *)(v1 + 27);
    if (v7 != 0) {
        fn_009452ca(v7);
    }
    v6 = *(s32 *)(v1 + 20);
    if (v6 != 0) {
        fn_0093fa90(v6, (u32)&local_4);
    }
    v5 = *(s32 *)(v1 + 16);
    if (v5 != 0) {
        fn_00943f30(v5, (u32)&local_4);
    }
    v4 = *(s32 *)(v1 + 12);
    if (v4 != 0) {
        fn_00941760(v4, (u32)&local_4);
    }
    v3 = *(s32 *)(v1 + 8);
    if (v3 != 0) {
        fn_00944300(v3);
    }
    v2 = *(s32 *)(v1 + 4);
    if (v2 != 0) {
        fn_00944c94(v2);
    }
    memset((s32 *)v1, 0, 35);
}
