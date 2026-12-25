#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4900[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004c08f0(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_004a2540(s32, s32);
    void fn_00586900();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00586900()
{
    u8 whole_frame[528];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    u8 v12;
    u8 v13;
    s16 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s16 v23;
    s32 v24;
    s16 v25;
    s8 v26;
    s16 v27;
    s32 v28;
    s16 v29;
    s16 v30;
    v15 = 0;
    v14 = 0;
    v26 = 1;
    v11 = 1;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2075);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = fn_00944e46(*(s16 *)(self + 54) * 4);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2083);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v30 = 0;
    if (*(s16 *)(self + 54) > 0) {
        do {
            v29 = v30 + 1;
            *(s32 *)(v1 + v30 * 4) = *(s32 *)(*(s32 *)(self + 20) + v30 * 6);
            v30 = v29;
        } while (v29 < *(s16 *)(self + 54));
    }
    fn_004c08f0(v1, *(s16 *)(self + 54));
    v20 = ((V3c_0 *)self)->call(12, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s16 *)(whole_frame + 14)), 0);
    v23 = *&(*(s32 *)(whole_frame + 4)) - 1;
    if (v23 >= 0) {
        v22 = v23;
        v21 = v22 + 1;
        v24 = v20 + v22 * 104 + 26;
        do {
            v13 = v11;
            v28 = v22;
            if (v22 == *(s16 *)&(*(s32 *)(whole_frame + 4)) - 1) {
                v27 = 0;
                v28 = v22;
                if (*(s16 *)v24 > 0) {
                    do {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v15++ * 4), v26);
                        v13 = v13 + 1;
                        v11 = v13;
                        v27 = v27 + 1;
                    } while (v27 < *(s16 *)v24);
                    v28 = v22;
                }
            }
            v12 = v11;
            v26 = v11;
            v25 = 0;
            if (*(s16 *)v24 > 0) {
                do {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v15++ * 4), v26);
                    v12 = v12 + 1;
                    v11 = v12;
                    v25 = v25 + 1;
                } while (v25 < *(s16 *)v24);
                v28 = v22;
            }
            v22 = v28 - 1;
            v24 = v24 - 104;
            v21 = v21 - 1;
        } while (v21 != 0);
        v14 = v15;
    }
    v10 = v11;
    fn_009452ca(v20);
    v18 = 2;
    do {
        v19 = 4;
        v9 = v10 + 4;
        do {
            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v14++ * 4), v10);
            v19 = v19 - 1;
        } while (v19 != 0);
        v18 = v18 - 1;
        v10 = v9;
    } while (v18 != 0);
    v16 = 2;
    do {
        v17 = 8;
        v7 = v9 + 8;
        do {
            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v14++ * 4), v9);
            v17 = v17 - 1;
        } while (v17 != 0);
        v16 = v16 - 1;
        v9 = v7;
    } while (v16 != 0);
    v4 = *(s16 *)(self + 60) - 1;
    if (v4 >= 0) {
        v3 = v4;
        v5 = v3 * 104;
        v2 = v3 + 1;
        do {
            v6 = 0;
            v8 = v7;
            if (*(s16 *)(*(s32 *)(self + 163) + v5 + 26) > 0) {
                do {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v14++ * 4), v7);
                    v8 = v8 + 1;
                    v6 = v6 + 1;
                } while (v6 < *(s16 *)(*(s32 *)(self + 163) + v5 + 26));
                v7 = v8;
            }
            v5 = v5 - 104;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    fn_009452ca(v1);
}
