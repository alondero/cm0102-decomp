#include "match.h"
#include "classes.h"
void before() {}
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };

extern "C" u8 g_009c116c[];
extern "C" u8 g_00a7a43c[];
extern "C" u8 g_00a7a46c[];
extern "C" u8 g_00a7a49c[];
extern "C" u8 g_00a7a4cc[];
extern "C" u8 g_00a7a550[];
extern "C" u8 g_00a7a5d8[];
extern "C" u8 g_00a7a65c[];
extern "C" u8 g_00a7a704[];
extern "C" u8 g_00a7a7b0[];
extern "C" s32 g_00ae23b0;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00b6b7c0;
extern "C" u8 g_00de1f64[];
void fn_00542100(s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_007e4fa0(s32, s32, s32);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_00729500(s32, s32, s32, s32, s32);
    s32 fn_00785830(s32);
    u32 fn_007e7280(s32, s32, s32);
};

u32 T::fn_007e7280(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[664];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    *(s8 *)&(*(s32 *)(whole_frame + 4)) = 0;
    Held0t1f o_frame;
    if (a2 != 0) {
        fn_007e4fa0(a1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(u8 *)&o_frame);
        v11 = ((T *)a1)->fn_00785830((*(s8 *)&(*(s32 *)(whole_frame + 4)))++);
        v9 = ((T *)a1)->fn_00785830((*(s8 *)&(*(s32 *)(whole_frame + 4)))++);
        v17 = ((T *)a1)->fn_00785830(*&(*(s32 *)(whole_frame + 4)));
        fn_00542100(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame + 17) * 581, v11, (u32)(*(u8 (*)[300])(whole_frame + 52)), 300, 1, 0);
        fn_00542100(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame + 21) * 581, v9, (u32)(*(u8 (*)[300])(whole_frame + 352)), 300, 1, 0);
        v13 = *(s32 *)g_00ae23b4;
        v14 = *(s8 *)(*(s32 *)((u8 *)&o_frame + 17) * 581 + v13 + 82);
        v12 = *(s8 *)(v13 + *(s32 *)((u8 *)&o_frame + 21) * 581 + 82);
        v20 = *(s8 *)((u8 *)&o_frame + 26);
        v19 = *(s8 *)((u8 *)&o_frame + 25);
        if (v19 >= v20) {
            fn_0066f4e0((u32)(*(u8 (*)[12])(whole_frame + 40)), (u32)g_009c116c, v19, v20);
        } else {
            fn_0066f4e0((u32)(*(u8 (*)[12])(whole_frame + 40)), (u32)g_009c116c, v20, v19);
        }
        v16 = *(s8 *)((u8 *)&o_frame + 25);
        v15 = *(s8 *)((u8 *)&o_frame + 26);
        if (v17 != -1) {
            if (v16 > v15) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a7b0, v14, v14, v12, v12, *(s8 *)(g_00ae23b0 + v17 * 78 + 55), *(s8 *)(g_00ae23b0 + v17 * 78 + 55), (u32)(*(u8 (*)[300])(whole_frame + 52)), (u32)(*(u8 (*)[300])(whole_frame + 352)), (u32)(*(u8 (*)[12])(whole_frame + 40)), g_00ae23b0 + v17 * 78 + 4);
            } else {
                v18 = v17 * 5;
                if (v16 == v15) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a704, v14, v14, v12, v12, *(s8 *)(g_00ae23b0 + v18 * 16 - v17 * 2 + 55), *(s8 *)(g_00ae23b0 + v18 * 16 - v17 * 2 + 55), (u32)(*(u8 (*)[300])(whole_frame + 52)), (u32)(*(u8 (*)[12])(whole_frame + 40)), (u32)(*(u8 (*)[300])(whole_frame + 352)), g_00ae23b0 + v18 * 16 - v17 * 2 + 4);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a65c, v14, v14, v12, v12, *(s8 *)(g_00ae23b0 + v18 * 16 - v17 * 2 + 55), *(s8 *)(g_00ae23b0 + v18 * 16 - v17 * 2 + 55), (u32)(*(u8 (*)[300])(whole_frame + 52)), (u32)(*(u8 (*)[12])(whole_frame + 40)), (u32)(*(u8 (*)[300])(whole_frame + 352)), g_00ae23b0 + v18 * 16 - v17 * 2 + 4);
                }
            }
        } else if (v16 > v15) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a5d8, v14, v14, v12, v12, (u32)(*(u8 (*)[300])(whole_frame + 52)), (u32)(*(u8 (*)[300])(whole_frame + 352)), (u32)(*(u8 (*)[12])(whole_frame + 40)));
        } else if (v16 == v15) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a550, v14, v14, v12, v12, (u32)(*(u8 (*)[300])(whole_frame + 52)), (u32)(*(u8 (*)[12])(whole_frame + 40)), (u32)(*(u8 (*)[300])(whole_frame + 352)));
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a4cc, v14, v14, v12, v12, (u32)(*(u8 (*)[300])(whole_frame + 52)), (u32)(*(u8 (*)[12])(whole_frame + 40)), (u32)(*(u8 (*)[300])(whole_frame + 352)));
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (((T *)g_00b6b7c0)->fn_00729500(*(s32 *)((u8 *)&o_frame + 27), *(s32 *)((u8 *)&o_frame + 17), *(s32 *)((u8 *)&o_frame + 21), *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 2)) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[12])(whole_frame + 40)), 2003, *(s32 *)((u8 *)&o_frame + 27));
        }
        v10 = *(s32 *)((u8 *)&o_frame + 17);
        if (v11 != 0) {
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[300])(whole_frame + 52)), 2006, *(s32 *)g_00ae23b4 + v10 * 581);
        } else {
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[300])(whole_frame + 52)), 2005, *(s32 *)g_00ae23b4 + v10 * 581);
        }
        v3 = *(s32 *)((u8 *)&o_frame + 21);
        v4 = v3 * 9;
        if (v9 != 0) {
            v1 = ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v3 * 5 + v4 * 64 + 56, 2006, *(s32 *)g_00ae23b4 + v3 * 5 + v4 * 64);
        } else {
            v1 = ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v3 * 5 + v4 * 64 + 56, 2005, *(s32 *)g_00ae23b4 + v3 * 5 + v4 * 64);
        }
    } else {
        fn_007e4fa0(a1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(u8 *)&o_frame);
        v5 = ((T *)a1)->fn_00785830(*&(*(s32 *)(whole_frame + 4)));
        fn_00542100(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame + 17) * 581, v5, (u32)(*(u8 (*)[300])(whole_frame + 52)), 300, 1, 1);
        v6 = *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame + 17) * 581 + 82);
        v8 = *(s8 *)((u8 *)&o_frame + 25);
        v7 = *(s8 *)((u8 *)&o_frame + 26);
        if (v8 > v7) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a49c, v6, v6, (u32)(*(u8 (*)[300])(whole_frame + 52)));
        } else if (v8 == v7) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a46c, v6, v6, (u32)(*(u8 (*)[300])(whole_frame + 52)));
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a43c, v6, v6, (u32)(*(u8 (*)[300])(whole_frame + 52)));
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        v2 = *(s32 *)((u8 *)&o_frame + 17);
        if (v5 != 0) {
            v1 = ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[300])(whole_frame + 52)), 2006, *(s32 *)g_00ae23b4 + v2 * 581);
        } else {
            v1 = ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[300])(whole_frame + 52)), 2005, *(s32 *)g_00ae23b4 + v2 * 581);
        }
    }
    return v1;
}
