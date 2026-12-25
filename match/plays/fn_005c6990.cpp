#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_005c5310(s32);
    void fn_005c6990(s32, s32);
};

void T::fn_005c6990(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s16 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v9 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    v4 = -1;
    if (v9 != 0) {
        v8 = *(s32 *)(v9 + 57);
        if (v8 != 0) {
            v2 = 0;
            while (v2 < 127) {
                v7 = self + v2 * 105;
                v10 = *(s32 *)(v7 + 177);
                if (v10 != 0 && v10 == v8 && *(s32 *)(v7 + 218) != 0) {
                    v1 = v2 * 105 + self + 177;
                    if (v1 == 0) {
                        break;
                    }
                    if (a2 != 0) {
                        v5 = 0;
                        while (v5 < 4) {
                            v6 = *(s32 *)(v1 + v5 * 4 + 21);
                            if (v6 == a1) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3490);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                return;
                            }
                            if (v4 == -1 && v6 == 0) {
                                v4 = v5;
                            }
                            v5 = v5 + 1;
                        }
                        if (v4 != -1) {
                            *(s32 *)(v1 + v4 * 4 + 21) = a1;
                            *(s8 *)(v4 + v1 + 37) = 1;
                            ((T *)self)->fn_005c5310(v1);
                            return;
                        }
                    } else {
                        v3 = 0;
                        while (v3 < 4) {
                            if (*(s32 *)(v1 + v3 * 4 + 21) == a1) {
                                *(s32 *)(v1 + v3 * 4 + 21) = 0;
                                goto L28_l;
                            }
                            v3 = v3 + 1;
                        }
                        ((T *)self)->fn_005c5310(v1);
                        return;
                    }
                L28_l:;
                    ;
                    ((T *)self)->fn_005c5310(v1);
                    return;
                }
                v2 = v2 + 1;
            }
        }
    }
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3477);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
