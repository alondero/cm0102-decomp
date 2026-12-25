#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf79c[];
extern "C" s32 g_009cfa08;
extern "C" s32 g_009cfa0c;
extern "C" s32 g_009cfa10;
extern "C" s32 g_009cfa14;
extern "C" s32 g_009cfa18;
extern "C" s32 g_009cfa1c;
extern "C" u8 g_00ad5888[];
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b5e134;
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07b0();
void fn_0092f660();
struct T {
    void fn_005fa730(s32, s32, s32, s32, s32);
    void fn_0092f230();
};

void T::fn_0092f230()
{
    u8 whole_frame[520];
    s32 self = (s32)this;




    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s16 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s16 v36;
    s16 v37;
    v8 = 0;
    v9 = 0;
    if (*(s16 *)(self + 64) != 2002) {
        *(s8 *)(self + 75) = 0;
        if (*(s16 *)(self + 54) < 32) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad5888, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1438);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            for (v34 = 0; v34 < *(s32 *)g_00ae2350; v34 = v34 + 1) {
                v37 = *(s16 *)(self + 54);
                if (v37 >= 32) {
                    break;
                }
                v36 = 0;
                if (v37 > 0) {
                    do {
                        if (*(s32 *)(*(s32 *)(self + 20) + v36 * 6) == fn_0053b3d0(g_00ae23a8 + v34 * 290)) {
                            goto L8_l;
                        }
                        v36 = v36 + 1;
                    } while (v36 < *(s16 *)(self + 54));
                }
                *(s32 *)(*(s32 *)(self + 20) + *(s16 *)(self + 54) * 6) = fn_0053b3d0(g_00ae23a8 + v34 * 290);
                *(s16 *)(self + 54) += 1;
            L8_l:;
                ;
            }
        }
        fn_00945333(*(s32 *)(self + 20), *(s16 *)(self + 54), 6, (u32)fn_004b07b0);
        ((T *)g_00b5e134)->fn_005fa730(*(s32 *)g_009cf79c, *(s16 *)(self + 64), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0)), 1);
        v33 = *&(*(s32 *)(whole_frame + 4));
        if (v33 != -1) {
            v11 = fn_0053b3d0(g_00ae23a8 + v33 * 290);
        } else {
            v11 = 0;
        }
        v32 = *&(*(s32 *)(whole_frame + 0));
        if (v32 != -1) {
            v12 = fn_0053b3d0(g_00ae23a8 + v32 * 290);
        } else {
            v12 = 0;
        }
        v10 = fn_004afd80(*(s32 *)g_009cf79c * 107 + g_00ae23d0, 0);
        v17 = 0;
        v13 = 32;
        do {
            v29 = *(s32 *)(self + 20);
            v28 = v17 + v29;
            if (*(s32 *)(v17 + v29) == v10) {
                v31 = *(s32 *)v28;
                v27 = *(s16 *)(v28 + 4);
                *(s32 *)v28 = *(s32 *)v29;
                v8 = v9;
                *(s16 *)(v28 + 4) = *(s16 *)(v29 + 4);
                v30 = *(s32 *)(self + 20);
                *(s32 *)v30 = v31;
                *(s16 *)(v30 + 4) = v27;
                if (v8 < 1) {
                    v8 = 1;
                    v9 = 1;
                }
            }
            v23 = *(s32 *)(self + 20);
            v22 = v17 + v23;
            if (*(s32 *)(v17 + v23) == v11) {
                v26 = v23 + 6;
                v25 = *(s32 *)v22;
                v21 = *(s16 *)(v22 + 4);
                *(s32 *)v22 = *(s32 *)v26;
                v8 = v9;
                *(s16 *)(v22 + 4) = *(s16 *)(v26 + 4);
                v24 = *(s32 *)(self + 20) + 6;
                *(s32 *)v24 = v25;
                *(s16 *)(v24 + 4) = v21;
                if (v8 < 2) {
                    v8 = 2;
                    v9 = 2;
                }
            }
            v16 = *(s32 *)(self + 20);
            v15 = v17 + v16;
            if (*(s32 *)(v17 + v16) == v12) {
                v20 = v16 + 12;
                v19 = *(s32 *)v15;
                v14 = *(s16 *)(v15 + 4);
                *(s32 *)v15 = *(s32 *)v20;
                v8 = v9;
                *(s16 *)(v15 + 4) = *(s16 *)(v20 + 4);
                v18 = *(s32 *)(self + 20) + 12;
                *(s32 *)v18 = v19;
                *(s16 *)(v18 + 4) = v14;
                if (v8 < 3) {
                    v8 = 3;
                    v9 = 3;
                }
            }
            v17 = v17 + 6;
            v13 = v13 - 1;
        } while (v13 != 0);
        if (v12 == v11 || v12 == v10) {
            v8 = 2;
        }
        if (v11 == v10) {
            v8 = 1;
        }
        fn_00945333(*(s32 *)(self + 20) + v8 * 6, -v8 + 32, 6, (u32)fn_004b07b0);
        v1 = 0;
        v3 = self + 242;
        while (v1 < 32) {
            v7 = *(s32 *)(*(s32 *)(self + 20) + v1 * 6);
            *(s32 *)(v3 - 4) = *(s32 *)v7;
            if (v1 < 8) {
                *(s8 *)v3 = 0;
                *(s8 *)(*(s32 *)(self + 20) + v1 * 6 + 4) = 3;
            } else {
                v6 = *(s32 *)(v7 + 83);
                if (v6 != 0) {
                    v5 = *(s32 *)(v6 + 113);
                    if (v5 != 0) {
                        v4 = *(s32 *)v5;
                        if (v4 == g_009cfa10) {
                            *(s8 *)v3 = 1;
                            *(s8 *)(*(s32 *)(self + 20) + v1 * 6 + 4) = 10;
                            goto L46_l;
                        }
                        if (v4 != g_009cfa18 && v4 != g_009cfa0c && v4 != g_009cfa1c) {
                            if (v4 != g_009cfa08 && v4 != g_009cfa14) {
                                goto L46_l;
                            }
                            *(s8 *)v3 = 3;
                            *(s8 *)(*(s32 *)(self + 20) + v1 * 6 + 4) = 12;
                            goto L46_l;
                        }
                        *(s8 *)v3 = 2;
                        *(s8 *)(*(s32 *)(self + 20) + v1 * 6 + 4) = 11;
                        goto L46_l;
                    }
                }
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00ad5888, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1566);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
        L46_l:;
            ;
            v1 = v1 + 1;
            v3 = v3 + 5;
        }
        fn_00945333(*(s32 *)(self + 20) + 48, 24, 6, (u32)fn_0092f660);
        fn_00945333(self + 278, 24, 5, (u32)fn_0092f660);
    }
}
