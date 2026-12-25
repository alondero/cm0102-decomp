#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009e7ad9[];
extern "C" u8 g_009e89bc[];
extern "C" u8 g_009e8a30[];
extern "C" u8 g_009e8a94[];
extern "C" u8 g_009e8af0[];
extern "C" u8 g_009e8b48[];
extern "C" u8 g_009e8b98[];
extern "C" u8 g_009e8c1c[];
extern "C" u8 g_009e8ce4[];
extern "C" u8 g_009e8d4c[];
extern "C" u8 g_009e8e1c[];
extern "C" u8 g_009e8f1c[];
extern "C" u8 g_009e8f9c[];
extern "C" u8 g_009e9094[];
extern "C" u8 g_009e9150[];
extern "C" u8 g_009e921c[];
extern "C" u8 g_009e9344[];
extern "C" u8 g_009e9460[];
extern "C" u8 g_009e94b4[];
extern "C" u8 g_009e9568[];
extern "C" u8 g_009e95a4[];
extern "C" u8 g_009e95f0[];
extern "C" u8 g_009e9648[];
extern "C" u8 g_009e96c0[];
extern "C" u8 g_009e9728[];
extern "C" u8 g_009e9788[];
extern "C" u8 g_009e97e4[];
extern "C" u8 g_009e9838[];
extern "C" u8 g_009e989c[];
extern "C" u8 g_009e9954[];
extern "C" u8 g_009e99dc[];
extern "C" u8 g_009e9a54[];
extern "C" u8 g_009e9b50[];
extern "C" u8 g_009e9bb8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_007e5780(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae770(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    void fn_0062ef30(s32, s32, s32, s32);
    s8 fn_006306e0(s32);
    s8 fn_00630c50(s32, s32, s32);
    u32 fn_00631580(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_00631580(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[432];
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
    s8 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s16 v19;
    v18 = ((T *)a1)->fn_00785830(0);
    v11 = ((T *)a1)->fn_00785830(1);
    v3 = ((T *)a1)->fn_00785830(2);
    v9 = ((T *)a1)->fn_00785830(3);
    v8 = ((T *)a1)->fn_00785830(4);
    v7 = ((T *)a1)->fn_00785830(5);
    v19 = ((T *)a1)->fn_00785830(7);
    Date o_frame((s16)((T *)a1)->fn_00785830(6), v19);
    v15 = ((T *)a1)->fn_00785830(8);
    v14 = ((T *)a1)->fn_00785830(9);
    v13 = ((T *)a1)->fn_00785830(10);
    if (v18 == 0) {
        if (a2 == 0) {
            fn_0053e140(v9, v8, v7, (u32)(*(u8 (*)[156])(whole_frame + 4)), 153, 5, v3);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9bb8, (u32)(*(u8 (*)[156])(whole_frame + 4)));
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v6 = v3 * 110;
            v1 = fn_0053e990(v6 + *(s32 *)g_00ae23bc, v9, v8, v7, (u32)(u8 *)&o_frame);
            if (v1 != 0) {
                v1 = ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[156])(whole_frame + 4)), 2007, v6 + *(s32 *)g_00ae23bc);
            }
        } else {
            fn_0053e140(v9, v8, v7, (u32)(*(u8 (*)[156])(whole_frame + 4)), 153, 1, v3);
            v17 = *(s8 *)((u32)g_009e7ad9 + v11 * 13);
            if (v17 == 12) {
                if (v11 == 81) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9b50, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else if (v11 == 80) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9a54, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else if (v11 == 77) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e99dc, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else if (v11 == 78) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9954, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else if (v11 == 79) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e989c, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_009e9838, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                }
            } else if (v17 == 0) {
                if (v11 == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e97e4, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else if (v11 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9788, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else if (v11 == 2) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9728, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e96c0, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                }
            } else {
                if (v17 != 6) {
                    v16 = ((T *)self)->fn_00630c50(v17, (u32)(*(u8 (*)[52])(whole_frame + 160)), 50);
                } else {
                    ((T *)self)->fn_0062ef30(v11, (u32)(*(u8 (*)[52])(whole_frame + 160)), 50, 0);
                    v16 = ((T *)self)->fn_006306e0(v11);
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9648, v16, v16, (u32)(*(u8 (*)[156])(whole_frame + 4)), (u32)(*(u8 (*)[52])(whole_frame + 160)));
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            fn_007e5780(v15, (u32)(*(u8 (*)[52])(whole_frame + 212)), 50, 1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009e95f0, (u32)(*(u8 (*)[52])(whole_frame + 212)));
            ((T *)a3)->fn_004ae770((u32)g_00de1f64);
            v5 = v3 * 110;
            v1 = fn_0053e990(v5 + *(s32 *)g_00ae23bc, v9, v8, v7, (u32)(u8 *)&o_frame);
            if (v1 != 0) {
                v1 = ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[156])(whole_frame + 4)), 2007, v5 + *(s32 *)g_00ae23bc);
            }
        }
    } else if (a2 == 0) {
        fn_0053e140(v9, v8, v7, (u32)(*(u8 (*)[156])(whole_frame + 4)), 153, 5, v3);
        if (v11 == 81 && v13 == 3) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009e95a4, (u32)(*(u8 (*)[156])(whole_frame + 4)));
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9568, (u32)(*(u8 (*)[156])(whole_frame + 4)));
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        v4 = v3 * 110;
        v1 = fn_0053e990(v4 + *(s32 *)g_00ae23bc, v9, v8, v7, (u32)(u8 *)&o_frame);
        if (v1 != 0) {
            v1 = ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[156])(whole_frame + 4)), 2007, v4 + *(s32 *)g_00ae23bc);
        }
    } else {
        fn_0053e140(v9, v8, v7, (u32)(*(u8 (*)[156])(whole_frame + 4)), 153, 1, v3);
        fn_0053e140(v9, v8, v7, (u32)(*(u8 (*)[156])(whole_frame + 264)), 153, 5, v3);
        v12 = *(s8 *)((u32)g_009e7ad9 + v11 * 13);
        if (v12 == 12) {
            if (v11 == 81) {
                if (v13 == 2) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e94b4, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else if (v13 == 3) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9460, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9b50, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                }
            } else if (v11 == 77) {
                if (v13 == -1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9344, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else if (v13 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e921c, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else if (v14 == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9150, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9094, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                }
            } else if (v11 == 80) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8f9c, (u32)(*(u8 (*)[156])(whole_frame + 4)));
            } else if (v11 == 78) {
                if (v14 == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8f1c, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8e1c, (u32)(*(u8 (*)[156])(whole_frame + 4)), (u32)(*(u8 (*)[156])(whole_frame + 264)));
                }
            } else if (v11 == 79) {
                if (v14 == 2) {
                    if (v13 == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8d4c, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8ce4, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8c1c, (u32)(*(u8 (*)[156])(whole_frame + 4)));
                }
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8b98, (u32)(*(u8 (*)[156])(whole_frame + 4)));
            }
        } else if (v12 == 0) {
            if (v11 == 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8b48, (u32)(*(u8 (*)[156])(whole_frame + 4)));
            } else if (v11 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8af0, (u32)(*(u8 (*)[156])(whole_frame + 4)));
            } else if (v11 == 2) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8a94, (u32)(*(u8 (*)[156])(whole_frame + 4)));
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009e8a30, (u32)(*(u8 (*)[156])(whole_frame + 4)));
            }
        } else {
            if (v12 != 6) {
                v10 = ((T *)self)->fn_00630c50(v12, (u32)(*(u8 (*)[52])(whole_frame + 160)), 50);
            } else {
                ((T *)self)->fn_0062ef30(v11, (u32)(*(u8 (*)[52])(whole_frame + 160)), 50, 0);
                v10 = ((T *)self)->fn_006306e0(v11);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009e89bc, v10, v10, (u32)(*(u8 (*)[156])(whole_frame + 4)), (u32)(*(u8 (*)[52])(whole_frame + 160)));
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        v2 = v3 * 110;
        v1 = fn_0053e990(v2 + *(s32 *)g_00ae23bc, v9, v8, v7, (u32)(u8 *)&o_frame);
        if (v1 != 0) {
            v1 = ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[156])(whole_frame + 4)), 2007, v2 + *(s32 *)g_00ae23bc);
        }
    }
    return v1;
}
