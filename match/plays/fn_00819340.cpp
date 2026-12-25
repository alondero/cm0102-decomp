#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b74448;
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_007bd830(s32);
    s32 fn_007f8610(s32);
};

u32 fn_00819340(s32 a1, s32 a2)
{
    u8 whole_frame[416];


    s32 local_100028;
    s32 local_100020;
    s32 local_100010;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    u16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    v2 = 0;
    *&local_100010 = 0;
    Date o_frame_10;
    Date o_frame_8;
    v19 = *(s32 *)g_00ae23bc;
    v18 = v19 + *(s32 *)(a1 + 12) * 110;
    *&local_100028 = v19 + *(s32 *)(a2 + 12) * 110;
    v14 = ((T *)g_00b74448)->fn_007f8610(v18);
    *&local_100020 = ((T *)g_00b74448)->fn_007f8610(*&local_100028);
    if (v14 == 0) {
        if (*&local_100020 == 0) {
            v17 = *(s32 *)g_00ae23bc;
            v16 = v17 + *(s32 *)(a2 + 12) * 110;
            fn_0053dba0(v17 + *(s32 *)(a1 + 12) * 110, (u32)(*(u8 (*)[200])(whole_frame + 204)), 200, 3);
            fn_0053dba0(v16, (u32)(*(u8 (*)[200])(whole_frame + 4)), 200, 3);
            v1 = fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[200])(whole_frame + 4)), 1, 0);
            goto L23_l;
        }
    } else {
        if (*&local_100020 == 0) {
            v1 = -1;
            return v1;
        }
        v15 = *(s8 *)(v14 + 417);
        if (v15 > 0) {
            v2 = ((T *)v14)->fn_007bd830((s8)(v15 - 1));
        }
        v12 = *&local_100020;
        v13 = *(s8 *)(v12 + 417);
        if (v13 > 0) {
            v9 = ((T *)v12)->fn_007bd830((s8)(v13 - 1));
        } else {
            v9 = *&local_100010;
        }
        if (v2 == 0) {
            if (v9 == 0) {
                v11 = *(s32 *)g_00ae23bc;
                v10 = v11 + *(s32 *)(a2 + 12) * 110;
                fn_0053dba0(v11 + *(s32 *)(a1 + 12) * 110, (u32)(*(u8 (*)[200])(whole_frame + 4)), 200, 3);
                fn_0053dba0(v10, (u32)(*(u8 (*)[200])(whole_frame + 204)), 200, 3);
                v1 = fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)(*(u8 (*)[200])(whole_frame + 204)), 1, v2);
                goto L23_l;
            }
        } else {
            ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(Date(*(s16 *)v2, *(s16 *)(v2 + 2))));
            ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(Date(*(s16 *)v9, *(s16 *)(v9 + 2))));
            v8 = *(u16 *)((u8 *)&o_frame_8 + 2);
            v7 = *(u16 *)((u8 *)&o_frame_10 + 2);
            if (v8 <= v7) {
                if (v8 >= v7) {
                    v6 = *(s32 *)&o_frame_8;
                    v5 = *(s32 *)&o_frame_10;
                    if ((s16)v6 > (s16)v5) {
                        goto L16_l;
                    }
                    if ((s16)v6 >= (s16)v5) {
                        v4 = *(s32 *)g_00ae23bc;
                        v3 = v4 + *(s32 *)(a2 + 12) * 110;
                        fn_0053dba0(v4 + *(s32 *)(a1 + 12) * 110, (u32)(*(u8 (*)[200])(whole_frame + 4)), 200, 3);
                        fn_0053dba0(v3, (u32)(*(u8 (*)[200])(whole_frame + 204)), 200, 3);
                        v1 = fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)(*(u8 (*)[200])(whole_frame + 204)), 1, 0);
                        goto L23_l;
                    }
                }
                v1 = -1;
                return v1;
            }
        }
    }
L16_l:;
    ;
    v1 = 1;
L23_l:;
    ;
    return v1;
}
