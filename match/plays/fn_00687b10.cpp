#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00991944[];
extern "C" u8 g_0099b838[];
extern "C" u8 g_009f15f4[];
extern "C" u8 g_009f1624[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_005230e0 { u8 body[0xb2]; fn_005230e0(s32, s32, s32); };
struct fn_0068b4f0 { u8 body[0xee]; fn_0068b4f0(s32, s32); };
struct T {
    void fn_004ab890(s32);
    void fn_00523380(s32);
    u32 fn_00687b10(s8);
    void fn_0068b720(s32);
};
struct V20_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void call(s32); };

u32 T::fn_00687b10(s8 a1)
{
    u8 whole_frame[1136];
    s32 self = (s32)this;
    u8 frame[4];










    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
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
    s32 v36;
    s32 v37;
    s32 v38;
    s16 v39;
    s32 v40;
    s32 v41;
    s16 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s16 v46;
    s16 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s16 v55;
    s32 v56;
    s32 v57;
    s16 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s8 v70;
    fn_00944c9f((u32)(*(u8 (*)[52])(whole_frame + 560)), (u32)g_00991944, *(s32 *)(self + 4) + 4);
    v30 = 0;
    if (*(s8 *)(*(u8 (*)[52])(whole_frame + 560)) != 0) {
        v68 = (u32)(*(u8 (*)[52])(whole_frame + 560));
        while (1) {
            v70 = *(s8 *)v68;
            if (v70 == 47 || v70 == 46) {
                *(s8 *)v68 = 95;
            }
            v69 = v68 + 1;
            if (*(s8 *)(v68 + 1) == 0) {
                break;
            }
            v68 = v69;
        }
    }
    v65 = self + 83;
    if (a1 != 0) {
        fn_00944c9f(v65, (u32)g_0099b838, (u32)(*(u8 (*)[52])(whole_frame + 560)), *(s32 *)*(s32 *)(self + 4));
    } else {
        fn_00944c9f(v65, (u32)g_009f1624, (u32)(*(u8 (*)[52])(whole_frame + 560)), *(s16 *)(self + 64));
    }
    if (*(s8 *)v65 != 0) {
        v66 = v65;
        while (1) {
            if (*(s8 *)v66 == 47) {
                *(s8 *)v66 = 95;
            }
            v67 = v66 + 1;
            if (*(s8 *)(v66 + 1) == 0) {
                break;
            }
            v66 = v67;
        }
    }
    v2 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v65), (u32)g_0098f928);
    if (v2 != 0) {
        if (fn_00945bfe(v65, 80, 1, v2) != 1) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1131);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        fn_00945bfe((u32)&(*(s32 *)(whole_frame + 44)), 4, 1, v2);
        if (*&(*(s32 *)(whole_frame + 44)) != 0) {
            v63 = (u32)new fn_0049ee70(self);
            *(s32 *)(self + 8) = v63;
            ((T *)v63)->fn_004ab890(v2);
        } else {
            *(s32 *)(self + 8) = 0;
        }
        ((V20_0 *)self)->call(v2);
        if (fn_00945bfe(self + 226, 2, 1, v2) != 1) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1148);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 228, 2, 1, v2) != 1) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x114d);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 225, 1, 1, v2) != 1) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x1152);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 40, 4, 1, v2) != 1) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x1157);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 221, 4, 1, v2) != 1) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x115c);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 209, 8, 1, v2) != 1) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x1161);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 167, 2, 1, v2) != 1) {
            {
                u8 file_name_13[256];
                u8 file_type_14[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_13, (s32)file_type_14);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x1167);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 82, 1, 1, v2) != 1) {
            {
                u8 file_name_15[256];
                u8 file_type_16[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_15, (s32)file_type_16);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 0x116d);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 81, 1, 1, v2) != 1) {
            {
                u8 file_name_17[256];
                u8 file_type_18[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_17, (s32)file_type_18);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 0x1173);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 75, 1, 1, v2) != 1) {
            {
                u8 file_name_19[256];
                u8 file_type_20[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_19, (s32)file_type_20);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 0x1179);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (abs(g_00dd7110) < 0x3e013) {
            if (fn_00945bfe((u32)&(*(s8 *)(whole_frame + 7)), 1, 1, v2) != 1) {
                {
                    u8 file_name_21[256];
                    u8 file_type_22[256];
                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_21, (s32)file_type_22);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 0x118c);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = v30;
                }
                v1 = 0;
                return v1;
            }
            *(s32 *)(self + 76) = *&(*(s8 *)(whole_frame + 7));
            fn_00945bfe((u32)&(*(s8 *)(whole_frame + 7)), 1, 1, v2);
            fn_00945bfe((u32)&(*(s8 *)(whole_frame + 7)), 1, 1, v2);
            fn_00945bfe((u32)&(*(s8 *)(whole_frame + 7)), 1, 1, v2);
        } else if (fn_00945bfe(self + 76, 4, 1, v2) != 1) {
            {
                u8 file_name_23[256];
                u8 file_type_24[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_23, (s32)file_type_24);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 0x119a);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 36, 4, 1, v2) != 1) {
            {
                u8 file_name_25[256];
                u8 file_type_26[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_25, (s32)file_type_26);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 0x11a2);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 73, 1, 1, v2) != 1) {
            {
                u8 file_name_27[256];
                u8 file_type_28[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_27, (s32)file_type_28);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 0x11a8);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 74, 1, 1, v2) != 1) {
            {
                u8 file_name_29[256];
                u8 file_type_30[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_29, (s32)file_type_30);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 0x11ae);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 182, 2, 1, v2) != 1) {
            {
                u8 file_name_31[256];
                u8 file_type_32[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_31, (s32)file_type_32);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 0x11b4);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 184, 2, 1, v2) != 1) {
            {
                u8 file_name_33[256];
                u8 file_type_34[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_33, (s32)file_type_34);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 0x11ba);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (abs(g_00dd7110) < 0x3e013) {
            if (fn_00945bfe((u32)&(*(s8 *)(whole_frame + 7)), 1, 1, v2) != 1) {
                {
                    u8 file_name_35[256];
                    u8 file_type_36[256];
                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_35, (s32)file_type_36);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 0x11ce);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = v30;
                }
                v1 = 0;
                return v1;
            }
            *(s32 *)(self + 69) = *&(*(s8 *)(whole_frame + 7));
            fn_00945bfe((u32)&(*(s8 *)(whole_frame + 7)), 1, 1, v2);
            fn_00945bfe((u32)&(*(s8 *)(whole_frame + 7)), 1, 1, v2);
            fn_00945bfe((u32)&(*(s8 *)(whole_frame + 7)), 1, 1, v2);
        } else if (fn_00945bfe(self + 69, 4, 1, v2) != 1) {
            {
                u8 file_name_37[256];
                u8 file_type_38[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_37, (s32)file_type_38);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_37, file_type_38, 0x11dc);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 181, 1, 1, v2) != 1) {
            {
                u8 file_name_39[256];
                u8 file_type_40[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_39, (s32)file_type_40);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_39, file_type_40, 0x11e5);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 60, 2, 1, v2) != 1) {
            {
                u8 file_name_41[256];
                u8 file_type_42[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_41, (s32)file_type_42);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_41, file_type_42, 0x11eb);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        v28 = self + 62;
        if (fn_00945bfe(v28, 2, 1, v2) != 1) {
            {
                u8 file_name_43[256];
                u8 file_type_44[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_43, (s32)file_type_44);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_43, file_type_44, 0x11f1);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 64, 2, 1, v2) != 1) {
            {
                u8 file_name_45[256];
                u8 file_type_46[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_45, (s32)file_type_46);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_45, file_type_46, 0x11f7);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 67, 1, 1, v2) != 1) {
            {
                u8 file_name_47[256];
                u8 file_type_48[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_47, (s32)file_type_48);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_47, file_type_48, 0x11fe);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 66, 1, 1, v2) != 1) {
            {
                u8 file_name_49[256];
                u8 file_type_50[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_49, (s32)file_type_50);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_49, file_type_50, 0x1205);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 58, 2, 1, v2) != 1) {
            {
                u8 file_name_51[256];
                u8 file_type_52[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_51, (s32)file_type_52);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_51, file_type_52, 0x120c);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 28)), 4, 1, v2) != 1) {
            {
                u8 file_name_53[256];
                u8 file_type_54[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_53, (s32)file_type_54);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_53, file_type_54, 0x1213);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v30;
            }
            v1 = 0;
            return v1;
        }
        v62 = *&(*(s32 *)(whole_frame + 28));
        if (v62 != -1) {
            *(s32 *)(self + 4) = v62 * 107 + g_00ae23d0;
        } else {
            *(s32 *)(self + 4) = 0;
        }
        v59 = self + 169;
        if (fn_00945bfe(v59, 2, 1, v2) != 1) {
            {
                u8 file_name_55[256];
                u8 file_type_56[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_55, (s32)file_type_56);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_55, file_type_56, 0x1222);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 194, 1, 1, v2) != 1) {
            {
                u8 file_name_57[256];
                u8 file_type_58[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_57, (s32)file_type_58);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_57, file_type_58, 0x1229);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 195, 1, 1, v2) != 1) {
            {
                u8 file_name_59[256];
                u8 file_type_60[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_59, (s32)file_type_60);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_59, file_type_60, 0x1230);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 196, 1, 1, v2) != 1) {
            {
                u8 file_name_61[256];
                u8 file_type_62[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_61, (s32)file_type_62);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_61, file_type_62, 0x1237);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 197, 4, 1, v2) != 1) {
            {
                u8 file_name_63[256];
                u8 file_type_64[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_63, (s32)file_type_64);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_63, file_type_64, 0x123e);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 190, 4, 1, v2) != 1) {
            {
                u8 file_name_65[256];
                u8 file_type_66[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_65, (s32)file_type_66);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_65, file_type_66, 0x1245);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 217, 2, 1, v2) != 1) {
            {
                u8 file_name_67[256];
                u8 file_type_68[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_67, (s32)file_type_68);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_67, file_type_68, 0x124c);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 219, 2, 1, v2) != 1) {
            {
                u8 file_name_69[256];
                u8 file_type_70[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_69, (s32)file_type_70);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_69, file_type_70, 0x1253);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 171, 2, 1, v2) != 1) {
            {
                u8 file_name_71[256];
                u8 file_type_72[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_71, (s32)file_type_72);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_71, file_type_72, 0x125a);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 28, 4, 1, v2) != 1) {
            {
                u8 file_name_73[256];
                u8 file_type_74[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_73, (s32)file_type_74);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_73, file_type_74, 0x1261);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 32, 4, 1, v2) != 1) {
            {
                u8 file_name_75[256];
                u8 file_type_76[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_75, (s32)file_type_76);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_75, file_type_76, 0x1268);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00945bfe(self + 230, 4, 1, v2) != 1) {
            {
                u8 file_name_77[256];
                u8 file_type_78[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_77, (s32)file_type_78);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_77, file_type_78, 0x126f);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v61 = fn_00944e46(*(s16 *)v59 * 65);
        *(s32 *)(self + 186) = v61;
        if (v61 == 0) {
            {
                u8 file_name_79[256];
                u8 file_type_80[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_79, (s32)file_type_80);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_79, file_type_80, 0x1276);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v60 = fn_00945bfe(v61, 65, *(s16 *)v59, v2);
        if (v60 != *(s16 *)v59) {
            {
                u8 file_name_81[256];
                u8 file_type_82[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_81, (s32)file_type_82);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_81, file_type_82, 0x127c);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v57 = self + 24;
        fn_00945bfe(v57, 4, 1, v2);
        fn_00945bfe(self + 52, 2, 1, v2);
        if (*(s32 *)v57 != 0) {
            v58 = *(s16 *)(self + 52);
            if (v58 != 0) {
                v56 = fn_00944e46(v58 * 19);
                *(s32 *)v57 = v56;
                fn_00945bfe(v56, 19, *(s16 *)(self + 52), v2);
            }
        }
        v55 = *(s16 *)v28;
        if (v55 != 0) {
            v54 = fn_00944e46(v55 * 59);
            v30 = 0;
            *(s32 *)(self + 177) = v54;
            if (v54 == 0) {
                {
                    u8 file_name_83[256];
                    u8 file_type_84[256];
                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_83, (s32)file_type_84);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_83, file_type_84, 0x1294);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = v30;
                }
                v1 = 0;
                return v1;
            }
            v53 = fn_00945bfe(v54, 59, *(s16 *)v28, v2);
            if (v53 != *(s16 *)v28) {
                {
                    u8 file_name_85[256];
                    u8 file_type_86[256];
                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_85, (s32)file_type_86);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_85, file_type_86, 0x129b);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = v30;
                }
                v1 = 0;
                return v1;
            }
            if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 36)), 4, 1, v2) != 1) {
                {
                    u8 file_name_87[256];
                    u8 file_type_88[256];
                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_87, (s32)file_type_88);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_87, file_type_88, 0x12a3);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = v30;
                }
                v1 = 0;
                return v1;
            }
            v48 = *(s16 *)v28;
            *&(*(s32 *)(whole_frame + 8)) = 0;
            if (v48 > 0) {
                v50 = 0;
                do {
                    if (*&(*(s32 *)(whole_frame + 36)) != 0) {
                        *(s32 *)(v50 + *(s32 *)(self + 177) + 5) = fn_00944e46(v48 * 14 - 14);
                        v52 = *(s32 *)(v50 + *(s32 *)(self + 177) + 5);
                        if (v52 == 0) {
                            {
                                u8 file_name_89[256];
                                u8 file_type_90[256];
                                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_89, (s32)file_type_90);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_89, file_type_90, 0x12b1);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            v1 = 0;
                            return v1;
                        }
                        v51 = fn_00945bfe(v52, 14, *(s16 *)v28 - 1, v2);
                        if (v51 == *(s16 *)v28 - 1) {
                        } else {
                            {
                                u8 file_name_91[256];
                                u8 file_type_92[256];
                                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_91, (s32)file_type_92);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_91, file_type_92, 0x12ba);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            v1 = 0;
                            return v1;
                        }
                    } else {
                        *(s32 *)(v50 + *(s32 *)(self + 177) + 5) = 0;
                    }
                    v50 = v50 + 59;
                    v48 = *(s16 *)v28;
                    v49 = *&(*(s32 *)(whole_frame + 8)) += 1;
                } while (v49 < v48);
                v30 = 0;
            }
            if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 24)), 4, 1, v2) != 1) {
                {
                    u8 file_name_93[256];
                    u8 file_type_94[256];
                    fn_00944cff((u32)g_009f15f4, v30, v30, (s32)file_name_93, (s32)file_type_94);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_93, file_type_94, 0x12c6);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v30);
                    *(s32 *)g_00b67a34 = v30;
                }
                v1 = 0;
                return v1;
            }
            if (*&(*(s32 *)(whole_frame + 24)) != v30) {
                if (*(s16 *)(self + 167) == -1) {
                    v47 = *(s16 *)v28;
                    if (v47 > (s16)v30) {
                        *(s16 *)(self + 167) = (v47 - 1) * *(s16 *)(self + 60);
                    }
                }
                v46 = *(s16 *)v28;
                *&(*(s32 *)(whole_frame + 8)) = v30;
                if (v46 > (s16)v30) {
                    v45 = 0;
                    while (1) {
                        *(s32 *)(v45 + *(s32 *)(self + 177) + 9) = fn_00944e46(*(s16 *)(self + 167));
                        v44 = *(s32 *)(v45 + *(s32 *)(self + 177) + 9);
                        if (v44 == 0) {
                            {
                                u8 file_name_95[256];
                                u8 file_type_96[256];
                                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_95, (s32)file_type_96);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_95, file_type_96, 0x12db);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            v1 = 0;
                            return v1;
                        }
                        if (fn_00945bfe(v44, *(s16 *)(self + 167), 1, v2) != 1) {
                            {
                                u8 file_name_97[256];
                                u8 file_type_98[256];
                                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_97, (s32)file_type_98);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_97, file_type_98, 0x12e4);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            v1 = 0;
                            return v1;
                        }
                        v45 = v45 + 59;
                        v42 = *(s16 *)v28;
                        v43 = *&(*(s32 *)(whole_frame + 8)) += 1;
                        if (v43 >= v42) {
                            break;
                        }
                    }
                    v30 = 0;
                }
            } else {
                v40 = 0;
                if (*(s16 *)v28 > (s16)v30) {
                    v41 = 0;
                    do {
                        v40 = v40 + 1;
                        *(s32 *)(v41 + *(s32 *)(self + 177) + 9) = v30;
                        v41 = v41 + 59;
                    } while (v40 < *(s16 *)v28);
                }
            }
            v39 = *(s16 *)v28;
            *&(*(s32 *)(whole_frame + 8)) = v30;
            if (v39 > (s16)v30) {
                v35 = 0;
                do {
                    v37 = v35 + *(s32 *)(self + 177);
                    v38 = *(s32 *)v37;
                    if (v38 != -1) {
                        v30 = 0;
                        *(s32 *)v37 = *(s32 *)g_00ae23b4 + v38 * 581;
                    } else {
                        *(s32 *)v37 = v30;
                    }
                    if (*(s32 *)(*(s32 *)(self + 177) + 5) != v30 && *(s16 *)v28 - 1 > 0) {
                        v33 = 0;
                        v31 = v30;
                        do {
                            v34 = *(s32 *)(v35 + *(s32 *)(self + 177) + 5);
                            v32 = v34 + v33;
                            v36 = *(s32 *)(v34 + v33);
                            if (v36 != -1) {
                                v31 = 0;
                                *(s32 *)v32 = *(s32 *)g_00ae23b4 + v36 * 581;
                            } else {
                                *(s32 *)v32 = v31;
                            }
                            v28 = self + 62;
                            v30 = v30 + 1;
                            v33 = v33 + 14;
                        } while (v30 < *(s16 *)(self + 62) - 1);
                        v30 = v31;
                    }
                    v27 = *(s16 *)v28;
                    v29 = *&(*(s32 *)(whole_frame + 8)) + 1;
                    v35 = v35 + 59;
                    *&(*(s32 *)(whole_frame + 8)) = v29;
                } while (v29 < v27);
            }
        } else {
            *(s32 *)(self + 177) = 0;
        }
        v26 = self + 44;
        fn_00945bfe(v26, 4, 1, v2);
        v23 = self + 48;
        fn_00945bfe(v23, 4, 1, v2);
        fn_00945bfe(self + 68, 1, 1, v2);
        if (*(s32 *)(self + 12) == 0) {
            v25 = *(s32 *)v26;
            if (v25 > 0) {
                v24 = fn_00944e46(v25 * 4);
                *(s32 *)(self + 12) = v24;
                if (v24 == 0) {
                    {
                        u8 file_name_99[256];
                        u8 file_type_100[256];
                        fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_99, (s32)file_type_100);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_99, file_type_100, 0x1320);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v1 = 0;
                    return v1;
                }
            }
            if (*(s32 *)(self + 12) == 0) {
                goto L236_l;
            }
        }
        v14 = 0;
        if (*(s32 *)v23 >= 0) {
            do {
                fn_00945bfe((u32)&(*(s8 *)(whole_frame + 7)), 1, 1, v2);
                v17 = *&(*(s8 *)(whole_frame + 7));
                if (v17 == 1) {
                    fn_00945bfe((u32)&(*(s32 *)(whole_frame + 40)), 2, 1, v2);
                    fn_00945bfe((u32)&(*(s32 *)(whole_frame + 8)), 2, 1, v2);
                    v18 = fn_00944e46(*(s16 *)&(*(s32 *)(whole_frame + 8)) * 2);
                    if (v18 == 0) {
                        {
                            u8 file_name_101[256];
                            u8 file_type_102[256];
                            fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_101, (s32)file_type_102);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_101, file_type_102, 0x133c);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v1 = 0;
                        return v1;
                    }
                    v22 = v18;
                    for (v21 = 0; v21 < *(s16 *)&(*(s32 *)(whole_frame + 8)); v21 = v21 + 1, v22 = v22 + 2) {
                        fn_00945bfe(v22, 2, 1, v2);
                    }
                    v19 = (u32)new fn_005230e0(*&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 8)), v18);
                    *(s32 *)(*(s32 *)(self + 12) + v14 * 4) = v19;
                    fn_009452ca(v18);
                    ((T *)*(s32 *)(*(s32 *)(self + 12) + v14 * 4))->fn_00523380(v2);
                } else if (v17 == 2) {
                    fn_00945bfe((u32)&(*(s32 *)(whole_frame + 20)), 2, 1, v2);
                    fn_00945bfe((u32)&(*(s32 *)(whole_frame + 32)), 2, 1, v2);
                    v15 = (u32)new fn_0068b4f0(*&(*(s32 *)(whole_frame + 20)), *&(*(s32 *)(whole_frame + 32)));
                    *(s32 *)(*(s32 *)(self + 12) + v14 * 4) = v15;
                    ((T *)*(s32 *)(*(s32 *)(self + 12) + v14 * 4))->fn_0068b720(v2);
                }
                v14 = v14 + 1;
            } while (v14 <= *(s32 *)(self + 48));
        }
    L236_l:;
        ;
        v13 = *(s32 *)(self + 20);
        if (v13 != 0) {
            fn_009452ca(v13);
            *(s32 *)(self + 20) = 0;
        }
        v11 = self + 56;
        fn_00945bfe(v11, 2, 1, v2);
        v4 = self + 54;
        fn_00945bfe(v4, 2, 1, v2);
        if (*(s16 *)v4 != 0) {
            v12 = fn_00944e46(*(s16 *)v11 * 6);
            *(s32 *)(self + 20) = v12;
            if (v12 == 0) {
                {
                    u8 file_name_103[256];
                    u8 file_type_104[256];
                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_103, (s32)file_type_104);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_103, file_type_104, 0x136f);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v1 = 0;
                return v1;
            }
            fn_00945bfe(v12, 6, *(s16 *)v11, v2);
            v10 = *(s16 *)v4;
            *&(*(s32 *)(whole_frame + 8)) = 0;
            if (v10 > 0) {
                v7 = 0;
                do {
                    v8 = *(s32 *)(self + 20);
                    v6 = v8 + v7;
                    v9 = *(s32 *)(v8 + v7);
                    if (v9 != -1) {
                        *(s32 *)v6 = *(s32 *)g_00ae23b4 + v9 * 581;
                    } else {
                        *(s32 *)v6 = 0;
                    }
                    v3 = *(s16 *)v4;
                    v5 = *&(*(s32 *)(whole_frame + 8)) + 1;
                    v7 = v7 + 6;
                    *&(*(s32 *)(whole_frame + 8)) = v5;
                } while (v5 < v3);
            }
        }
        fn_00945a09(v2);
        v1 = 1;
        return v1;
    }
    ;
    v1 = 0;
    return v1;
}
