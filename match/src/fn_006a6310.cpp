#include "match.h"
#include "classes.h"
void before() {}
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };

extern "C" u8 g_00a0bb50[];
extern "C" u8 g_00a0bb8c[];
extern "C" u8 g_00a0bbcc[];
extern "C" u8 g_00a0bc0c[];
extern "C" u8 g_00a0bc48[];
extern "C" u8 g_00a0bc88[];
extern "C" u8 g_00a0bca8[];
extern "C" u8 g_00a0bccc[];
extern "C" u8 g_00a0bcec[];
extern "C" u8 g_00a0bd0c[];
extern "C" u8 g_00a0bd30[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00b6b7c0[];
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, u8);
void fn_0066f4e0(s32, s32, ...);
void fn_007e4fa0(s32, s32, s32);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_006a6310(s32, s32, s32);
    void fn_006a69c0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_00729500(s32, s32, s32, s32, s32);
    s32 fn_00785830(s8);
};

u32 T::fn_006a6310(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_d4__0[200];
    s32 local_1a0__44;
    s32 local_1a0__40;
    s32 local_1a0__3c;
    s32 local_1a0__38;
    s32 local_1a0__34;
    s32 local_1a0__30;
    s32 local_1a0__2c;
    s32 local_1a0__28;
    s32 local_1a0__24;
    s32 local_1a0__20;
    s32 local_1a0__1c;
    s32 local_1a0__18;
    s32 local_1a0__14;
    s32 local_1a0__10;
    s32 local_1a0__c;
    u8 local_1a0__0[12];
    s8 local_1a1;
    u8 local_138[100];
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
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s8 v30;
    s8 v31;
    s8 v32;
    local_1a0__30 = self;
    *&local_1a1 = 0;
    Held0t1f o_frame;
    if (a2 != 0) {
        local_1a0__28 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        v11 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        v9 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        v14 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__34 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__20 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__18 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__2c = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__38 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__14 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__10 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__44 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__c = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__3c = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__24 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__40 = ((T *)a1)->fn_00785830((*&local_1a1)++);
        local_1a0__1c = ((T *)a1)->fn_00785830((*&local_1a1)++);
        fn_007e4fa0(a1, (u32)&local_1a1, (u32)(u8 *)&o_frame);
        *(s32 *)&local_1a0__0 = local_1a0__2c;
        *(s32 *)((u8 *)&local_1a0__0 + 4) = local_1a0__38;
        *(s32 *)((u8 *)&local_1a0__0 + 8) = local_1a0__14;
        fn_0066f4e0((u32)local_138, (u32)g_00a0bd30, v14 > local_1a0__34 ? v14 : local_1a0__34, v14 < local_1a0__34 ? v14 : local_1a0__34);
        v8 = v9 * 581;
        v10 = v11 * 581;
        ((T *)local_1a0__30)->fn_006a69c0(v10 + *(s32 *)g_00ae23b4, v8 + *(s32 *)g_00ae23b4, *(s32 *)((u8 *)&o_frame + 8) * 107 + *(s32 *)g_00ae23d0, local_1a0__28, (u32)local_138, local_1a0__20, local_1a0__18, (u32)(u8 *)&local_1a0__0, local_1a0__10, local_1a0__44, local_1a0__c, local_1a0__3c, local_1a0__24, local_1a0__40, local_1a0__1c);
        v5 = ((T *)*(s32 *)g_00b6b7c0)->fn_00729500(*(s32 *)((u8 *)&o_frame + 27), *(s32 *)((u8 *)&o_frame + 17), *(s32 *)((u8 *)&o_frame + 21), *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 2));
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        ((T *)a3)->fn_004ae8a0(v10 + *(s32 *)g_00ae23b4 + 4, 2005, v10 + *(s32 *)g_00ae23b4);
        ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v8 + 4, 2005, *(s32 *)g_00ae23b4 + v8);
        ((T *)a3)->fn_004ae8a0(*(s32 *)((u8 *)&o_frame + 8) * 107 + *(s32 *)g_00ae23d0 + 56, 2000, *(s32 *)((u8 *)&o_frame + 8) * 107 + *(s32 *)g_00ae23d0);
        v7 = *(s32 *)&local_1a0__0;
        if (v7 != -1) {
            fn_0053dba0(*(s32 *)g_00ae23bc + v7 * 110, (u32)local_d4__0, 200, 1);
            ((T *)a3)->fn_004ae8a0((u32)local_d4__0, 2011, *(s32 *)g_00ae23bc + *(s32 *)&local_1a0__0 * 110);
        }
        v6 = *(s32 *)((u8 *)&local_1a0__0 + 4);
        if (v6 != -1) {
            fn_0053dba0(*(s32 *)g_00ae23bc + v6 * 110, (u32)local_d4__0, 200, 1);
            ((T *)a3)->fn_004ae8a0((u32)local_d4__0, 2011, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&local_1a0__0 + 4) * 110);
        }
        v1 = *(s32 *)((u8 *)&local_1a0__0 + 8);
        if (v1 != -1) {
            fn_0053dba0(*(s32 *)g_00ae23bc + v1 * 110, (u32)local_d4__0, 200, 1);
            v1 = ((T *)a3)->fn_004ae8a0((u32)local_d4__0, 2011, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&local_1a0__0 + 8) * 110);
        }
        if (v5 != 0) {
            v1 = ((T *)a3)->fn_004ae8a0((u32)local_138, 2003, *(s32 *)((u8 *)&o_frame + 27));
        }
    } else {
        v4 = ((T *)a1)->fn_00785830(0);
        v3 = ((T *)a1)->fn_00785830(1);
        v2 = ((T *)a1)->fn_00785830(2);
        if ((s8)(v4 & 64) != 0) {
            if ((s8)(v4 & 8) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0bd0c);
            } else if ((s8)(v4 & 32) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0bcec);
            } else if ((s8)(v4 & 1) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0bccc);
            } else if ((s8)(v4 & 2) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0bca8);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0bc88);
            }
        } else if ((s8)(v4 & 8) != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0bc48, *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s32 *)g_00ae23b4 + v2 * 581 + 56);
        } else if ((s8)(v4 & 32) != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0bc0c, *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s32 *)g_00ae23b4 + v2 * 581 + 56);
        } else if ((s8)(v4 & 1) != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0bbcc, *(s8 *)(*(s32 *)g_00ae23b4 + v3 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v3 * 581 + 82), *(s32 *)g_00ae23b4 + v3 * 581 + 56);
        } else if ((s8)(v4 & 2) != 0 && (v4 & 0x1000) != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0bb8c, *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s32 *)g_00ae23b4 + v2 * 581 + 56);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0bb50, *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s32 *)g_00ae23b4 + v2 * 581 + 56);
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v3 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v3 * 581);
        v1 = ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v2 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v2 * 581);
    }
    return v1;
}
