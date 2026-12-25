#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7de94[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00806260(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00540080();
struct T {
    void fn_00804fe0(s32, s32);
};

void T::fn_00804fe0(s32 a1, s32 a2)
{
    u8 whole_frame[512];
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
    s32 v20;
    s32 v21;
    v2 = *(s32 *)g_00ae23b4;
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7de94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 91);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v3 = *(s32 *)(self + 52);
    if (v3 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a7de94, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 101);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a1 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a7de94, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 111);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)(self + 56) = 0;
    for (v1 = 0; v1 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350; v1 = v1 + 1) {
        if (fn_0053b900(v2) == a2) {
            v21 = *(s32 *)(v2 + 83);
            if (v21 != 0 && *(s32 *)(v21 + 113) != 0) {
                if (*(s8 *)a1 != 0) {
                    if (v2 != 0) {
                        v20 = v2 + 56;
                        switch (v20) {
                        default:
                            if (fn_00806260(v20 - 52, a1, 0) != 0) {
                                goto L48_l;
                            }
                            break;
                        case 52:
                            break;
                        }
                        if (v20 != 0 && fn_00806260(v20, a1, 0) != 0) {
                            goto L48_l;
                        }
                    }
                    v17 = *(s32 *)(v2 + 87);
                    if (v17 != 0) {
                        v19 = v17 + 4;
                        if (v17 != -4 && fn_00806260(v19, a1, 0) != 0) {
                            goto L48_l;
                        }
                        v18 = v17 + 56;
                        if (v18 != 0 && fn_00806260(v18, a1, 0) != 0) {
                            goto L48_l;
                        }
                        v16 = v17 + 83;
                        if (v16 != 0 && fn_00806260(v16, a1, 0) != 0) {
                            goto L48_l;
                        }
                    }
                    v12 = *(s32 *)(v2 + 83);
                    if (v12 != 0) {
                        v15 = v12 + 4;
                        if (v12 != -4 && fn_00806260(v15, a1, 0) != 0) {
                            goto L48_l;
                        }
                        v14 = v12 + 56;
                        if (v14 != 0 && fn_00806260(v14, a1, 0) != 0) {
                            goto L48_l;
                        }
                        v13 = v12 + 83;
                        if (v13 != 0 && fn_00806260(v13, a1, 0) != 0) {
                            goto L48_l;
                        }
                        v11 = v12 + 87;
                        if (v11 != 0 && fn_00806260(v11, a1, 0) != 0) {
                            goto L48_l;
                        }
                    }
                    v6 = *(s32 *)(v2 + 83);
                    if (v6 != 0) {
                        v5 = *(s32 *)(v6 + 113);
                        if (v5 != 0) {
                            v10 = v5 + 4;
                            if (v5 != -4 && fn_00806260(v10, a1, 0) != 0) {
                                goto L48_l;
                            }
                            v9 = v5 + 31;
                            if (v9 != 0 && fn_00806260(v9, a1, 0) != 0) {
                                goto L48_l;
                            }
                            v8 = v5 + 35;
                            if (v8 != 0 && fn_00806260(v8, a1, 0) != 0) {
                                goto L48_l;
                            }
                            v7 = v5 + 61;
                            if (v7 != 0 && fn_00806260(v7, a1, 0) != 0) {
                                goto L48_l;
                            }
                            v4 = v5 + 163;
                            if (v4 != 0 && fn_00806260(v4, a1, 0) != 0) {
                                goto L48_l;
                            }
                        }
                    }
                    goto L51_l;
                L48_l:;
                    ;
                }
                *(s32 *)v3 = v2;
                v3 = v3 + 4;
                *(s32 *)(self + 56) += 1;
            }
        }
    L51_l:;
        ;
        v2 = v2 + 581;
    }
    fn_00945333(*(s32 *)(self + 52), *(s32 *)(self + 56), 4, (u32)fn_00540080);
}
