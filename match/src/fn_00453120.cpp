#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b6a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_007e4de0(s32, s32, s32);
void fn_007e5160(s32, s32, s32);
void fn_007e5420(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00785790(s8, s32);
};

u32 fn_00453120(s32 a1, s32 a2, s8 a3, s32 a4)
{
    s8 local_201;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s8 v13;
    s16 v14;
    s8 v15;
    s8 v16;
    s16 v17;
    s8 v18;
    s8 v19;
    s16 v20;
    s8 v21;
    s16 v22;
    s8 v23;
    s16 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s8 v30;
    s8 v31;
    u16 v32;
    s8 v33;
    s8 v34;
    float v35;
    s8 v36;
    s8 v37;
    s8 v38;
    s8 v39;
    s8 v40;
    s8 v41;
    s8 v42;
    u16 v43;
    s8 v44;
    s8 v45;
    s8 v46;
    s8 v47;
    s32 v48;
    s8 v49;
    s32 v50;
    s8 v51;
    s32 v52;
    s8 v53;
    s8 v54;
    u16 v55;
    s8 v56;
    s8 v57;
    u8 v58;
    s8 v59;
    s8 v60;
    s32 v61;
    s8 v62;
    s8 v63;
    u32 v64;
    s8 v65;
    if (a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b6a0, a2, a2, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1829);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a4 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098b6a0, a4, a4, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1831);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *&local_201 = 1;
    ((T *)a4)->fn_00785790(0, a1);
    ((T *)a4)->fn_00785790((*&local_201)++, a3);
    v64 = a3 - 1;
    switch ((s32)v64) {
    case 0:
        ((T *)a4)->fn_00785790((*&local_201)++, *(u8 *)a2);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 1));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 5));
        return 1;
    case 1:
        ((T *)a4)->fn_00785790((*&local_201)++, *(u8 *)(a2 + 7));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 8));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 12));
        return 1;
    case 2:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 14));
        fn_007e4de0(a2 + 18, a4, (u32)&local_201);
        return 1;
    case 3:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 49));
        fn_007e4de0(a2 + 53, a4, (u32)&local_201);
        return 1;
    case 4:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 84));
        fn_007e4de0(a2 + 88, a4, (u32)&local_201);
        return 1;
    case 5:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 119));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 123));
        return 1;
    case 6:
        fn_007e4de0(a2 + 125, a4, (u32)&local_201);
        return 1;
    case 7:
        fn_007e4de0(a2 + 156, a4, (u32)&local_201);
        return 1;
    case 8:
        fn_007e4de0(a2 + 187, a4, (u32)&local_201);
        return 1;
    case 9:
        fn_007e4de0(a2 + 218, a4, (u32)&local_201);
        return 1;
    case 10:
        fn_007e4de0(a2 + 249, a4, (u32)&local_201);
        return 1;
    case 11:
        fn_007e5420(a2 + 280, a4, (u32)&local_201);
        return 1;
    case 12:
        fn_007e5420(a2 + 300, a4, (u32)&local_201);
        return 1;
    case 13:
        fn_007e5420(a2 + 320, a4, (u32)&local_201);
        return 1;
    case 14:
        fn_007e5420(a2 + 340, a4, (u32)&local_201);
        return 1;
    case 15:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 360));
        fn_007e5160(a2 + 361, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 385));
        return 1;
    case 16:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 387));
        fn_007e5160(a2 + 388, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 412));
        return 1;
    case 17:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 414));
        fn_007e5160(a2 + 415, a4, (u32)&local_201);
        fn_007e4de0(a2 + 439, a4, (u32)&local_201);
        return 1;
    case 18:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 470));
        fn_007e5160(a2 + 471, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 495));
        return 1;
    case 19:
        ((T *)a4)->fn_00785790((*&local_201)++, (s32)(*(float *)(a2 + 497) * 100.0f));
        fn_007e5160(a2 + 501, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 525));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 526));
        return 1;
    case 20:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 528));
        fn_007e5160(a2 + 529, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 553));
        return 1;
    case 21:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 555));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 556));
        fn_007e5160(a2 + 557, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 581));
        return 1;
    case 22:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s16 *)(a2 + 583));
        fn_007e5160(a2 + 585, a4, (u32)&local_201);
        return 1;
    case 23:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s16 *)(a2 + 609));
        fn_007e5160(a2 + 611, a4, (u32)&local_201);
        return 1;
    case 24:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s16 *)(a2 + 635));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 637));
        fn_007e5160(a2 + 643, a4, (u32)&local_201);
        fn_007e4de0(a2 + 667, a4, (u32)&local_201);
        return 1;
    case 25:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s16 *)(a2 + 698));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 700));
        fn_007e5160(a2 + 706, a4, (u32)&local_201);
        fn_007e4de0(a2 + 730, a4, (u32)&local_201);
        return 1;
    case 26:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s16 *)(a2 + 761));
        fn_007e5160(a2 + 763, a4, (u32)&local_201);
        return 1;
    case 27:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 787));
        fn_007e5160(a2 + 791, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 815));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 827));
        return 1;
    case 28:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 828));
        fn_007e5160(a2 + 832, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 856));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 868));
        return 1;
    case 29:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 869));
        return 1;
    case 30:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 875));
        return 1;
    case 31:
        fn_007e5160(a2 + 881, a4, (u32)&local_201);
        return 1;
    default:
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1989);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s32 *)g_00b67a34 = 0;
    return 0;
}
