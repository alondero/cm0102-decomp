#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00adae10[];
extern "C" u8 g_00adae14[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004ad1a0();
struct T {
    void fn_00448110(s32);
    void fn_00451570(s32);
    void fn_00497910(s32);
    void fn_004a1f40(s32);
    void fn_004a1f70(s32);
    void fn_004a1fb0(s32);
    void fn_004a2050(s32);
    double fn_004a2ec0(s32, s8);
    s32 fn_004ab0c0(s32);
    void fn_004ab5b0(s32);
    void fn_004ab5d0(s32);
    void fn_004ab5f0(s32);
    void fn_004ad7f0();
    s32 fn_0058f120(s32, s32);
    s32 fn_0068d1d0();
};

#pragma pack(push, 1)
struct A { u8 x[31]; A &operator=(const A &o) { ((T *)this)->fn_00448110((s32)&o); return *this; } };
struct B { u8 x[24]; B &operator=(const B &o) { ((T *)this)->fn_004ab5d0((s32)&o); return *this; } };
struct C { u8 x[31]; C &operator=(const C &o) { ((T *)this)->fn_004a1f40((s32)&o); return *this; } };
struct D { u8 x[56]; D &operator=(const D &o) { ((T *)this)->fn_00451570((s32)&o); return *this; } };
struct F { u8 x[35]; F &operator=(const F &o) { ((T *)this)->fn_004a2050((s32)&o); return *this; } };
struct G { u8 x[32]; G &operator=(const G &o) { ((T *)this)->fn_004a1f70((s32)&o); return *this; } };
struct H { u8 x[63]; H &operator=(const H &o) { ((T *)this)->fn_004a1fb0((s32)&o); return *this; } };
struct P { u8 x[35]; P &operator=(const P &o) { ((T *)this)->fn_004ab5b0((s32)&o); return *this; } };
struct H5 { s32 a; s8 b; };
struct S10 { s32 a, b; s16 c; };
struct R1 {
    H5 h; s32 w0, w1, w2, w3, w4, w5, w6, w7; s32 p; A a1; s32 q; A a2;
    S10 s; A a3, a4; B b0, b1, b2, b3; C c0; D d0; C c1; F f0; C c2; G g0; H h0, h1;
};
struct R2 {
    H5 h; s32 w0, w1, w2, w3, w4, w5, w6, w7; P p1; P p2;
    S10 s; A a3, a4; B b0, b1, b2, b3; C c0; D d0; C c1; F f0; C c2; G g0; H h0, h1;
};
#pragma pack(pop)

s32 T::fn_004ab0c0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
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
    *(s32 *)a1 = 0;
    v1 = fn_00944e46(0x4b8fc);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1715);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v12 = self + 38;
    *(s16 *)(*(s32 *)a1 * 619 + v1) = 0;
    v11 = *(s32 *)a1 * 619 + v1 + 2;
    *(R1 *)v11 = *(R1 *)v12;
    *(s32 *)a1 += 1;
    if (*(s32 *)(self + 762) == -1 && *(s32 *)(self + 12) != 0) {
        if (*(s8 *)(self + 24) != 2) {
            *(s8 *)(self + 24) = 2;
            *(s32 *)g_00adae10 = self;
            fn_00945333(*(s32 *)(self + 12), *(s32 *)(self + 20), 118, (u32)fn_004ad1a0);
        }
        v10 = *(s32 *)(self + 12);
        *(s32 *)(self + 762) = (s32)((T *)self)->fn_004a2ec0(v10, 2);
        *(s32 *)(self + 766) = *(s32 *)v10;
        *(s16 *)(self + 770) = 0;
    }
    if (*(float *)(self + 1048) == -1.0) {
        ((T *)self)->fn_004ad7f0();
    }
    v7 = self + 655;
    *(s16 *)(*(s32 *)a1 * 619 + v1) = *(s16 *)(*(s32 *)(self + 1282) + 64);
    v6 = *(s32 *)a1 * 619 + v1 + 2;
    *(R2 *)v6 = *(R2 *)v7;
    *(s32 *)a1 += 1;
    v2 = ((T *)*(s32 *)g_00adae14)->fn_0058f120(*(s32 *)(self + 1272), *(s32 *)(self + 1276));
    if (v2 != 0) {
        *(s32 *)(v2 + 10) = *(s32 *)(v2 + 6);
        while ((v3 = ((T *)v2)->fn_0068d1d0()) != 0) {
            v5 = *(s32 *)a1;
            if (v5 == 500) {
                break;
            }
            v4 = v5 * 619 + v1;
            *(s32 *)a1 = v5 + 1;
            *(s16 *)v4 = *(s16 *)v3;
            ((T *)(v4 + 2))->fn_004ab5f0(v3 + 2);
        }
        ((T *)v2)->fn_00497910(1);
    }
    return v1;
}
