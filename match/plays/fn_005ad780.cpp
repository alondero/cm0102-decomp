#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" s32 g_009cf7bc;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
s8 fn_0048dd70(s32, s32);
s8 fn_0048dee0(s32);
s8 fn_0048df40(s32);
s32 fn_0053b900(s32);
s8 fn_005af5b0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u32 fn_005ad780(s32, s32, s32);
    void fn_005adba0(s32, s32, s32, s32, s32, s32, s32);
    void fn_0068d040();
    s32 fn_00776fc0(s32);
};

u32 T::fn_005ad780(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[1080];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s32 v21;
    s8 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3039);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3044);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    *(s32 *)a2 = 0;
    v29 = *(s32 *)(a1 + 20);
    *(s32 *)(*(u8 (*)[16])(whole_frame + 4)) = -1;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4) = -1;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = -1;
    *(s16 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) = -1;
    *(s8 *)(*(u8 (*)[16])(whole_frame + 4)) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 14) = -1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 1) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 2) = 2;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 3) = 3;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 4) = 4;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 5) = 5;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 6) = 6;
    v17 = fn_0048dd70(v29, a1);
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 7) = v17;
    v28 = *(s32 *)(a1 + 28);
    v14 = 8;
    v14 = 8;
    if (v28 != 0) {
        v27 = *(s32 *)(v28 + 87);
        if (v27 != 0) {
            v26 = fn_0048dd70(v27, 0);
            *(s8 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = 9;
            v14 = *((*(u8 (*)[8])(whole_frame + 20)) + 4);
            *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = v26;
        }
    }
    v15 = v14;
    v13 = v14;
    v25 = *(s32 *)(a1 + 32);
    if (v25 != 0) {
        v24 = *(s32 *)(v25 + 87);
        v13 = v15;
        if (v24 != 0) {
            v13 = v14 + 1;
            *(s8 *)((u32)(*(u8 (*)[16])(whole_frame + 4)) + (s8)v14) = fn_0048dd70(v24, 0);
        }
    }
    v23 = *(s32 *)(a1 + 24);
    if (v23 != 0) {
        *(s8 *)((u32)(*(u8 (*)[16])(whole_frame + 4)) + v13++) = fn_0048df40(v23);
    }
    v22 = fn_005af5b0(*(s32 *)(a1 + 28));
    v21 = *(s32 *)(a1 + 32);
    *(s8 *)((u32)(*(u8 (*)[16])(whole_frame + 4)) + v13) = v22;
    v20 = fn_005af5b0(v21);
    v19 = *(s32 *)a1;
    v16 = v13 + 2;
    *(s8 *)((u32)(*(u8 (*)[16])(whole_frame + 4)) + (s8)(v13 + 1)) = v20;
    v18 = g_009cf7bc;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = v16;
    if (v19 != v18 && (v17 == 3 || v17 == 5)) {
        a3 = 0;
    }
    if (fn_0053b900(*(s32 *)(a1 + 28)) != 0) {
        *(s8 *)((u32)(*(u8 (*)[16])(whole_frame + 4)) + v16) = fn_0048dee0(*(s32 *)(a1 + 28));
        *(s8 *)((u32)(*(u8 (*)[16])(whole_frame + 4)) + (s8)(v13 + 3)) = fn_0048dee0(*(s32 *)(a1 + 32));
        *(s8 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = v13 + 4;
    }
    v6 = *(s8 *)((*(u8 (*)[8])(whole_frame + 20)) + 4);
    for (v7 = 0; v7 < v6 - 1; v7 = v7 + 1) {
        v10 = v7 + 1;
        if (v10 < *(s8 *)((*(u8 (*)[8])(whole_frame + 20)) + 4)) {
            v9 = v10;
            v11 = (u32)(*(u8 (*)[16])(whole_frame + 4)) + v9;
            v8 = v6 - v9;
            do {
                v12 = *(s8 *)((u32)(*(u8 (*)[16])(whole_frame + 4)) + v7);
                if (v12 > -1 && v12 == *(s8 *)v11) {
                    *(s8 *)v11 = -1;
                }
                v11 = v11 + 1;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
    }
    v1 = (u32)new fn_0068d020();
    if (v1 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3101);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    Date o_frame(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40));
    v3 = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4);
    if (*(s8 *)(a1 + 58) < 23) {
        if (a3 != 0) {
            ((T *)self)->fn_005adba0(a1, (u32)(*(u8 (*)[8])(whole_frame + 20)), v1, (u32)(*(u8 (*)[16])(whole_frame + 4)), v3, (u32)(u8 *)&o_frame, -2);
        }
        ((T *)self)->fn_005adba0(a1, (u32)(*(u8 (*)[8])(whole_frame + 20)), v1, (u32)(*(u8 (*)[16])(whole_frame + 4)), v3, (u32)(u8 *)&o_frame, -1);
    }
    ((T *)self)->fn_005adba0(a1, (u32)(*(u8 (*)[8])(whole_frame + 20)), v1, (u32)(*(u8 (*)[16])(whole_frame + 4)), v3, (u32)(u8 *)&o_frame, 0);
    ((T *)self)->fn_005adba0(a1, (u32)(*(u8 (*)[8])(whole_frame + 20)), v1, (u32)(*(u8 (*)[16])(whole_frame + 4)), v3, (u32)(u8 *)&o_frame, 1);
    if (a3 != 0) {
        ((T *)self)->fn_005adba0(a1, (u32)(*(u8 (*)[8])(whole_frame + 20)), v1, (u32)(*(u8 (*)[16])(whole_frame + 4)), v3, (u32)(u8 *)&o_frame, -2);
    }
    v2 = *(s32 *)(*(u8 (*)[8])(whole_frame + 20));
    if (v2 == 0) {
        ((T *)v1)->fn_0068d040();
        fn_00944c94(v1);
        if (((T *)g_00b74318)->fn_00776fc0(a1) == 0) {
            *(s32 *)a2 = 21;
        }
        v1 = 0;
        return v1;
    }
    *(s32 *)a2 = v2;
    return v1;
    return v1;
}
