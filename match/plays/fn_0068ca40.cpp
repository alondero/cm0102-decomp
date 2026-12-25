#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f1630[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_0068ca40(s32);
};

void T::fn_0068ca40(s32 a1)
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
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    v32 = *(s32 *)(self + 186);
    *&(*(s32 *)(whole_frame + 12)) = -1;
    *&(*(s32 *)(whole_frame + 4)) = 0;
    *&(*(s32 *)(whole_frame + 0)) = 0;
    if (v32 == 0 || *(s32 *)(self + 177) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f1630, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 601);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        fn_00945ce6(self + 225, 1, 1, a1);
        fn_00945ce6(self + 40, 4, 1, a1);
        fn_00945ce6(self + 221, 4, 1, a1);
        fn_00945ce6(self + 167, 2, 1, a1);
        fn_00945ce6(self + 81, 1, 1, a1);
        fn_00945ce6(self + 73, 1, 1, a1);
        fn_00945ce6(self + 74, 1, 1, a1);
        fn_00945ce6(self + 60, 2, 1, a1);
        v1 = self + 62;
        fn_00945ce6(v1, 2, 1, a1);
        fn_00945ce6(self + 64, 2, 1, a1);
        fn_00945ce6(self + 67, 1, 1, a1);
        fn_00945ce6(self + 66, 1, 1, a1);
        fn_00945ce6(self + 58, 2, 1, a1);
        v31 = *(s32 *)(self + 4);
        if (v31 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009f1630, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 630);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945ce6((u32)&(*(s32 *)(whole_frame + 12)), 4, 1, a1);
        } else {
            fn_00945ce6(v31, 4, 1, a1);
        }
        v30 = self + 169;
        fn_00945ce6(v30, 2, 1, a1);
        fn_00945ce6(self + 194, 1, 1, a1);
        fn_00945ce6(self + 195, 1, 1, a1);
        fn_00945ce6(self + 196, 1, 1, a1);
        fn_00945ce6(self + 197, 4, 1, a1);
        fn_00945ce6(self + 190, 4, 1, a1);
        fn_00945ce6(self + 217, 2, 1, a1);
        fn_00945ce6(self + 219, 2, 1, a1);
        fn_00945ce6(self + 171, 2, 1, a1);
        fn_00945ce6(self + 28, 4, 1, a1);
        fn_00945ce6(self + 32, 4, 1, a1);
        fn_00945ce6(self + 68, 1, 1, a1);
        fn_00945ce6(*(s32 *)(self + 186), 65, *(s16 *)v30, a1);
        v29 = self + 24;
        fn_00945ce6(v29, 4, 1, a1);
        fn_00945ce6(self + 52, 2, 1, a1);
        v28 = *(s32 *)v29;
        if (v28 != 0) {
            fn_00945ce6(v28, 19, *(s16 *)(self + 52), a1);
        }
        if (*(s16 *)v1 > 0) {
            v18 = 0;
            do {
                v26 = v18 * 59 + *(s32 *)(self + 177);
                v27 = *(s32 *)v26;
                if (v27 != 0) {
                    *(s32 *)v26 = *(s32 *)v27;
                } else {
                    *(s32 *)v26 = -1;
                }
                if (*(s32 *)(*(s32 *)(self + 177) + 5) != 0) {
                    v25 = *(s16 *)v1 - 1;
                    v19 = 0;
                    *&(*(s32 *)(whole_frame + 4)) = 1;
                    if (v25 > 0) {
                        do {
                            v22 = *(s32 *)(v18 * 59 + *(s32 *)(self + 177) + 5);
                            v20 = v22 + v19 * 14;
                            v24 = *(s32 *)(v22 + v19 * 14);
                            if (v24 != 0) {
                                *(s32 *)v20 = *(s32 *)v24;
                            } else {
                                *(s32 *)v20 = -1;
                            }
                            v19 = v19 + 1;
                        } while (v19 < *(s16 *)v1 - 1);
                    }
                }
                v18 = v18 + 1;
            } while (v18 < *(s16 *)v1);
            fn_00945ce6(*(s32 *)(self + 177), 59, *(s16 *)v1, a1);
            fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, a1);
            if (*&(*(s32 *)(whole_frame + 4)) != 0) {
                v15 = *(s16 *)v1;
                v16 = 0;
                if (v15 > 0) {
                    do {
                        fn_00945ce6(*(s32 *)(v16 * 59 + *(s32 *)(self + 177) + 5), 14, v15 - 1, a1);
                        v15 = *(s16 *)v1;
                        v16 = v16 + 1;
                    } while (v16 < v15);
                }
            }
            if (*(s32 *)(*(s32 *)(self + 177) + 9) != 0) {
                if (*(s16 *)(self + 167) == -1) {
                    *(s16 *)(self + 167) = (*(s16 *)v1 - 1) * *(s16 *)(self + 60);
                }
                *&(*(s32 *)(whole_frame + 0)) = 1;
                fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, a1);
                for (v13 = 0; v13 < *(s16 *)v1; v13 = v13 + 1) {
                    fn_00945ce6(*(s32 *)(v13 * 59 + *(s32 *)(self + 177) + 9), *(s16 *)(self + 167), 1, a1);
                }
            } else {
                fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, a1);
            }
            v8 = 0;
            if (*(s16 *)v1 > 0) {
                v2 = 0;
                do {
                    v11 = *(s32 *)(self + 177);
                    v10 = v8 + v11;
                    v12 = *(s32 *)(v8 + v11);
                    if (v12 != -1) {
                        *(s32 *)v10 = *(s32 *)g_00ae23b4 + v12 * 581;
                    } else {
                        *(s32 *)v10 = 0;
                    }
                    if (*(s32 *)(*(s32 *)(self + 177) + 5) != 0) {
                        v3 = 0;
                        v7 = v8;
                        if (*(s16 *)v1 - 1 > 0) {
                            do {
                                v6 = *(s32 *)(v7 + *(s32 *)(self + 177) + 5);
                                v4 = v6 + v3 * 14;
                                v9 = *(s32 *)(v6 + v3 * 14);
                                if (v9 != -1) {
                                    *(s32 *)v4 = *(s32 *)g_00ae23b4 + v9 * 581;
                                    v7 = v8;
                                } else {
                                    *(s32 *)v4 = 0;
                                }
                                v3 = v3 + 1;
                            } while (v3 < *(s16 *)v1 - 1);
                            v8 = v7;
                        }
                    }
                    v8 = v8 + 59;
                    v2 = v2 + 1;
                } while (v2 < *(s16 *)v1);
                return;
            }
        }
    }
}
