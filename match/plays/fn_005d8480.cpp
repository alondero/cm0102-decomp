#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7f28[];
extern "C" s32 g_009cc2c4;
extern "C" u8 g_009cd2cc[];
extern "C" u8 g_009cd328[];
extern "C" u8 g_009cd36c[];
extern "C" u8 g_009cd378[];
extern "C" u8 g_009cd3a0[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" s32 g_00dd7eec;
void fn_0041bf80(s32);
s32 fn_0041bfa0();
void fn_0043f7f0(s32);
s8 fn_004415e0();
void fn_005339a0(s32, s32);
s32 fn_00535920();
void fn_005a8f60();
void fn_005cc7d0();
s32 fn_005e2620(s32, s32, ...);
s32 fn_005e2ea0();
void fn_005e8290(s32, s32, s32);
void fn_0066eb40(s32, s32);
s32 fn_0066f4d0();
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
struct fn_0084ca80 { u8 body[0x30]; fn_0084ca80(); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_005d7c60(s32);
    s32 fn_005d8480();
    void fn_00802d00(s32, s32);
    void fn_0084caf0();
    void fn_0084cb10();
};

s32 T::fn_005d8480()
{
    u8 whole_frame[1048];
    s32 self = (s32)this;

    u8 frame[4];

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
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    *&(*(s32 *)(whole_frame + 4)) = 0x1553117c;
    v17 = *(s32 *)self;
    if (v17 != 0) {
        *(s32 *)(v17 + 4) = *(s32 *)(self + 4);
        *(s32 *)(*(s32 *)self + 8) = *(s32 *)(self + 8);
        *(s8 *)(*(s32 *)self + 12) = *(s8 *)(self + 12);
        *(s16 *)(*(s32 *)self + 13) = *(s16 *)(self + 13);
        strcpy((s8 *)(*(s32 *)self + 15), (s8 *)(self + 15));
        strcpy((s8 *)(*(s32 *)self + 275), (s8 *)(self + 275));
        *(s32 *)(*(s32 *)self + 531) = *(s32 *)(self + 531);
        *(s32 *)(*(s32 *)self + 535) = *(s32 *)(self + 535);
        strcpy((s8 *)(*(s32 *)self + 539), (s8 *)(self + 539));
        v1 = ((T *)*(s32 *)self)->fn_005d8480();
    } else {
        v16 = *(s32 *)(self + 8);
        if (fn_0066f4d0() != v16) {
            fn_0066eb40(v16, 1);
            ((T *)(u32)g_00b74450)->fn_00802d00(1, 1);
        }
        v15 = *(s32 *)(self + 8);
        if (fn_00535920() != v15 && g_00ae23a8 != 0) {
            fn_005339a0(v15, 0);
            ((T *)(u32)g_00b74450)->fn_00802d00(1, 1);
        }
        v14 = *(s8 *)(self + 12);
        if (fn_004415e0() != v14) {
            fn_0043f7f0(v14);
        }
        v13 = g_009cc2c4;
        v12 = *(s32 *)(self + 535);
        v3 = self + 535;
        v4 = self + 4;
        if (((s8)(*(s8 *)(self + 4) & 8) == 0 || fn_005e2ea0() != 0) && ((s8)(*(s8 *)v4 & 16) == 0 || fn_005e2ea0() == 0)) {
            v11 = 0;
        } else {
            v11 = 1;
        }
        if ((v13 != v12 | v11) != 0) {
            v10 = *(s32 *)v4 & 8;
            if (fn_005e2620(800, 600, 2, *(s32 *)v3, v10, (u32)g_009cd328) == 0) {
                ((T *)self)->fn_005d7c60(v10 != 0 ? 16 : 8);
                if (fn_005e2620(800, 600, 2, *(s32 *)v3, v10 == 0, (u32)g_009cd328) == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 823);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
            }
        }
        v7 = *(s32 *)v4;
        v6 = g_00dd7eec;
        if ((s8)(v7 & 128) != 0 && v6 == 0) {
            v8 = (u32)new fn_0084ca80();
            g_00dd7eec = v8;
            if (v8 != 0 && *(s32 *)(v8 + 44) != 0) {
                goto L33_l;
            }
            fn_005e8290((u32)g_009870e0, (u32)g_009cd2cc, 0);
            ((T *)self)->fn_005d7c60(256);
            v5 = g_00dd7eec;
            if (v5 != 0) {
            } else {
                goto L33_l;
            }
        } else if ((v7 & 256) != 0 && v6 != 0) {
            ((T *)v6)->fn_0084cb10();
            v5 = g_00dd7eec;
            if (v5 == 0) {
                goto L32_l;
            }
        } else {
            goto L33_l;
        }
        ((T *)v5)->fn_0084caf0();
        fn_00944c94(v5);
    L32_l:;
        ;
        g_00dd7eec = 0;
    L33_l:;
        ;
        if ((s8)(*(s8 *)v4 & 32) != 0 && fn_0041bfa0() == 0) {
            fn_0041bf80(1);
        } else if ((s8)(*(s8 *)v4 & 64) != 0 && fn_0041bfa0() != 0) {
            fn_0041bf80(0);
        }
        v2 = fn_00945b00(fn_0090bde0((u32)g_009cd36c, (u32)g_009cd378), (u32)g_009a7f28);
        if (v2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cd3a0, v2, v2, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 900);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            v1 = 0;
        } else {
            if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2) != 1) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 908);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
            } else if (fn_00945ce6(v4, 4, 1, v2) != 1) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 916);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
            } else if (fn_00945ce6(self + 8, 4, 1, v2) != 1) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 924);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
            } else if (fn_00945ce6(self + 12, 1, 1, v2) != 1) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name_9, (s32)file_type_10);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 932);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
            } else if (fn_00945ce6(self + 13, 2, 1, v2) != 1) {
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 940);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
            } else if (fn_00945ce6(self + 15, 260, 1, v2) != 1) {
                {
                    u8 file_name_13[256];
                    u8 file_type_14[256];
                    fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name_13, (s32)file_type_14);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 948);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
            } else if (fn_00945ce6(v3, 4, 1, v2) != 1) {
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name_15, (s32)file_type_16);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 956);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
            } else if (fn_00945ce6(self + 539, 256, 1, v2) != 1) {
                {
                    u8 file_name_17[256];
                    u8 file_type_18[256];
                    fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name_17, (s32)file_type_18);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 964);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
            } else {
                fn_00945a09(v2);
                *(s32 *)(self + 531) = 1;
                v1 = 1;
                return v1;
            }
            v1 = 0;
        }
    }
    return v1;
}
