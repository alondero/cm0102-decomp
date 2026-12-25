#include "match.h"
#include "classes.h"
void before() {}
struct fn_005b27c0_005a53c0 { u8 body[0x18e3]; fn_005b27c0_005a53c0(); ~fn_005b27c0_005a53c0() {} };

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_009b75dc[];
extern "C" u8 g_009ccae4[];
extern "C" u8 g_00a1593c[];
extern "C" u8 g_00a1594c[];
extern "C" u8 g_00a78284[];
extern "C" u8 g_00a7828c[];
extern "C" u8 g_00a78298[];
extern "C" u8 g_00a782a0[];
extern "C" u8 g_00a782a8[];
extern "C" u8 g_00a782b0[];
extern "C" u8 g_00a782b8[];
extern "C" u8 g_00a8b624[];
extern "C" u8 g_00a8b62c[];
extern "C" u8 g_00a8b63c[];
extern "C" u8 g_00a8b658[];
extern "C" u8 g_00a8b668[];
extern "C" u8 g_00a8b684[];
extern "C" u8 g_00a8b694[];
extern "C" u8 g_00a8b6a4[];
extern "C" u8 g_00a8b6b4[];
extern "C" u8 g_00a8b6c8[];
extern "C" u8 g_00a8b6e4[];
extern "C" u8 g_00a8b6f4[];
extern "C" u8 g_00a8b710[];
extern "C" u8 g_00a8b720[];
extern "C" u8 g_00a8b730[];
extern "C" u8 g_00a8b748[];
extern "C" u8 g_00a8b758[];
extern "C" u8 g_00a8b768[];
extern "C" u8 g_00a8b784[];
extern "C" u8 g_00a8b794[];
extern "C" u8 g_00a8b7a4[];
extern "C" u8 g_00a8b7b8[];
extern "C" u8 g_00a8b7cc[];
extern "C" u8 g_00a8b7e0[];
extern "C" u8 g_00a8b7f0[];
extern "C" u8 g_00a8b800[];
extern "C" u8 g_00a8b80c[];
extern "C" u8 g_00a8b81c[];
extern "C" u8 g_00a8b828[];
extern "C" u8 g_00a8b834[];
extern "C" u8 g_00a8b840[];
extern "C" u8 g_00a8b858[];
extern "C" u8 g_00a8b868[];
extern "C" u8 g_00a8b878[];
extern "C" u8 g_00a8b884[];
extern "C" u8 g_00a8b890[];
extern "C" u8 g_00a8b89c[];
extern "C" u8 g_00a8b8a8[];
extern "C" u8 g_00a8b8b4[];
extern "C" u8 g_00a8b8c0[];
extern "C" u8 g_00a8b8cc[];
extern "C" u8 g_00a8b8d8[];
extern "C" u8 g_00a8b8e4[];
extern "C" u8 g_00a8b8f0[];
extern "C" u8 g_00a8b8fc[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00a8b934[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 *memset(s32 *, s32, u32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 fn_005b5d10(s32, s32, s32);
    s32 fn_00893dc0(s32);
    s32 fn_008985c0(s32);
};

s32 T::fn_00893dc0(s32 a1)
{
    u8 whole_frame[1776];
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
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s8 v39;
    s32 v40;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 516))) != 0) {
            v39 = 0;
            if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 516)) != 0) {
                v40 = (u32)(*(u8 (*)[200])(whole_frame + 516));
                do {
                    if (GetDriveTypeA(v40) == 5) {
                        fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 972)), (u32)g_00987e00, v40, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 972)), (u32)(*(u8 (*)[276])(whole_frame + 1488)), 0) != 0) {
                            fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 1488)));
                        } else {
                        L9_l:;
                            ;
                            v37 = self + 56;
                            v36 = 16;
                            do {
                                *(s32 *)v37 = 0;
                                v37 = v37 + 92;
                                v36 = v36 - 1;
                            } while (v36 != 0);
                            *(s8 *)(self + 1520) = 0;
                            if (a1 == 0 || ((T *)self)->fn_008985c0(a1) == 0) {
                                *(s32 *)(self + 1525) = 28;
                                v34 = (u32)new fn_005b27c0_005a53c0[28];
                                *(s32 *)(self + 1521) = v34;
                                if (*(s32 *)(self + 1525) <= 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name, (s32)file_type);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 113);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    v33 = 0;
                                } else {
                                    v33 = 0;
                                    if (((T *)*(s32 *)(self + 1521))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b934), 0, 1) != 0) {
                                        v33 = 1;
                                    }
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 114);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b8fc), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 115);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b8f0), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_5[256];
                                        u8 file_type_6[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 116);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b8e4), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_7[256];
                                        u8 file_type_8[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 117);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b8d8), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_9[256];
                                        u8 file_type_10[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 118);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b8cc), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_11[256];
                                        u8 file_type_12[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 119);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b8c0), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_13[256];
                                        u8 file_type_14[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_13, (s32)file_type_14);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 120);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b8b4), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_15[256];
                                        u8 file_type_16[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_15, (s32)file_type_16);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 121);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b8a8), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_17[256];
                                        u8 file_type_18[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_17, (s32)file_type_18);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 122);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b89c), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_19[256];
                                        u8 file_type_20[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_19, (s32)file_type_20);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 123);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b890), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_21[256];
                                        u8 file_type_22[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_21, (s32)file_type_22);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 124);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b884), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_23[256];
                                        u8 file_type_24[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_23, (s32)file_type_24);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 125);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b878), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_25[256];
                                        u8 file_type_26[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_25, (s32)file_type_26);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 126);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b868), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_27[256];
                                        u8 file_type_28[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_27, (s32)file_type_28);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 127);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b858), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_29[256];
                                        u8 file_type_30[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_29, (s32)file_type_30);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 128);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b840), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_31[256];
                                        u8 file_type_32[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_31, (s32)file_type_32);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 129);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b834), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_33[256];
                                        u8 file_type_34[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_33, (s32)file_type_34);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 130);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b828), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_35[256];
                                        u8 file_type_36[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_35, (s32)file_type_36);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 131);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b81c), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_37[256];
                                        u8 file_type_38[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_37, (s32)file_type_38);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_37, file_type_38, 132);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b80c), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_39[256];
                                        u8 file_type_40[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_39, (s32)file_type_40);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_39, file_type_40, 133);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b800), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_41[256];
                                        u8 file_type_42[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_41, (s32)file_type_42);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_41, file_type_42, 135);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b7f0), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_43[256];
                                        u8 file_type_44[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_43, (s32)file_type_44);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_43, file_type_44, 136);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b7e0), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_45[256];
                                        u8 file_type_46[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_45, (s32)file_type_46);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_45, file_type_46, 137);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b80c), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_47[256];
                                        u8 file_type_48[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_47, (s32)file_type_48);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_47, file_type_48, 138);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b7cc), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_49[256];
                                        u8 file_type_50[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_49, (s32)file_type_50);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_49, file_type_50, 139);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b7b8), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_51[256];
                                        u8 file_type_52[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_51, (s32)file_type_52);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_51, file_type_52, 140);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b7a4), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 >= *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_53[256];
                                        u8 file_type_54[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_53, (s32)file_type_54);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_53, file_type_54, 141);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (((T *)(v33 * 0x18e3 + *(s32 *)(self + 1521)))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b794), 0, 1) != 0) {
                                    v33 = v33 + 1;
                                }
                                if (v33 < *(s32 *)(self + 1525)) {
                                    {
                                        u8 file_name_55[256];
                                        u8 file_type_56[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_55, (s32)file_type_56);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_55, file_type_56, 146);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                }
                                *(s32 *)(self + 1533) = 17;
                                v31 = (u32)new fn_005b27c0_005a53c0[17];
                                *(s32 *)(self + 1529) = v31;
                                if (*(s32 *)(self + 1533) <= 0) {
                                    {
                                        u8 file_name_57[256];
                                        u8 file_type_58[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_57, (s32)file_type_58);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_57, file_type_58, 157);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    v14 = 0;
                                } else {
                                    v14 = 0;
                                    if (((T *)*(s32 *)(self + 1529))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b784), 0, 1) != 0) {
                                        v14 = 1;
                                        strcpy((s8 *)*(s32 *)(self + 1529), (s8 *)g_00a782b0);
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_59[256];
                                        u8 file_type_60[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_59, (s32)file_type_60);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_59, file_type_60, 158);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v30 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v30))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b768), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v30), (s8 *)g_00a8b758);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_61[256];
                                        u8 file_type_62[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_61, (s32)file_type_62);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_61, file_type_62, 159);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v29 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v29))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b858), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v29), (s8 *)g_00a8b748);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_63[256];
                                        u8 file_type_64[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_63, (s32)file_type_64);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_63, file_type_64, 160);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v28 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v28))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b730), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v28), (s8 *)g_00a8b720);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_65[256];
                                        u8 file_type_66[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_65, (s32)file_type_66);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_65, file_type_66, 161);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v27 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v27))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b7f0), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v27), (s8 *)g_00a1594c);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_67[256];
                                        u8 file_type_68[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_67, (s32)file_type_68);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_67, file_type_68, 162);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v26 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v26))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b710), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v26), (s8 *)g_00a78298);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_69[256];
                                        u8 file_type_70[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_69, (s32)file_type_70);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_69, file_type_70, 163);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v25 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v25))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b6f4), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v25), (s8 *)g_00a8b6e4);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_71[256];
                                        u8 file_type_72[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_71, (s32)file_type_72);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_71, file_type_72, 164);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v24 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v24))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b6c8), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v24), (s8 *)g_00a1593c);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_73[256];
                                        u8 file_type_74[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_73, (s32)file_type_74);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_73, file_type_74, 165);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v23 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v23))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b6b4), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v23), (s8 *)g_00a7828c);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_75[256];
                                        u8 file_type_76[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_75, (s32)file_type_76);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_75, file_type_76, 166);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v22 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v22))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b6a4), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v22), (s8 *)g_00a782a0);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_77[256];
                                        u8 file_type_78[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_77, (s32)file_type_78);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_77, file_type_78, 167);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v21 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v21))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b694), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v21), (s8 *)g_00a782a8);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_79[256];
                                        u8 file_type_80[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_79, (s32)file_type_80);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_79, file_type_80, 168);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v20 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v20))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b7e0), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v20), (s8 *)g_00a78284);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_81[256];
                                        u8 file_type_82[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_81, (s32)file_type_82);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_81, file_type_82, 169);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v19 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v19))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b684), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v19), (s8 *)g_00a782b8);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_83[256];
                                        u8 file_type_84[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_83, (s32)file_type_84);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_83, file_type_84, 170);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v18 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v18))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b668), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v18), (s8 *)g_00a8b658);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_85[256];
                                        u8 file_type_86[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_85, (s32)file_type_86);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_85, file_type_86, 171);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v17 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v17))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b63c), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v17), (s8 *)g_00a8b62c);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_87[256];
                                        u8 file_type_88[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_87, (s32)file_type_88);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_87, file_type_88, 172);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v16 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v16))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b7cc), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v16), (s8 *)g_009b75dc);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 >= *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_89[256];
                                        u8 file_type_90[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_89, (s32)file_type_90);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_89, file_type_90, 173);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v15 = v14 * 0x18e3;
                                    if (((T *)(*(s32 *)(self + 1529) + v15))->fn_005b5d10(fn_0090bde0((u32)g_009ccae4, (u32)g_00a8b800), 0, 1) != 0) {
                                        strcpy((s8 *)(*(s32 *)(self + 1529) + v15), (s8 *)g_00a8b624);
                                        v14 = v14 + 1;
                                    }
                                }
                                if (v14 < *(s32 *)(self + 1533)) {
                                    {
                                        u8 file_name_91[256];
                                        u8 file_type_92[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_91, (s32)file_type_92);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_91, file_type_92, 180);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                }
                                v13 = *(s32 *)g_00ae235c + 32;
                                *(s32 *)(self + 1541) = v13;
                                v12 = fn_00944e46(v13 * 145);
                                v4 = 0;
                                v10 = 0;
                                *(s32 *)(self + 1537) = v12;
                                if (v12 == 0) {
                                    {
                                        u8 file_name_93[256];
                                        u8 file_type_94[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_93, (s32)file_type_94);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_93, file_type_94, 195);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = v4;
                                    }
                                    return self;
                                }
                                for (v7 = 0; v7 < *(s32 *)(self + 1541); v7 = v7 + 1) {
                                    v9 = v10 + *(s32 *)(self + 1537);
                                    memset((s32 *)v9, 0, 145);
                                    v11 = v9 + 2;
                                    *(s32 *)(v9 + 82) = -1;
                                    memset((s32 *)v11, -1, 80);
                                    v10 = v10 + 145;
                                    memset((s32 *)(v9 + 94), -1, 40);
                                    *(s32 *)(v9 + 134) = -1;
                                    *(s32 *)(v9 + 138) = -1;
                                    *(s16 *)(v9 + 142) = -1;
                                    *(s8 *)(v9 + 144) = -1;
                                    v8 = v9 + 86;
                                    *(s32 *)v8 = -1;
                                    *(s32 *)(v8 + 4) = -1;
                                }
                                v6 = *(s32 *)(self + 1533) + *(s32 *)(self + 1525);
                                *(s32 *)(self + 4) = v6;
                                v5 = fn_00944cf1(v6 * 40);
                                v3 = 0;
                                v4 = 0;
                                *(s32 *)self = v5;
                                if (v5 == 0) {
                                    {
                                        u8 file_name_95[256];
                                        u8 file_type_96[256];
                                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_95, (s32)file_type_96);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_95, file_type_96, 226);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = v4;
                                    }
                                    return self;
                                }
                                for (v1 = 0; v1 < *(s32 *)(self + 4); v1 = v1 + 1, v3 = v3 + 40) {
                                    v2 = v3 + *(s32 *)self;
                                    memset((s32 *)v2, 0, 40);
                                    *(s16 *)v2 = v1;
                                }
                                *(s32 *)(self + 12) = 0x280e8a89;
                                *(s32 *)(self + 16) = 0x280e8b81;
                                *(s32 *)(self + 20) = 0x281b06c1;
                                *(s32 *)(self + 24) = 0x381506c1;
                                *(s32 *)(self + 28) = 0x2a2a06c1;
                                *(s32 *)(self + 32) = 0x281b2381;
                                *(s32 *)(self + 36) = 0x288a26c1;
                                *(s32 *)(self + 40) = 0x101f06c1;
                                *(s32 *)(self + 44) = 0x381b0381;
                                goto L215_l;
                            }
                        L215_l:;
                            ;
                            return self;
                        }
                    }
                    v39 = v39 + 4;
                    v38 = v39;
                    v40 = (u32)(*(u8 (*)[200])(whole_frame + 516)) + v38;
                } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 516)) + v38) != 0);
            }
        }
        fn_0066f4e0((u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 0)) + 4), (u32)g_00987df4);
        fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)g_00987dc4);
        fn_005e8290((u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 0)) + 4), (u32)(*(u8 (*)[256])(whole_frame + 260)), 1);
    }
    goto L9_l;
}
