#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma pack(push, 1)
struct Five { s32 a; s8 b; };
#pragma pack(pop)
struct Nib32 { s32 n : 4; };
struct Nib32u { u32 n : 4; };
inline s32 find_free(s32 self) {
    for (s32 i = 0; i < *(s32 *)(self + 16); i++) {
        if (((s32 *)*(s32 *)(self + 12))[i] == 0) return i;
    }
    return -1;
}
struct T {
    s32 m0, m1, m2; s32 *items; s32 count;
    s32 find_free() {
        s32 *p = items;
        for (s32 i = 0; i < count; i++, p++) {
            if (*p == 0) return i;
        }
        return -1;
    }
    Date fn_00417c10(s32);
    void fn_0068d2f0(s32);
    s32 fn_007875e0(s32);
    void fn_0084b580(s32, s32, s32);
    u32 fn_008be9d0(s32, s32, s32);
    s32 fn_008c6220(s32, s8, u8);
    void fn_008d6bf0(s32, s32);
    void fn_008e4610(s32, s32);
    void fn_008e5710();
};

u32 T::fn_008be9d0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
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
    if (a3 != 0) {
        *(s8 *)(a1 + 45) = 1;
        *(s8 *)(a2 + 45) = 1;
        ((T *)*(s32 *)(self + 2134))->fn_0084b580(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581, *(s32 *)a1);
    }
    v2 = *(s32 *)(a1 + 40);
    if (v2 == -1) {
        v15 = *(s32 *)(self + 16);
        if (*(s32 *)(self + 20) == v15) {
            v17 = *(s32 *)(self + 12);
            v14 = v15 + 50;
            *(s32 *)(self + 16) = v14;
            if (v17 != 0) {
                v16 = fn_00945667(v17, v14 * 4);
                *(s32 *)(self + 12) = v16;
                memset((s32 *)(v16 + *(s32 *)(self + 16) * 4 - 200), 0, 200);
            } else {
                *(s32 *)(self + 12) = fn_00945501(v14, 4);
            }
        }
        v2 = ((T *)self)->find_free();
        if (v2 == -1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1551);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
        }
        *(s32 *)(a1 + 40) = v2;
        *(s8 *)(a1 + 44) = 1;
    }
L14_l:;
    ;
    v11 = *(s32 *)(*(s32 *)(self + 12) + v2 * 4);
    if (v11 != 0) {
        ((T *)v11)->fn_008e5710();
        fn_00944c94(v11);
    } else {
        *(s32 *)(self + 20) += 1;
    }
    *(s32 *)(*(s32 *)(self + 12) + v2 * 4) = (s32)(u32)new fn_008e5680();
    v5 = *(s32 *)(*(s32 *)(self + 12) + v2 * 4);
    *(s32 *)v5 = *(s32 *)a2;
    *(s32 *)(v5 + 4) = *(s32 *)(a2 + 4);
    *(s32 *)(v5 + 8) = *(s32 *)(a2 + 8);
    *(s32 *)(v5 + 12) = *(s32 *)(a2 + 12);
    *(s8 *)(v5 + 16) = *(s8 *)(a2 + 16);
    *(s8 *)(v5 + 17) = *(s8 *)(a2 + 17);
    ((T *)(v5 + 18))->fn_00417c10(a2 + 18);
    *(s8 *)(v5 + 26) = *(s8 *)(a2 + 26);
    *(s32 *)(v5 + 27) = *(s32 *)(a2 + 27);
    *(s8 *)(v5 + 31) = *(s8 *)(a2 + 31);
    *(s32 *)(v5 + 32) = *(s32 *)(a2 + 32);
    *(s32 *)(v5 + 36) = *(s32 *)(a2 + 36);
    *(s32 *)(v5 + 40) = *(s32 *)(a2 + 40);
    *(s8 *)(v5 + 44) = *(s8 *)(a2 + 44);
    *(s8 *)(v5 + 45) = *(s8 *)(a2 + 45);
    *(s8 *)(v5 + 46) = *(s8 *)(a2 + 46);
    *(s8 *)(v5 + 47) = *(s8 *)(a2 + 47);
    *(s8 *)(v5 + 48) = ((s8)(*(s8 *)(a2 + 48) * 16) >> 4 ^ *(s8 *)(v5 + 48)) & 15 ^ *(s8 *)(v5 + 48);
    ((Nib32u *)(v5 + 49))->n = ((Nib32u *)(a2 + 49))->n;
    *(Five *)(v5 + 53) = *(Five *)(a2 + 53);
    *(Five *)(v5 + 58) = *(Five *)(a2 + 58);
    *(s8 *)(v5 + 63) = *(s8 *)(a2 + 63);
    *(s8 *)(v5 + 64) = *(s8 *)(a2 + 64);
    *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v2 * 4) + 32) = *(s32 *)(a1 + 32);
    *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v2 * 4) + 36) = *(s32 *)(self + 2138);
    *(s32 *)(self + 2138) += 1;
    if (*(s32 *)(a2 + 4) != 0) {
        *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v2 * 4) + 4) = (s32)(u32)new fn_0068d020();
        ((T *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v2 * 4) + 4))->fn_0068d2f0(*(s32 *)(a2 + 4));
    }
    if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)g_00ae23b4 + *(s32 *)(a2 + 8) * 581) != 0) {
        if (*(s8 *)(a1 + 31) == 1) {
            ((T *)self)->fn_008e4610(*(s32 *)(*(s32 *)(self + 12) + v2 * 4), a1);
            v1 = ((T *)self)->fn_008c6220(a1, 14, 0);
        } else {
            ((T *)self)->fn_008d6bf0(*(s32 *)(*(s32 *)(self + 12) + v2 * 4), a1);
            v1 = ((T *)self)->fn_008c6220(a1, 14, 0);
        }
    } else {
        v1 = ((T *)self)->fn_008c6220(a1, 2, 0);
    }
    return v1;
}
