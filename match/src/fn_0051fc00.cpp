#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00991944[];
extern "C" u8 g_0099b838[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009b55ac[];
extern "C" u8 g_009b5784[];
extern "C" u8 g_009b57c0[];
extern "C" u8 g_009b57fc[];
extern "C" u8 g_009b5834[];
extern "C" u8 g_009b5874[];
extern "C" u8 g_009b58a8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_005230e0 { u8 body[0xb2]; fn_005230e0(s32, s32, s32); };
struct fn_0068b4f0 { u8 body[0xee]; fn_0068b4f0(s32, s32); };
struct T {
    void fn_0049f450();
    void fn_004ab890(s32);
    u32 fn_0051fc00(s8);
    void fn_00523380(s32);
    void fn_0068b720(s32);
};
struct V20_0 { virtual void v0(); virtual void v1(); virtual void v47(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void call(s32); };

u32 T::fn_0051fc00(s8 a1)
{
    s32 self = (s32)this;
    s8 local_240__0[50];
    s8 local_465;
    s32 local_454;
    s32 local_450;
    s32 flags_word;
    s32 count_word;
    s32 j;
    s32 k;
    s32 v1;
    s16 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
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
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s16 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s8 v54;
    fn_00944c9f((u32)(u8 *)local_240__0, (u32)g_00991944, *(s32 *)(self + 4) + 4);
    if (*(s8 *)local_240__0 != 0) {
        for (s8 *p = (s8 *)local_240__0; *p != 0; p++) {
            if (*p == 47 || *p == 46) { *p = 95; }
        }
    }
    v49 = self + 83;
    if (a1 != 0) {
        fn_00944c9f(v49, (u32)g_0099b838, (u32)(u8 *)local_240__0, *(s32 *)*(s32 *)(self + 4));
    } else {
        fn_00944c9f(v49, (u32)g_0099b838, (u32)(u8 *)local_240__0, *(s16 *)(self + 64));
    }
    if (*(s8 *)v49 != 0) {
        for (s8 *p = (s8 *)v49; *p != 0; p++) {
            if (*p == 47) { *p = 95; }
        }
    }
    v47 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v49), (u32)g_0098f928);
    if (v47 == 0) {
        return 0;
    }
    if (fn_00945bfe(v49, 80, 1, v47) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x12c7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    fn_00945bfe((u32)&flags_word, 4, 1, v47);
    v46 = *(s32 *)(self + 8);
    if (flags_word != 0) {
        if (v46 != 0) {
            ((T *)v46)->fn_0049f450();
            fn_00944c94(v46);
        }
        v46 = (u32)new fn_0049ee70(self);
        *(s32 *)(self + 8) = v46;
        ((T *)v46)->fn_004ab890(v47);
    } else if (v46 != 0) {
        ((T *)v46)->fn_0049f450();
        fn_00944c94(v46);
    }
    ((V20_0 *)self)->call(v47);
    fn_00945bfe(self + 40, 4, 1, v47);
    fn_00945bfe(self + 82, 1, 1, v47);
    fn_00945bfe(self + 81, 1, 1, v47);
    fn_00945bfe(self + 75, 1, 1, v47);
    if (abs(*(s32 *)g_00dd7110) < 0x3e013) {
        if (fn_00945bfe((u32)&local_465, 1, 1, v47) != 1) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x12f7);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        *(s32 *)(self + 76) = *&local_465;
        fn_00945bfe((u32)&local_465, 1, 1, v47);
        fn_00945bfe((u32)&local_465, 1, 1, v47);
        fn_00945bfe((u32)&local_465, 1, 1, v47);
    } else if (fn_00945bfe(self + 76, 4, 1, v47) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1305);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    fn_00945bfe(self + 36, 4, 1, v47);
    if (fn_00945bfe(self + 73, 1, 1, v47) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x130e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 74, 1, 1, v47) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x1314);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (abs(*(s32 *)g_00dd7110) < 0x3e013) {
        if (fn_00945bfe((u32)&local_465, 1, 1, v47) != 1) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x1327);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        *(s32 *)(self + 69) = *&local_465;
        fn_00945bfe((u32)&local_465, 1, 1, v47);
        fn_00945bfe((u32)&local_465, 1, 1, v47);
        fn_00945bfe((u32)&local_465, 1, 1, v47);
    } else if (fn_00945bfe(self + 69, 4, 1, v47) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x1335);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (fn_00945bfe(self + 177, 1, 1, v47) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_13, (s32)file_type_14);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x133d);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 60, 2, 1, v47) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_15, (s32)file_type_16);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 0x1343);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 62, 2, 1, v47) != 1) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_17, (s32)file_type_18);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 0x1349);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 64, 2, 1, v47) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_19, (s32)file_type_20);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 0x134f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 171, 1, 1, v47) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_21, (s32)file_type_22);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 0x1355);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 172, 1, 1, v47) == 0) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_23, (s32)file_type_24);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 0x135b);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 66, 1, 1, v47) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_25, (s32)file_type_26);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 0x1361);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 58, 2, 1, v47) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_27, (s32)file_type_28);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 0x1368);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 28, 4, 1, v47) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_29, (s32)file_type_30);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 0x136f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 32, 4, 1, v47) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_31, (s32)file_type_32);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 0x1376);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v44 = self + 24;
    fn_00945bfe(v44, 4, 1, v47);
    v42 = self + 52;
    fn_00945bfe(v42, 2, 1, v47);
    if (*(s32 *)v44 != 0) {
        v45 = *(s16 *)v42;
        if (v45 != 0) {
            v43 = fn_00944e46(v45 * 19);
            *(s32 *)v44 = v43;
            if (v43 == 0) {
                {
                    u8 file_name_33[256];
                    u8 file_type_34[256];
                    fn_00944cff((u32)g_009b55ac, v43, v43, (s32)file_name_33, (s32)file_type_34);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), file_name_33, file_type_34, 0x1385, (u32)g_009b58a8);
                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            fn_00945bfe(v43, 19, *(s16 *)v42, v47);
        }
    }
    if (fn_00945bfe((u32)&local_450, 4, 1, v47) != 1) {
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_35, (s32)file_type_36);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), file_name_35, file_type_36, 0x138f, (u32)g_009b5874);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v41 = *&local_450;
    if (v41 != -1) {
        *(s32 *)(self + 4) = v41 * 107 + *(s32 *)g_00ae23d0;
    } else {
        *(s32 *)(self + 4) = 0;
    }
    v40 = fn_00944e46(*(s16 *)(self + 60) * 104);
    *(s32 *)(self + 163) = v40;
    if (v40 == 0) {
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_37, (s32)file_type_38);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), file_name_37, file_type_38, 0x139f, (u32)g_009b5834);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(v40, 104, *(s16 *)(self + 60), v47) != *(s16 *)(self + 60)) {
        {
            u8 file_name_39[256];
            u8 file_type_40[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_39, (s32)file_type_40);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_39, file_type_40, 0x13a6);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v38 = fn_00944e46(*(s16 *)(self + 62) * 6);
    *(s32 *)(self + 167) = v38;
    if (v38 == 0) {
        {
            u8 file_name_41[256];
            u8 file_type_42[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_41, (s32)file_type_42);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_41, file_type_42, 0x13ae);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v37 = fn_00945bfe(v38, 6, *(s16 *)(self + 62), v47);
    v36 = *(s16 *)(self + 62);
    if (v37 != v36) {
        {
            u8 file_name_43[256];
            u8 file_type_44[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_43, (s32)file_type_44);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_43, file_type_44, 0x13b6);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    for (k = 0; k < *(s16 *)(self + 62); k++) {
        if (*(s32 *)(*(s32 *)(self + 167) + k * 6) != -1) {
            *(s32 *)(*(s32 *)(self + 167) + k * 6) = *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)(self + 167) + k * 6) * 581;
        } else {
            *(s32 *)(*(s32 *)(self + 167) + k * 6) = 0;
        }
    }
    *(s32 *)(self + 173) = fn_00944e46(*(s16 *)(self + 60) * 4);
    for (j = 0; j < *(s16 *)(self + 60); j++) {
        *(s32 *)(*(s32 *)(self + 173) + j * 4) = fn_00944e46(*(s16 *)(j * 104 + *(s32 *)(self + 163) + 26) * 53);
        if (*(s32 *)(*(s32 *)(self + 173) + j * 4) == 0) {
            {
                u8 file_name_45[256];
                u8 file_type_46[256];
                fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_45, (s32)file_type_46);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_45, file_type_46, 0x13cf);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    }
    for (v19 = 0; v19 < *(s16 *)(self + 60); v19++) {
        if (fn_00945bfe(*(s32 *)(*(s32 *)(self + 173) + v19 * 4), *(s16 *)(v19 * 104 + *(s32 *)(self + 163) + 26) * 53, 1, v47) != 1) {
            {
                u8 file_name_47[256];
                u8 file_type_48[256];
                fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_47, (s32)file_type_48);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_47, file_type_48, 0x13d9);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    }
    v24 = self + 44;
    fn_00945bfe(v24, 4, 1, v47);
    v21 = self + 48;
    fn_00945bfe(v21, 4, 1, v47);
    fn_00945bfe(self + 68, 1, 1, v47);
    if (*(s32 *)(self + 12) == 0) {
        v23 = *(s32 *)v24;
        if (v23 > 0) {
            v22 = fn_00944e46(v23 * 4);
            *(s32 *)(self + 12) = v22;
            if (v22 == 0) {
                {
                    u8 file_name_49[256];
                    u8 file_type_50[256];
                    fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_49, (s32)file_type_50);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), file_name_49, file_type_50, 0x13e9, (u32)g_009b57fc);
                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
        }
        if (*(s32 *)(self + 12) == 0) {
            goto L134_l;
        }
    }
    for (v12 = 0; v12 <= *(s32 *)(self + 48); v12 = v12 + 1) {
        fn_00945bfe((u32)&local_465, 1, 1, v47);
        v15 = *&local_465;
        if (v15 == 1) {
    s32 local_464;
            fn_00945bfe((u32)&count_word, 2, 1, v47);
            fn_00945bfe((u32)&local_464, 2, 1, v47);
            v16 = fn_00944e46(*(s16 *)&local_464 * 2);
            if (v16 == 0) {
                {
                    u8 file_name_51[256];
                    u8 file_type_52[256];
                    fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_51, (s32)file_type_52);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), file_name_51, file_type_52, 0x1405, (u32)g_009b5784);
                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            for (v19 = 0; v19 < *(s16 *)&local_464; v19++) {
                fn_00945bfe((v16 + v19 * 2), 2, 1, v47);
            }
            *(s32 *)(*(s32 *)(self + 12) + v12 * 4) = (s32)(u32)new fn_005230e0(*&count_word, *&local_464, v16);
            fn_009452ca(v16);
            ((T *)*(s32 *)(*(s32 *)(self + 12) + v12 * 4))->fn_00523380(v47);
        } else if (v15 == 2) {
    s32 local_458;
            fn_00945bfe((u32)&local_458, 2, 1, v47);
            fn_00945bfe((u32)&local_454, 2, 1, v47);
            *(s32 *)(*(s32 *)(self + 12) + v12 * 4) = (s32)(u32)new fn_0068b4f0(*&local_458, *&local_454);
            ((T *)*(s32 *)(*(s32 *)(self + 12) + v12 * 4))->fn_0068b720(v47);
        }
    }
L134_l:;
    ;
    v10 = self + 56;
    fn_00945bfe(v10, 2, 1, v47);
    v4 = self + 54;
    fn_00945bfe(v4, 2, 1, v47);
    if (*(s16 *)v4 != 0) {
        v11 = fn_00944e46(*(s16 *)v10 * 6);
        *(s32 *)(self + 20) = v11;
        if (v11 == 0) {
            {
                u8 file_name_53[256];
                u8 file_type_54[256];
                fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_53, (s32)file_type_54);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), file_name_53, file_type_54, 0x1431, (u32)g_009b57c0);
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        fn_00945bfe(v11, 6, *(s16 *)v10, v47);
        for (k = 0; k < *(s16 *)v4; k++) {
            if (*(s32 *)(*(s32 *)(self + 20) + k * 6) != -1) {
                *(s32 *)(*(s32 *)(self + 20) + k * 6) = *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)(self + 20) + k * 6) * 581;
            } else {
                *(s32 *)(*(s32 *)(self + 20) + k * 6) = 0;
            }
        }
    }
    fn_00945a09(v47);
    return 1;
}
