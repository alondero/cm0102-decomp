#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417c10(s32, s32);
    void fn_004ccca0(s32, s32);
    void fn_004db0b0(s32, s32);
    s32 fn_0054c5b0(s32, s32);
    s32 fn_007875e0(s32);
};

void T::fn_004ccca0(s32 a1, s32 a2)
{
    u8 whole_frame[528];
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
    s32 v18;
    s32 v19;
    if (a1 != 0) {
        v19 = *(s32 *)a1;
        if (v19 < *(s32 *)g_00ae2364) {
            v18 = *(s32 *)(v19 * 79 + g_00ae2d0c + 4);
            if (v18 >= 0) {
                v17 = v18 * 80 + *(s32 *)self;
                if (v17 != 0) {
                    ((T *)(v17 + 45))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)g_00ae2c90)->fn_0054c5b0((u32)(*(u8 (*)[8])(whole_frame + 8)), 1));
                    *(s8 *)(v17 + 53) = *(s8 *)(v17 + 53) & 199 | 7;
                    v16 = *(s32 *)a1;
                    v8 = *(s32 *)g_00ae2364;
                    v3 = *(s32 *)g_00ae1050;
                    v5 = g_00ae2d0c;
                    if (v16 >= v8) {
                        v14 = 0;
                    } else {
                        v15 = *(s32 *)(v16 * 79 + v5);
                        if (v15 < 0) {
                            v14 = 0;
                        } else {
                            v14 = v15 * 80 + *(s32 *)v3;
                        }
                    }
                    v7 = *(s32 *)g_00ae23b4;
                    *(s32 *)g_00ae1080 = v14;
                    if (v14 != 0) {
                        v13 = *(s32 *)(v14 + 4) * 581 + v7;
                    } else {
                        v13 = 0;
                    }
                    if (a2 == v13) {
                        v12 = *(s32 *)(a1 + 57);
                        if (v12 != 0 && ((T *)g_00b7431c)->fn_007875e0(v12) != 0) {
                            ((T *)self)->fn_004db0b0(a1, a2);
                        }
                    } else {
                        v11 = *(s32 *)a1;
                        if (v11 >= v8) {
                            v9 = 0;
                        } else {
                            v10 = *(s32 *)(v5 + v11 * 79);
                            if (v10 < 0) {
                                v9 = 0;
                            } else {
                                v9 = v10 * 80 + *(s32 *)v3;
                            }
                        }
                        *(s32 *)g_00ae1080 = v9;
                        if (v9 != 0 && *(s32 *)(v9 + 4) * 581 + v7 != 0) {
                            v6 = *(s32 *)a1;
                            if (v6 >= v8) {
                                v2 = 0;
                            } else {
                                v4 = *(s32 *)(v6 * 79 + v5);
                                if (v4 < 0) {
                                    v2 = 0;
                                } else {
                                    v2 = v4 * 80 + *(s32 *)v3;
                                }
                            }
                            *(s32 *)g_00ae1080 = v2;
                            if (v2 != 0) {
                                v1 = v7 + *(s32 *)(v2 + 4) * 581;
                            } else {
                                v1 = 0;
                            }
                            if (((T *)g_00b7431c)->fn_007875e0(v1) != 0) {
                                ((T *)self)->fn_004db0b0(a1, a2);
                            }
                        }
                    }
                    return;
                }
            }
        }
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009a8190, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3658);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
