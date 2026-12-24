#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8e998[];
extern "C" u8 g_00ad9c6c[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b74350[];
extern "C" u8 g_00de1d08[];
void fn_0053c190(s32, s32, s32, s32, s32);
s32 fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_004196a0(s32);
    void fn_004cca70(s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf6d0(s32);
    void fn_004d0b50(s32);
    void fn_00599920(s32);
    s32 fn_005a0590(s32);
    void fn_007c5fe0(s32, s32, s8, s8, s32, s32);
    void fn_00843e10(s32, s32, s32, u8);
    s16 fn_0085fa00();
    void fn_00896c60(s32, s32, s32, s32);
    u32 fn_008c1af0(s32, s32, s32, s32, s32);
    void fn_008c7e20(s32, s32);
    void fn_008cb4f0(s32);
    void fn_008cb590(s32);
    void fn_008cb630(s32);
};

u32 T::fn_008c1af0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_208[8];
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
    v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1);
    if (v1 == 0) {
        v12 = *(s32 *)(self + 2150);
        if (v12 == *(s32 *)(self + 2154)) {
            v13 = *(s32 *)(self + 2146);
            v11 = v12 + 100;
            *(s32 *)(self + 2150) = v11;
            if (v13 == 0) {
                *(s32 *)(self + 2146) = fn_00944e46(v11 * 37);
            } else {
                *(s32 *)(self + 2146) = fn_00945667(v13, v11 * 37);
            }
            if (*(s32 *)(self + 2146) == 0) {
                fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 3305, (u32)g_00a8e998);
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                return fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            }
        }
        v7 = *(s32 *)(self + 2154) * 37 + *(s32 *)(self + 2146);
        *(s32 *)(self + 2154) = *(s32 *)(self + 2154) + 1;
        v9 = -1;
        *(s32 *)(v7 + 16) = -1;
        if (a2 != 0) {
            v9 = *(s32 *)a2;
        }
        *(s32 *)(v7 + 20) = v9;
        ((T *)(v7 + 29))->fn_00417c10((u32)local_208, (u32)g_00ae2c90);
        *(s32 *)v7 = *(s32 *)a1;
        *(s32 *)(v7 + 4) = *(s32 *)(*(s32 *)(a1 + 4) + 51);
        *(s32 *)(v7 + 8) = *(s32 *)(*(s32 *)(a1 + 8) + 51);
        *(s32 *)(v7 + 12) = *(s32 *)(*(s32 *)(a1 + 12) + 51);
        if (a5 != 0) {
            *(s8 *)(v7 + 28) = 5;
        } else {
            *(s8 *)(v7 + 28) = 3;
        }
        *(s32 *)(v7 + 24) = 0;
        if (a5 == 0) {
            if (*(s32 *)(a1 + 97) != 0) {
                ((T *)*(s32 *)g_00b74350)->fn_007c5fe0(a1, 0, 0, -1, a3, 0);
            }
            if (a2 != 0) {
                v6 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
                if (a4 == -1) {
                    if (v6 != 0 && ((Bits0_6 *)(v6 + 53))->field == 2) {
                        a4 = ((T *)v6)->fn_0085fa00() * *(s32 *)(v6 + 12) / 7;
                    } else {
                        a4 = 0;
                    }
                }
                ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(a2))->fn_00599920(a4);
                ((T *)*(s32 *)(self + 2134))->fn_00843e10(a1, a2, 4, 2);
                v5 = *(s32 *)(a1 + 57);
                if (v5 != 0) {
                    ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v5, a1, 1, 1);
                    ((T *)*(s32 *)g_00de1d08)->fn_00896c60(*(s32 *)(a1 + 57), a1, 0, 1);
                    fn_0053c190(*(s32 *)(a1 + 57), a1, 0, 1, 0);
                }
                ((T *)(a1 + 62))->fn_00417c10((u32)local_208, (u32)g_00ae2c90);
            }
            if (club_of(a1) != 0) {
                v2 = club_of(a1);
                ((T *)*(s32 *)g_00ae1050)->fn_004cca70(a1, v2);
            }
            ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(a1);
            *(s32 *)(a1 + 82) = 0;
            *(s8 *)(a1 + 109) = 0;
            ((T *)self)->fn_008cb4f0(a1);
            ((T *)self)->fn_008cb590(a1);
            ((T *)self)->fn_008cb630(a1);
            ((T *)self)->fn_008c7e20(a1, 0);
            return ((T *)*(s32 *)g_00ad9c6c)->fn_004196a0(a1);
        }
        return a5;
    }
    return v1;
}
