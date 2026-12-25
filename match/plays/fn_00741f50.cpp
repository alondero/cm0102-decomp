#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a17bec[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_005a8f60();
void fn_007423c0();
void fn_00742de0();
struct T {
    s32 fn_00785830(s32);
    s32 fn_00786b70(s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_00741f50(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Message o_frame(0, 0);
    v1 = -1;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3b7c);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)g_00b7431c)->fn_00786b70(a1, a2, (u32)(u8 *)&o_frame) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x3b83);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_007423c0, (u32)fn_00742de0, 1, (u32)fn_005a8f60, 0) != 0) {
        v9 = *(s32 *)&o_frame;
        if (v9 <= 3046) {
            switch (v9) {
            case 3039:
                v6 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(15);
                v5 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(16);
                v4 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(17);
                v3 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(18);
                v8 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(4);
                v7 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(9);
                v2 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(1);
                goto L26_l;
            case 3037:
                v6 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(0);
                v5 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(1);
                v4 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(2);
                v3 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(3);
                v8 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(4);
                v7 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(5);
                break;
            case 3046:
                v6 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(0);
                v5 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(1);
                v4 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(2);
                v3 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(3);
                v8 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(9);
                v7 = 130;
                v2 = 0;
                v1 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(10);
                goto L28_l;
            default:
                goto L20_l;
            }
        } else {
            if (v9 != 3048) {
                if (v9 != 4028) {
                    goto L20_l;
                }
                v6 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(0);
                v5 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(1);
                v4 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(2);
                v3 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(3);
                v8 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(4);
                v7 = 31;
                v7 = 31;
                if (((T *)(u32)(u8 *)&o_frame)->fn_00785830(15) != 0) {
                    v1 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(16);
                    if (v1 >= 0) {
                        v7 = 31;
                        if (v1 > *(s32 *)g_00ae235c - 1) {
                            goto L27_l;
                        }
                        goto L28_l;
                    }
                    goto L27_l;
                }
                goto L28_l;
            }
            v6 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(0);
            v5 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(1);
            v4 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(2);
            v3 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(3);
            v8 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(8);
            v2 = 0;
            v7 = 0;
            goto L26_l;
        }
    L16_l:;
        ;
        goto L27_l;
    L20_l:;
        ;
        v6 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(0);
        v5 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(1);
        v4 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(2);
        v3 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(3);
        v8 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(4);
        v7 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(9);
        goto L16_l;
    L26_l:;
        ;
    L27_l:;
        ;
        v1 = -1;
    L28_l:;
        ;
        ((T *)(u32)g_00b74450)->fn_007ff270(0, a2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v8, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, v7, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, v6, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(5, v5, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(6, v4, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(7, v3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(8, v2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(9, v1, 0);
    }
}
