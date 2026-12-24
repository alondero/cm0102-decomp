#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6ed0[];
extern "C" u8 g_00dd7118[];
void fn_005e8290(s32, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" u32 strlen(s8 *);
void fn_00822ec0();
void fn_008230b0();
void fn_00823420();
void fn_00823660();
struct T {
    s32 fn_005fde40(s32);
    s32 fn_005fdf40(s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_007ffe40(s32);
    s16 fn_007fff70();
};

s32 fn_00820950(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 count;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    v24 = *(s32 *)g_00ae23bc;
    if (v24 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x39d8);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v21 = 0;
    } else {
        v23 = v24 + *(s32 *)g_00ae2364 * 110 - 15;
        v21 = 0;
        v22 = 16;
        do {
            if (*(s8 *)v23 == 1) {
                v21 = v21 + 1;
            }
            v23 = v23 - 110;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    if (((T *)(u32)g_00b74450)->fn_007ff010(0) != v21) {
        return -11;
    }
    v20 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    if (v20 != ((T *)(u32)g_00b74450)->fn_007fff70()) {
        return -11;
    }
    v19 = *(s32 *)(*(s32 *)g_00b63c98 + 8);
    if (((T *)(u32)g_00b74450)->fn_007ff010(2) != v19) {
        return -11;
    }
    if (*(s32 *)g_00ae23bc == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x39d8);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v15 = 0;
    } else {
        count = 0;
        v16 = 0;
        do {
            v18 = *(s32 *)g_00ae23bc;
            v17 = (*(s32 *)g_00ae2364 - v16 - 1) * 110 + v18;
            if (*(s8 *)(v17 + 95) == 1 && ((T *)(u32)g_00b74450)->fn_007ffe40(v17) != 0) {
                count = count + 1;
            }
            v16 = v16 + 1;
        } while (v16 < 16);
        v15 = count;
    }
    if (((T *)(u32)g_00b74450)->fn_007ff010(3) != v15) {
        return -11;
    }
    v14 = *(s32 *)(*(s32 *)g_00b63c98 + 12);
    if (((T *)(u32)g_00b74450)->fn_007ff010(4) != v14) {
        return -11;
    }
    v12 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v12 == 24) {
        v9 = row_second((u32)g_00b74450, (s16)a1);
        switch (strlen((s8 *)((T *)*(s32 *)g_00b63c98)->fn_005fde40(v9)) + 1) {
        default:
            v11 = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00822ec0, (u32)fn_008230b0, 1, 0, 0);
            if (v11 != 0) {
                ((T *)(u32)g_00b74450)->fn_007ff270(0, v9, 0);
                *(s8 *)((T *)*(s32 *)g_00b63c98)->fn_005fdf40(v9) = 0;
            }
            return -4;
        case 1:
            v10 = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00823420, (u32)fn_00823660, 1, 0, 0);
            if (v10 != 0) {
                ((T *)(u32)g_00b74450)->fn_007ff270(0, v9, 0);
            }
            return -4;
        }
    } else {
        if (*(s32 *)g_00dd7118 == 0) {
            v7 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v7 == -2) {
                return 0;
            }
            v3 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v3 == 25) {
                *(s32 *)g_00dd6ed0 = 1;
                return -5;
            }
        }
        v2 = fn_007615d0(a1);
        if (v2 == 0) {
            v1 = fn_007643d0(a1);
            return v1;
        }
        return v2;
    }
}
