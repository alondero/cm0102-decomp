#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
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

u32 fn_004ad9c0(s32 a1, s32 a2, s8 a3, s32 a4)
{
    s8 local_201;
    u8 local_200[256];
    u8 local_100[256];
    u16 v1;
    s8 v2;
    s8 v3;
    u16 v4;
    s8 v5;
    s8 v6;
    u16 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    float v22;
    s8 v23;
    s8 v24;
    s32 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    u16 v30;
    s8 v31;
    s8 v32;
    s8 v33;
    s32 v34;
    s8 v35;
    s32 v36;
    s8 v37;
    s32 v38;
    s8 v39;
    s32 v40;
    s8 v41;
    u16 v42;
    s8 v43;
    s8 v44;
    s32 v45;
    s8 v46;
    s32 v47;
    s8 v48;
    s32 v49;
    s8 v50;
    s8 v51;
    s32 v52;
    s8 v53;
    s8 v54;
    s8 v55;
    s8 v56;
    s8 v57;
    s32 v58;
    s8 v59;
    s8 v60;
    u16 v61;
    s8 v62;
    s8 v63;
    s16 v64;
    s8 v65;
    s8 v66;
    s32 v67;
    s8 v68;
    s8 v69;
    s32 v70;
    s8 v71;
    s8 v72;
    u32 v73;
    s8 v74;
    if (a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, a2, a2, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1ab7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a4 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0099ca94, a4, a4, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1abf);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *&local_201 = 1;
    ((T *)a4)->fn_00785790(0, a1);
    ((T *)a4)->fn_00785790((*&local_201)++, a3);
    v73 = a3 - 1;
    switch ((s32)v73) {
    case 0:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)a2);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 1));
        return 1;
    case 1:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s16 *)(a2 + 5));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 7));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 11));
        return 1;
    case 2:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s16 *)(a2 + 13));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 15));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 19));
        return 1;
    case 3:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s16 *)(a2 + 21));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 23));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 27));
        return 1;
    case 4:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 29));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 30));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 31));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 35));
        return 1;
    case 5:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 37));
        fn_007e4de0(a2 + 41, a4, (u32)&local_201);
        return 1;
    case 6:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 72));
        fn_007e4de0(a2 + 76, a4, (u32)&local_201);
        return 1;
    case 7:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 107));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 111));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 115));
        return 1;
    case 8:
        fn_007e4de0(a2 + 117, a4, (u32)&local_201);
        return 1;
    case 9:
        fn_007e4de0(a2 + 148, a4, (u32)&local_201);
        return 1;
    case 10:
        fn_007e5420(a2 + 179, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 199));
        return 1;
    case 11:
        fn_007e5420(a2 + 203, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 223));
        return 1;
    case 12:
        fn_007e5420(a2 + 227, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 247));
        return 1;
    case 13:
        fn_007e5420(a2 + 251, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 271));
        return 1;
    case 14:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 275));
        fn_007e5160(a2 + 276, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 300));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 304));
        return 1;
    case 15:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 306));
        fn_007e5160(a2 + 307, a4, (u32)&local_201);
        fn_007e4de0(a2 + 331, a4, (u32)&local_201);
        return 1;
    case 16:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 362));
        fn_007e5160(a2 + 363, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 387));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 391));
        return 1;
    case 17:
        ((T *)a4)->fn_00785790((*&local_201)++, (s32)(*(float *)(a2 + 393) * 100.0f));
        fn_007e5160(a2 + 397, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 421));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 422));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 426));
        return 1;
    case 18:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 428));
        fn_007e5160(a2 + 429, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 453));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 457));
        return 1;
    case 19:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 459));
        ((T *)a4)->fn_00785790((*&local_201)++, *(s8 *)(a2 + 460));
        fn_007e5160(a2 + 461, a4, (u32)&local_201);
        ((T *)a4)->fn_00785790((*&local_201)++, *(s32 *)(a2 + 485));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 489));
        return 1;
    case 20:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s16 *)(a2 + 491));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 493));
        fn_007e5160(a2 + 499, a4, (u32)&local_201);
        fn_007e4de0(a2 + 523, a4, (u32)&local_201);
        return 1;
    case 21:
        ((T *)a4)->fn_00785790((*&local_201)++, *(s16 *)(a2 + 554));
        ((T *)a4)->fn_00785790((*&local_201)++, *(u16 *)(a2 + 556));
        fn_007e5160(a2 + 562, a4, (u32)&local_201);
        fn_007e4de0(a2 + 586, a4, (u32)&local_201);
        return 1;
    default:
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1bc0);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s32 *)g_00b67a34 = 0;
    return 0;
}
