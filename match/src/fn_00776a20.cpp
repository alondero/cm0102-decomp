#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b2a4[];
extern "C" u8 g_00a63020[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
#pragma pack(push, 1)
struct Rec { s32 p; s8 a; s8 n; };
#pragma pack(pop)
struct T {
    s32 fn_0058dae0(s32);
    s32 fn_0068d1b0();
    s32 fn_00776a20(s32);
};

s32 T::fn_00776a20(s32 a1)
{
    s32 self = (s32)this;
    s32 named_1657;
    s32 local_20c;
    u16 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    *&local_204 = 0;
    v5 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    *&local_20c = fn_009326e0(a1, (u32)g_00a63020, 1, 22, 4);
    if (*&local_20c == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2046);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    v31 = fn_00932e10(*(s32 *)(self + 4), 110, *(s32 *)g_00ae2350, *&local_20c);
    if (v31 != *(s32 *)g_00ae2350) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x204e);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    v23 = self + 20;
    if (fn_00932e10(v23, 4, 1, *&local_20c) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x2055);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    v29 = *(s32 *)(self + 12);
    for (v28 = 0; v28 < *(s32 *)v23; v28 = v28 + 1, v29 = v29 + 4) {
        v30 = *(s32 *)v29;
        if (v30 != 0) {
            *(s32 *)v29 = *(s32 *)v30;
        } else {
            *(s32 *)v29 = -1;
        }
    }
    if (fn_00932e10(*(s32 *)(self + 12), 4, *(s32 *)v23, *&local_20c) != *(s32 *)v23) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x206e);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    v25 = *(s32 *)(self + 12);
    v24 = 0;
    if (*(s32 *)v23 > 0) {
        do {
            v26 = *(s32 *)v25;
            if (v26 != -1) {
                *(s32 *)v25 = *(s32 *)g_00ae23bc + v26 * 110;
            } else {
                *(s32 *)v25 = 0;
            }
            v24 = v24 + 1;
            v25 = v25 + 4;
        } while (v24 < *(s32 *)v23);
    }
    v16 = self + 24;
    if (fn_00932e10(v16, 4, 1, *&local_20c) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x2086);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    v21 = *(s32 *)(self + 16);
    for (v20 = 0; v20 < *(s32 *)v16; v20 = v20 + 1, v21 = v21 + 4) {
        v22 = *(s32 *)v21;
        if (v22 != 0) {
            *(s32 *)v21 = *(s32 *)v22;
        } else {
            *(s32 *)v21 = -1;
        }
    }
    if (fn_00932e10(*(s32 *)(self + 16), 4, *(s32 *)v16, *&local_20c) != *(s32 *)v16) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x209f);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    v15 = *(s32 *)(self + 16);
    v17 = 0;
    if (*(s32 *)v16 > 0) {
        do {
            v18 = *(s32 *)v15;
            if (v18 != -1) {
                *(s32 *)v15 = *(s32 *)g_00ae23bc + v18 * 110;
            } else {
                *(s32 *)v15 = 0;
            }
            v17 = v17 + 1;
            v15 = v15 + 4;
        } while (v17 < *(s32 *)v16);
    }
    v14 = *(s32 *)self;
    if (v14 != 0) {
        *&local_204 = (u16)*(s16 *)v14;
        *(s32 *)(v14 + 10) = *(s32 *)(v14 + 2);
    }
    if (fn_00932e10((u32)&local_204, 2, 1, *&local_20c) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x20bf);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    v13 = *(s32 *)self;
    if (v13 != 0) {
        *(s32 *)(v13 + 10) = *(s32 *)(v13 + 2);
        v12 = ((T *)*(s32 *)self)->fn_0068d1b0();
        while (v12 != 0) {
            if (fn_00932e10(v12, 18, 1, *&local_20c) != 1) {
                {
                    u8 file_name_13[256];
                    u8 file_type_14[256];
                    fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_13, (s32)file_type_14);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x20cd);
                    v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return v11;
            }
            v12 = ((T *)*(s32 *)self)->fn_0068d1b0();
        }
    }
    if (fn_00932e10(*(s32 *)(self + 32), 6, v5, *&local_20c) != v5) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_15, (s32)file_type_16);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 0x20d6);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    for (v6 = 0; v6 < v5; v6++) {
if (((Rec *)*(s32 *)(self + 32))[v6].n != 0) {
 if (fn_00932e10(((Rec *)*(s32 *)(self + 32))[v6].p, 9, ((Rec *)*(s32 *)(self + 32))[v6].n, *&local_20c) != ((Rec *)*(s32 *)(self + 32))[v6].n) {
                {
                    u8 file_name_17[256];
                    u8 file_type_18[256];
                    fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_17, (s32)file_type_18);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 0x20e3);
                    v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return v1;
 }
 }
}
    v4 = fn_00932e10(*(s32 *)(self + 8), 4, *(s32 *)g_00ae2350, *&local_20c);
    v3 = *(s32 *)g_00ae2350;
    if (v4 != v3) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_19, (s32)file_type_20);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 0x20ec);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    v2 = fn_00932e10(*(s32 *)(self + 54), 1, v3, *&local_20c);
    if (v2 != *(s32 *)g_00ae2350) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_21, (s32)file_type_22);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 0x20f3);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    fn_00932b00((u32)&local_20c);
    return ((T *)*(s32 *)(self + 28))->fn_0058dae0(a1);
}
