#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009c87d0[];
extern "C" u8 g_009c8878[];
extern "C" u8 g_009c8934[];
extern "C" u8 g_009c8a00[];
extern "C" u8 g_009c8ac8[];
extern "C" u8 g_009c8b78[];
extern "C" u8 g_009c8c10[];
extern "C" u8 g_009c8ca4[];
extern "C" u8 g_009c8d2c[];
extern "C" u8 g_009c8d90[];
extern "C" u8 g_009c8e08[];
extern "C" u8 g_009c8e7c[];
extern "C" u8 g_009c8f00[];
extern "C" u8 g_009c8f34[];
extern "C" u8 g_009c8f60[];
extern "C" u8 g_009c8f98[];
extern "C" u8 g_009c8fb8[];
extern "C" u8 g_009c8fd0[];
extern "C" u8 g_00ae23b4[];
void fn_00441c10(s32, s32, s64, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s64 fn_0043f460(s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_0059f3e0(s32, s32, s32);
    s32 fn_00785830(s32);
};

#pragma optimize("p", on)
void T::fn_0059f3e0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[7016];
    s32 self = (s32)this;



    u8 frame__14[4];
    u8 frame__0[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u32 v17;
    if (a2 == 0) {
        v14 = ((T *)a1)->fn_00785830(0);
        v12 = ((T *)a1)->fn_00785830(1);
        v17 = ((T *)a1)->fn_00785830(3) - 1;
        switch ((s32)v17) {
        case 5:
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8fd0);
            goto L38_l;
        case 4:
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8fb8);
            goto L38_l;
        case 0:
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8f98);
            goto L38_l;
        case 1:
            v16 = v14 * 581;
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8f60, *(s8 *)(v16 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v16 + *(s32 *)g_00ae23b4 + 82), v16 + *(s32 *)g_00ae23b4 + 56);
            v15 = v16 + *(s32 *)g_00ae23b4;
            break;
        case 6:
            v13 = v14 * 581;
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8f34, *(s8 *)(v13 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v13 + *(s32 *)g_00ae23b4 + 82), v13 + *(s32 *)g_00ae23b4 + 56);
            v15 = v13 + *(s32 *)g_00ae23b4;
            break;
        case 2:
        case 3:
            {
            Money o_frame_10(v12);
            fn_00441c10((u32)(*(u8 (*)[1000])(whole_frame + 4)), 1000, ((T *)(u32)(u8 *)&o_frame_10)->fn_0043f460(4), 4);
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8f00, (u32)(*(u8 (*)[1000])(whole_frame + 4)));
            }
            goto L38_l;
        default:
            goto L38_l;
        }
        ((T *)a3)->fn_004ae8a0(v15 + 56, 2005, v15);
    } else {
        v3 = ((T *)a1)->fn_00785830(0);
        v8 = ((T *)a1)->fn_00785830(1);
        v9 = ((T *)a1)->fn_00785830(2);
        v11 = ((T *)a1)->fn_00785830(3);
        Money o_frame_c(v8);
        Money o_frame_8(v9);
        fn_00441c10((u32)(*(u8 (*)[1000])(whole_frame + 4)), 1000, ((T *)(u32)(u8 *)&o_frame_c)->fn_0043f460(4), 4);
        fn_00441c10((u32)(*(u8 (*)[1000])(whole_frame + 1004)), 1000, ((T *)(u32)(u8 *)&o_frame_8)->fn_0043f460(4), 4);
        v10 = v11 - 1;
        switch ((s32)v10) {
        case 5:
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8e7c, (u32)(*(u8 (*)[1000])(whole_frame + 4)));
            goto L37_l;
        case 4:
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8e08, (u32)(*(u8 (*)[1000])(whole_frame + 4)));
            goto L37_l;
        case 2:
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8d90, (u32)(*(u8 (*)[1000])(whole_frame + 4)));
            break;
        case 3:
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8d2c, (u32)(*(u8 (*)[1000])(whole_frame + 4)));
            goto L28_l;
        case 0:
            *(s32 *)&frame__14 = *(s16 *)(*(s32 *)g_00ae23b4 + v3 * 581 + 128);
            if (v9 > (s32)((double)*(s32 *)&frame__14 * (double)*(s32 *)&frame__14 * 0.025)) {
                if (v9 > 0xc350) {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8ca4, (u32)(*(u8 (*)[1000])(whole_frame + 4)), (u32)(*(u8 (*)[1000])(whole_frame + 1004)));
                    goto L37_l;
                }
                fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8c10, (u32)(*(u8 (*)[1000])(whole_frame + 4)));
                goto L37_l;
            }
            if (v9 < 0) {
                fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8b78, (u32)(*(u8 (*)[1000])(whole_frame + 4)));
            } else {
                fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8ac8, (u32)(*(u8 (*)[1000])(whole_frame + 4)));
                goto L28_l;
            }
            break;
        case 1:
            v7 = *(s32 *)g_00ae23b4;
            if (v9 > 0xc350) {
                v6 = v3 * 581;
                *(s32 *)&frame__0 = *(s16 *)(v6 + v7 + 128);
                if (v9 > (s32)((double)*(s32 *)&frame__0 * (double)*(s32 *)&frame__0 * 0.025)) {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8a00, *(s8 *)(v6 + v7 + 55), *(s8 *)(v6 + v7 + 55), v6 + v7 + 4, (u32)(*(u8 (*)[1000])(whole_frame + 1004)));
                    v1 = v6 + *(s32 *)g_00ae23b4;
                    goto L36_l;
                }
            }
            if (v8 > 0xc350) {
                v5 = v3 * 581;
                fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8934, *(s8 *)(v5 + v7 + 55), *(s8 *)(v5 + v7 + 55), v5 + v7 + 4, (u32)(*(u8 (*)[1000])(whole_frame + 4)));
                v1 = v5 + *(s32 *)g_00ae23b4;
                goto L36_l;
            }
            v4 = v3 * 581;
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c8878, *(s8 *)(v4 + v7 + 55), *(s8 *)(v4 + v7 + 55), v4 + v7 + 4);
            v1 = v4 + *(s32 *)g_00ae23b4;
            goto L36_l;
        case 6:
            v2 = v3 * 581;
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2004)), (u32)g_009c87d0, *(s8 *)(v2 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v2 + *(s32 *)g_00ae23b4 + 55), v2 + *(s32 *)g_00ae23b4 + 4);
            v1 = *(s32 *)g_00ae23b4 + v2;
            goto L36_l;
        default:
            goto L37_l;
        }
        goto L37_l;
    L28_l:;
        ;
        goto L37_l;
    L36_l:;
        ;
        ((T *)a3)->fn_004ae8a0(v1 + 4, 2005, v1);
    L37_l:;
        ;
    }
L38_l:;
    ;
    ((T *)a3)->fn_004ae660((u32)(*(u8 (*)[5000])(whole_frame + 2004)));
}
