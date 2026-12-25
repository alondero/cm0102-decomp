#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b6a0[];
extern "C" u8 g_0098de70[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    u32 fn_004515a0(s32);
};

u32 T::fn_004515a0(s32 a1)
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
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1515);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *&(*(s32 *)(whole_frame + 4)) = fn_009326e0(a1, (u32)g_0098de70, 0, 22, 4);
    if (*&(*(s32 *)(whole_frame + 4)) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x151d);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v29 = self + 8;
    if (fn_00932c30(v29, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1524);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v24 = self + 12;
    if (fn_00932c30(v24, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x152c);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v28 = *(s32 *)v29;
    if (v28 > 0) {
        v27 = fn_00944e46(v28 * 907);
        *(s32 *)(self + 4) = v27;
        if (v27 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x1538);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        v26 = *(s32 *)v24;
        if (v26 > 0) {
            v25 = fn_00932c30(v27, 907, v26, *&(*(s32 *)(whole_frame + 4)));
            if (v25 != *(s32 *)v24) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_9, (s32)file_type_10);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x1543);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
        }
    } else {
        *(s32 *)(self + 4) = 0;
    }
    v23 = self + 20;
    if (fn_00932c30(v23, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x1552);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v18 = self + 24;
    if (fn_00932c30(v18, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_13, (s32)file_type_14);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x155a);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v22 = *(s32 *)v23;
    if (v22 > 0) {
        v21 = fn_00944e46(v22 * 907);
        *(s32 *)(self + 16) = v21;
        if (v21 == 0) {
            {
                u8 file_name_15[256];
                u8 file_type_16[256];
                fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_15, (s32)file_type_16);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 0x1566);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        v20 = *(s32 *)v18;
        if (v20 > 0) {
            v19 = fn_00932c30(v21, 907, v20, *&(*(s32 *)(whole_frame + 4)));
            if (v19 != *(s32 *)v18) {
                {
                    u8 file_name_17[256];
                    u8 file_type_18[256];
                    fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_17, (s32)file_type_18);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 0x1571);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
        }
    } else {
        *(s32 *)(self + 16) = 0;
    }
    v16 = self + 32;
    if (fn_00932c30(v16, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_19, (s32)file_type_20);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 0x1580);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v17 = fn_00944e46(*(s32 *)v16 * 106);
    *(s32 *)(self + 28) = v17;
    if (v17 == 0) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_21, (s32)file_type_22);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 0x1589);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v15 = *(s32 *)v16;
    if (fn_00932c30(v17, 106, v15, *&(*(s32 *)(whole_frame + 4))) != v15) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_23, (s32)file_type_24);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 0x1591);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (v15 > 0) {
        v7 = 0;
        v10 = 0;
        do {
            v12 = *(s32 *)(self + 28);
            v11 = v7 * 106 + v12;
            v14 = *(s32 *)(v7 * 106 + v12 + 4);
            if (v14 < *(s32 *)(self + 20)) {
                v9 = -1;
                v9 = -1;
                if (v14 >= -1) {
                    v13 = *(s32 *)v11;
                    if (v13 < *(s32 *)(self + 8) && v13 >= -1 && *(s32 *)(v11 + 8) >= -1) {
                        if (*(s32 *)(v11 + 12) < -1) {
                        } else {
                            goto L48_l;
                        }
                    }
                }
            } else {
                v9 = -1;
            }
            if (v10 == 0) {
                v10 = 1;
                {
                    u8 file_name_25[256];
                    u8 file_type_26[256];
                    fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_25, (s32)file_type_26);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 0x15a2);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            *(s32 *)(v7 * 106 + *(s32 *)(self + 28)) = v9;
            *(s32 *)(v7 * 106 + *(s32 *)(self + 28) + 4) = v9;
            *(s32 *)(v7 * 106 + *(s32 *)(self + 28) + 8) = v9;
            *(s32 *)(v7 * 106 + *(s32 *)(self + 28) + 12) = v9;
            *(s8 *)(v7 * 106 + *(s32 *)(self + 28) + 16) = 0;
            *(s8 *)(v7 * 106 + *(s32 *)(self + 28) + 17) = 0;
            *(s16 *)(v7 * 106 + *(s32 *)(self + 28) + 18) = 0;
            *(s32 *)(v7 * 106 + *(s32 *)(self + 28) + 20) = 0;
            *(s32 *)(v7 * 106 + *(s32 *)(self + 28) + 24) = 0;
            *(s32 *)(v7 * 106 + *(s32 *)(self + 28) + 44) = 0;
            *(s32 *)(v7 * 106 + *(s32 *)(self + 28) + 64) = 0;
            *(s32 *)(v7 * 106 + *(s32 *)(self + 28) + 84) = 0;
            *(s16 *)(v7 * 106 + *(s32 *)(self + 28) + 104) = 0;
        L48_l:;
            ;
            v7 = v7 + 1;
        } while (v7 < *(s32 *)(self + 32));
    }
    v6 = self + 40;
    if (fn_00932c30(v6, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_27, (s32)file_type_28);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 0x15b9);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v1 = self + 44;
    if (fn_00932c30(v1, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_29, (s32)file_type_30);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 0x15c1);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v5 = *(s32 *)v6;
    if (v5 > 0) {
        v4 = fn_00944e46(v5 * 6);
        *(s32 *)(self + 36) = v4;
        if (v4 == 0) {
            {
                u8 file_name_31[256];
                u8 file_type_32[256];
                fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_31, (s32)file_type_32);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 0x15cd);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        v3 = *(s32 *)v1;
        if (v3 > 0) {
            v2 = fn_00932c30(v4, 6, v3, *&(*(s32 *)(whole_frame + 4)));
            if (v2 != *(s32 *)v1) {
                {
                    u8 file_name_33[256];
                    u8 file_type_34[256];
                    fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_33, (s32)file_type_34);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 0x15d8);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
        }
    } else {
        *(s32 *)(self + 36) = 0;
    }
    fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
    return 1;
}
