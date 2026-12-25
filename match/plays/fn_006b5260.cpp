#include "match.h"
#include "classes.h"
void before() {}
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15708[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a50;
extern "C" s32 g_00b6b7c0;
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de2f70;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
struct New1 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New1() {} };
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
struct T {
    u32 fn_006b5260(s32);
    s8 fn_006b7f20(s32, s32, s32, s32);
    void fn_006b97a0();
    s8 fn_006b98c0(s32);
    void fn_007293f0(s32, s32);
    void fn_00729ff0(s32, s32, s32);
    void fn_0090d6b0(s32);
};

u32 T::fn_006b5260(s32 a1)
{
    s32 self = (s32)this;
    u8 local_410__0[260];
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1208);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v9 = 0;
        return v9;
    }
    v11 = g_00b77c7a;
    v3 = *(s32 *)(a1 + 91);
    if (*(s32 *)(v3 + v11 * 4 + 69) == 0) {
        *(s32 *)(v3 + v11 * 4 + 69) = 1;
        *(s8 *)(v3 + 262) += 1;
    }
    if (*(s8 *)(v3 + 262) == *(s8 *)(v3 + 261)) {
        v8 = (u32)new fn_006b7e50();
        *(s32 *)(a1 + 87) = v8;
        if (v8 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1232);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v9 = 0;
            return v9;
        }
        v4 = a1 + 4;
        if (((T *)v8)->fn_006b7f20(v4, 0, 0, 1) == 0) {
            if (*(s8 *)(a1 + 103) != 2) {
                do {
                    if (*(s8 *)(a1 + 103) == 8) {
                        break;
                    }
                    v7 = ((T *)*(s32 *)(a1 + 87))->fn_006b98c0(-1);
                    *(s8 *)(a1 + 103) = v7;
                    if (v7 == 2 || v7 == 8) {
                        *(s32 *)(g_00b67a50 + 37) += 1;
                    }
                } while (*(s8 *)(a1 + 103) != 2);
            }
            v6 = (u32)new New0;
            *(s32 *)(a1 + 95) = v6;
            if (v6 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1258);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v9 = 0;
                return v9;
            }
            ((T *)g_00b6b7c0)->fn_007293f0(*(s32 *)(a1 + 87), v6);
            v5 = *(s32 *)(a1 + 87);
            if (v5 != 0) {
                ((T *)v5)->fn_006b97a0();
                fn_00944c94(v5);
            }
            *(s32 *)(a1 + 87) = 0;
            ((T *)g_00de2f70)->fn_0090d6b0(v4);
            *(s32 *)(v3 + 281) = 1;
            goto L13_l;
        }
        v2 = *(s32 *)(*(s32 *)(a1 + 87) + 0x8f7a);
        if (v2 != 0) {
            *(s8 *)v2 = 3;
        }
        v1 = (u32)new New1;
        *(s32 *)(a1 + 95) = v1;
        if (v1 == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00a15708, v1, v1, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1297);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v9 = 0;
            return v9;
        }
        ((T *)g_00b6b7c0)->fn_00729ff0(*(s32 *)(a1 + 87), v1, 1);
        v9 = 1;
        return v9;
    }
    goto L13_l;
L13_l:;
    ;
    v9 = 0;
    return v9;
}
