#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15708[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de2f70[];
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_006b66a0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
struct R105 { u8 a[105]; };
struct T {
    u32 fn_006b5a70();
    void fn_006b7f20(s32, s32, s32, s32);
    void fn_0090d2f0(s32, s32, s32);
};

u32 T::fn_006b5a70()
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v9 = *(s32 *)(((s32)this) + 47);
    if (v9 != -2) {
        if (v9 > -1) {
            v6 = 0;
            if (*(s32 *)(v9 * 105 + *(s32 *)(((s32)this) + 25) + 87) != 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1677);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        } else {
            v6 = 0;
        }
        while (1) {
            v2 = *(s32 *)(((s32)this) + 47) + 1;
            if (v2 < *(s32 *)(((s32)this) + 33)) {
                do {
                    v3 = v2 * 105 + *(s32 *)(((s32)this) + 25);
                    if (*(s8 *)(v3 + 71) != -2 && (*(s8 *)(((s32)this) + 51) != 1 || *(s32 *)(*(s32 *)(v3 + 99) + 16) != v6) && fn_00600a50(*(s32 *)(v3 + 32), v6, *(s8 *)(v3 + 68), v6, v6) == 0 && fn_00600a50(*(s32 *)(v3 + 36), v6, *(s8 *)(v3 + 69), v6, v6) == 0 && *(s8 *)(v3 + 71) == -1 && *(s32 *)(v3 + 87) == v6 && *(s32 *)(v3 + 83) == v6) {
                        ((T *)*(s32 *)g_00de2f70)->fn_0090d2f0(v3 + 4, -3, v6);
                        v7 = (u32)new fn_006b7e50();
                        *(s32 *)(v3 + 87) = v7;
                        if (v7 == v6) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_00a15708, v6, v6, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1714);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v6);
                                *(s32 *)g_00b67a34 = v6;
                            }
                        } else {
                            v5 = v3 + 4;
                            ((T *)*(s32 *)(v3 + 87))->fn_006b7f20(v5, fn_006b66a0(v5), 0, 0);
                            *(s32 *)(((s32)this) + 47) = v2;
                            return 1;
                        }
                    }
                    v2 = v2 + 1;
                } while (v2 < *(s32 *)(((s32)this) + 33));
            }
            if (*(s8 *)(((s32)this) + 51) != 1) {
                *(s32 *)(((s32)this) + 47) = -2;
                return 0;
            }
            *(s8 *)(((s32)this) + 51) = 2;
            *(s32 *)(((s32)this) + 47) = -1;
        }
    }
    return 0;
}
