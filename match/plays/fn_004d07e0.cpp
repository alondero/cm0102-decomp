#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74350;
extern "C" s32 g_00de1d08;
extern "C" s32 g_00de1f54;
void fn_0053c190(s32, s32, s32, s32, s32);
void fn_00540980(s32, s32);
s32 fn_00540a50(s32, s32, s32);
s32 fn_00542740(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_004d07e0(s32);
    void fn_00556570(s32);
    void fn_00598370();
    s32 fn_005a0590(s32);
    void fn_007c5fe0(s32, s32, s32, s32, s32, s32);
    void fn_00843e10(s32, s32, s32, s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    void fn_00896c60(s32, s32, s32, s32);
};

void T::fn_004d07e0(s32 a1)
{
    u8 whole_frame[520];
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
    v12 = *(s32 *)(a1 + 57);
    if (v12 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009a8190, v12, v12, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1729);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00540a50(v12, (u32)&(*(s32 *)(whole_frame + 4)), 1) != 0 && *&(*(s32 *)(whole_frame + 4)) == 0) {
        v12 = fn_00540a50(v12, 0, 1);
    }
    if (a1 != 0) {
        v7 = *(s32 *)a1;
        if (v7 < *(s32 *)g_00ae2364) {
            v6 = *(s32 *)(v7 * 79 + g_00ae2d0c);
            if (v6 >= 0) {
                v5 = v6 * 80;
                v4 = v5 + *(s32 *)self;
                if (v4 != 0) {
                    v19 = *(s32 *)*(s32 *)g_00ae1050 + v5;
                    *(s32 *)g_00ae1080 = v19;
                    if (v19 != 0) {
                        v18 = *(s32 *)g_00ae23b4 + *(s32 *)(v19 + 4) * 581;
                    } else {
                        v18 = 0;
                    }
                    ((T *)g_00b74350)->fn_007c5fe0(a1, -1, 0, 0, *(s32 *)v18, 0);
                    ((T *)g_00ae28f0)->fn_00556570(a1);
                    ((T *)g_00de1d08)->fn_00896c60(*(s32 *)(a1 + 57), a1, 0, 1);
                    ((T *)g_00de1d08)->fn_00896c60(*(s32 *)(a1 + 57), a1, 1, 1);
                    v17 = *(s32 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 4);
                    if (v17 != -1) {
                        *(s32 *)(v17 * 80 + *(s32 *)self) = -1;
                        *(s32 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 4) = -1;
                    }
                    fn_0053c190(*(s32 *)(a1 + 57), a1, 0, 1, 0);
                    ((T *)((T *)g_00ae2a38)->fn_005a0590(v12))->fn_00598370();
                    v16 = *(s32 *)a1;
                    if (v16 >= *(s32 *)g_00ae2364) {
                        v14 = 0;
                    } else {
                        v15 = *(s32 *)(v16 * 79 + g_00ae2d0c);
                        if (v15 < 0) {
                            v14 = 0;
                        } else {
                            v14 = v15 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                        }
                    }
                    *(s32 *)g_00ae1080 = v14;
                    if (v14 != 0) {
                        v13 = *(s32 *)g_00ae23b4 + *(s32 *)(v14 + 4) * 581;
                    } else {
                        v13 = 0;
                    }
                    ((T *)((T *)g_00ae2a38)->fn_005a0590(v13))->fn_00598370();
                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(v12, a1, 0, 0) != 0) {
                        ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00843e10(a1, v12, 4, 0);
                    }
                    v11 = *(s32 *)a1;
                    if (v11 >= *(s32 *)g_00ae2364) {
                        v9 = 0;
                    } else {
                        v10 = *(s32 *)(v11 * 79 + g_00ae2d0c);
                        if (v10 < 0) {
                            v9 = 0;
                        } else {
                            v9 = v10 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                        }
                    }
                    *(s32 *)g_00ae1080 = v9;
                    if (v9 != 0) {
                        v8 = *(s32 *)g_00ae23b4 + *(s32 *)(v9 + 4) * 581;
                    } else {
                        v8 = 0;
                    }
                    *(s32 *)(a1 + 57) = v8;
                    if (fn_00542740(v8) != 0) {
                        if ((s8)(*(s8 *)(v4 + 53) & 64) != 0) {
                            fn_00540980(a1, 2);
                            goto L48_l;
                        }
                    } else {
                        v2 = fn_00540a50(*(s32 *)(a1 + 57), 0, 1);
                        if (v2 != 0) {
                            fn_00540980(a1, 1);
                            v3 = v2 + 215;
                            v1 = 50;
                            do {
                                if (*(s32 *)v3 == a1) {
                                    *(s32 *)(a1 + 57) = v2;
                                }
                                v3 = v3 + 4;
                                v1 = v1 - 1;
                            } while (v1 != 0);
                            goto L49_l;
                        }
                    }
                    fn_00540980(a1, 1);
                L48_l:;
                    ;
                L49_l:;
                    ;
                    if (*(s8 *)(a1 + 109) == 16) {
                        *(s8 *)(a1 + 109) = 4;
                    }
                    return;
                }
            }
        }
    }
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_009a8190, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1735);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
