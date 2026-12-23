#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00a83ba8[];
extern "C" u8 g_00a83bbc[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2368[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct E210 { u8 b[210]; };
struct T {
    s32 fn_00868390(s32);
    s32 fn_0086fce0(s32);
};

s32 T::fn_00868390(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s8 v8;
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
    s32 v19;
    s8 v20;
    s32 v21;
    s32 v22;
    Date o_frame(13, 11, 1975, -1);
    check_disc();
    ;
    *(s16 *)(self + 22) = 0;
    *(s16 *)(self + 20) = 0;
    *(s32 *)self = (s32)(u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_00a83bbc), 53);
    *(s32 *)(self + 4) = (s32)(u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_00a83ba8), 49);
    v14 = fn_00945501(*(s32 *)g_00ae2368 + 16, 210);
    *(s32 *)(self + 8) = v14;
    if (v14 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 135);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return self;
    }
    v13 = fn_00944e46(*(s32 *)g_00ae2364 * 8);
    *(s32 *)(self + 12) = v13;
    if (v13 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 143);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return self;
    }
    v12 = fn_00944e46(*(s32 *)g_00ae235c * 8);
    *(s32 *)(self + 16) = v12;
    if (v12 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 151);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return self;
    }
    if (a1 != 0 && ((T *)self)->fn_0086fce0(a1) != 0) {
        return self;
    }
    v11 = *(s32 *)(self + 8);
    E210 *p = (E210 *)v11;
    for (v9 = 0; v9 < *(s32 *)g_00ae2368 + 16; v9++, p++) {
        *(s32 *)((u8 *)p + 134) = -1;
        *(s32 *)((u8 *)p + 194) = -1;
        *(s32 *)((u8 *)p + 198) = -1;
        *(s32 *)((u8 *)p + 74) = -1;
        *(s32 *)((u8 *)p + 94) = -1;
        *(s32 *)((u8 *)p + 114) = -1;
    }
    v4 = *(s32 *)g_00ae23bc;
    for (v1 = 0; v1 < *(s32 *)g_00ae2364; v1++, v4 += 110) {
        v8 = *(s8 *)(v4 + 61);
        if ((v8 == 5 || v8 == 12) && *(s32 *)(v4 + 57) != 0) {
            v7 = *(s32 *)(v4 + 105);
            if (v7 != 0) {
                v6 = *(s32 *)(self + 8) + *(s32 *)v7 * 210;
                *(s32 *)(v6 + 134) = *(s32 *)v4;
                *(s8 *)(v6 + 180) = 1;
            }
        }
        v5 = *(s8 *)(v4 + 40);
        if ((v5 == 5 || v5 == 12) && *(s32 *)(v4 + 36) != 0) {
            v3 = *(s32 *)(v4 + 105);
            if (v3 != 0) {
                v2 = *(s32 *)(self + 8) + *(s32 *)v3 * 210;
                *(s32 *)(v2 + 134) = *(s32 *)v4;
                *(s8 *)(v2 + 181) = 1;
            }
        }
    }
    memset((s32 *)*(s32 *)(self + 12), -1, *(s32 *)g_00ae2364 * 8);
    memset((s32 *)*(s32 *)(self + 16), -1, *(s32 *)g_00ae235c * 8);
    return self;
    return self;
}
