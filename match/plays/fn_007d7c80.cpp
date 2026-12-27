#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_0099c370[];
extern "C" u8 g_0099cae4[];
extern "C" u8 g_009f1308[];
extern "C" u8 g_00a789bc[];
extern "C" u8 g_00a78a40[];
extern "C" u8 g_00a78a50[];
extern "C" u8 g_00a78ef0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74358[];
extern "C" u8 g_00b74360[];
extern "C" s16 g_00b74362;
extern "C" u8 g_00b74367[];
extern "C" u8 g_00b74368[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s8 fn_00669470(s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_007d8120(s32, s32);
s32 fn_007d9720(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_0094643a(s32);
extern "C" void fn_009464f0(s32, s32, ...);
extern "C" s32 fn_0094700c(s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_00549ef0(s32, s32);
    void fn_0054ba20(s32, s32, s32);
    void fn_008033e0(s32);
    void fn_008035b0();
    void fn_00803710(s32);
    void fn_00803930();
    void fn_00803a90();
};

u32 fn_007d7c80(s32 a1, s8 a2, s32 a3, s32 a4)
{
    u8 whole_frame[728];




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u16 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1000);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v13 = fn_00669470(a1);
    v12 = v13 * 9;
    v11 = (u32)g_00b63d60 + v12 * 8;
    {
        u8 local_2d0_1[8];
        if (*(s32 *)((u32)g_00b63d60 + v12 * 8) != 0 && *(s32 *)(v11 + 23) != 0) {
            v10 = *(u16 *)(v11 + 21);
            if (*(s16 *)g_00ae2c90 < v10) {
                *(s16 *)(*(u8 (*)[8])(whole_frame + 0)) = g_00ae2c92;
                {
    
                    ((T *)(u32)g_00b74360)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 8)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 0)))->fn_00549ef0(v10, (s16)(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)) - 1)));
                }
            } else {
                *(s16 *)(*(u8 (*)[8])(whole_frame + 0)) = g_00ae2c92;
                {
                    ((T *)(u32)g_00b74360)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)local_2d0_1)->fn_00549ef0(v10, *(s32 *)(*(u8 (*)[8])(whole_frame + 0))));
                }
            }
        } else {
            *(s16 *)(*(u8 (*)[8])(whole_frame + 0)) = g_00ae2c92;
            {
                ((T *)(u32)g_00b74360)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)local_2d0_1)->fn_00549ef0(0, *(s32 *)(*(u8 (*)[8])(whole_frame + 0))));
            }
        }
        {
            ((T *)(u32)g_00b74358)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)local_2d0_1)->fn_00549ef0(*(s16 *)g_00b74360, (s16)(g_00b74362 + 1)));
        }
    }
    v9 = a3;
    if (a3 == 0) {
        v9 = (u32)g_00a78a40;
    }
    v3 = fn_00945b00(v9, (u32)g_0099c370);
    if (v3 == 0) {
        {
            u8 file_name_4[256];
            u8 file_type_5[256];
            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_4, (s32)file_type_5);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_5, 1025);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    ((T *)(u32)g_00ae2c90)->fn_0054ba20((u32)(*(u8 (*)[200])(whole_frame + 528)), 200, 255);
    fn_0066f4e0((u32)g_00b74368, (u32)g_00a78ef0, 100, a1 + 4, (u32)(*(u8 (*)[200])(whole_frame + 528)));
    fn_009464f0(v3, (u32)g_00a789bc);
    fn_009464f0(v3, (u32)g_0099cae4);
    fn_009464f0(v3, (u32)g_00b74368);
    fn_009464f0(v3, (u32)g_0099cae4);
    fn_009464f0(v3, (u32)g_00a789bc);
    fn_009464f0(v3, (u32)g_0099cae4);
    fn_009464f0(v3, (u32)g_0099cae4);
    fn_009464f0(v3, (u32)g_0099cae4);
    *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = 1;
    if ((s8)(a2 & 1) != 0) {
        v8 = fn_007d8120(a1, v3);
        if (v8 == 0) {
            *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v8;
        }
    }
    if ((s8)(a2 & 2) != 0) {
        v7 = fn_007d9720(a1, 2, v3);
        if (v7 == 0) {
            *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v7;
        }
    }
    if ((s8)(a2 & 4) != 0) {
        v6 = fn_007d9720(a1, 5, v3);
        if (v6 == 0) {
            *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v6;
        }
    }
    if ((s8)(a2 & 8) != 0) {
        v5 = fn_007d9720(a1, 17, v3);
        if (v5 == 0) {
            *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v5;
        }
    }
    if ((s8)(a2 & 16) != 0) {
        v4 = fn_007d9720(a1, 12, v3);
        if (v4 == 0) {
            *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v4;
        }
    }
    fn_00945a09(v3);
    if (a4 != 0) {
        v2 = a3;
        if (a3 == 0) {
            v2 = (u32)g_00a78a40;
        }
        v1 = fn_00945b00(v2, (u32)g_009899fc);
        if (v1 == 0) {
            {
                u8 file_name_6[256];
                u8 file_type_7[256];
                fn_00944cff((u32)g_00a78a50, v1, v1, (s32)file_name_6, (s32)file_type_7);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_6, file_type_7, 1094);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            return 0;
        }
        ((T *)(u32)g_00b74450)->fn_008033e0(140);
        if (fn_0094700c((u32)g_00b74368, 200, v1) != 0) {
            do {
                if (*(s8 *)g_00b74368 != 0 && *(s8 *)((u32)g_00b74367 + strlen((s8 *)g_00b74368)) == 10) {
                    *(s8 *)((u32)g_00b74367 + strlen((s8 *)g_00b74368)) = 0;
                }
                if (strcmp((s8 *)g_00b74368, (s8 *)g_009f1308) == 0) {
                    ((T *)(u32)g_00b74450)->fn_00803930();
                } else {
                    ((T *)(u32)g_00b74450)->fn_00803710((u32)g_00b74368);
                }
            } while (fn_0094700c((u32)g_00b74368, 200, v1) != 0);
        }
        ((T *)(u32)g_00b74450)->fn_00803a90();
        ((T *)(u32)g_00b74450)->fn_008035b0();
        fn_00945a09(v1);
    }
    if (a3 == 0) {
        fn_0094643a((u32)g_00a78a40);
    }
    return *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
}
