#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009c80f4[];
extern "C" u8 g_009c8134[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00dd7140[];
extern "C" u8 g_00dd7144[];
void fn_0053dba0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00946ebb(s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00417c10(s32, s32);
};

u32 fn_00591f80(s32 a1)
{
    char name[100];
    s32 local_68;
    s32 i;
    s32 first;
    s32 p;
    *(s8 *)a1 = 0;
    *(s8 *)(a1 + 1000) = 0;
    first = 1;
    for (i = 35, p = (u32)g_00b63d60; i != 0; i--, p += 72) {
        s32 staff = *(s32 *)p;
        if (staff != 0 && (s8)(*(s8 *)(staff + 284) & 2) != 0) {
            if (first != 0) {
                fn_00944c9f((u32)name, staff + 56);
                first = 0;
            } else {
                fn_0066f4e0((u32)name, (u32)g_009c8134, staff + 56);
            }
            strcat((s8 *)a1, (s8 *)(u32)name);
        }
    }
    first = 1;
    for (i = 35, p = (u32)g_00b63d60; i != 0; i--, p += 72) {
        s32 staff = *(s32 *)p;
        if (staff != 0 && ((Bits0_1 *)(staff + 284))->field != 0) {
            if (first != 0) {
                fn_00944c9f((u32)name, staff + 56);
                first = 0;
            } else {
                fn_0066f4e0((u32)name, (u32)g_009c8134, staff + 56);
            }
            strcat((s8 *)(a1 + 1000), (s8 *)(u32)name);
        }
    }
    if (first != 0) {
        *(s8 *)(a1 + 1000) = 0;
    }
    for (i = 0, p = 16; p != 0; i++, p--) {
        s32 man = *(s32 *)g_00ae23bc + (*(s32 *)g_00ae2364 - i - 1) * 110;
        if (*(s8 *)(man + 95) == 1) {
            fn_0053dba0(man, a1 + i * 120 + 2020, 200, 1);
            if (*(s32 *)(man + 57) != 0 && *(s32 *)(man + 36) != 0) {
                fn_0066f4e0(a1 + i * 120 + 2080, (u32)g_009c80f4, *(s32 *)(man + 57) + 56, *(s32 *)(man + 36) + 56);
            } else if (*(s32 *)(man + 57) != 0) {
                strcpy((s8 *)(a1 + i * 120 + 2080), (s8 *)(*(s32 *)(man + 57) + 56));
            } else if (*(s32 *)(man + 36) != 0) {
                strcpy((s8 *)(a1 + i * 120 + 2080), (s8 *)(*(s32 *)(man + 36) + 56));
            } else {
                *(s8 *)(a1 + i * 120 + 2080) = 0;
            }
        } else {
            *(s8 *)(a1 + i * 120 + 2020) = 0;
        }
    }
    {
    u8 local_70[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    ((T *)(a1 + 3940))->fn_00417c10((u32)local_70, (u32)g_00ae2c90);
    v4 = fn_0090d130();
    strcpy((s8 *)(a1 + 2000), (s8 *)v4);
    v2 = fn_00946ebb((u32)&local_68);
    *(s32 *)g_00dd7140 += v2 - *(s32 *)g_00dd7144;
    *&local_68 = v2;
    *(s32 *)(a1 + 3948) = *(s32 *)g_00dd7140;
    *(s32 *)g_00dd7144 = v2;
    v1 = fn_00946ebb(0);
    *(s32 *)(a1 + 3952) = v1;
    return v1;
    }
}
