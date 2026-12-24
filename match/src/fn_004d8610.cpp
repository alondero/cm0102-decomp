#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
void fn_00544710(s32, s32, s32);
s8 fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
inline s8 get68(s32 p) { return *(s8 *)(p + 68); }
struct T {
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s32 fn_004d1600(s32, s32, s32, s32, s8, s32);
    s8 fn_004d71b0(s32, s32);
    s8 fn_004d8610(s32);
    void fn_00785790(s8, s32);
    s8 fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
    void fn_00842c00(s32, s32);
    s32 fn_008676f0();
    void fn_00867700(s32, s32);
    s32 fn_008c1870(s32);
    s32 fn_008c5cf0(s32, s32, s32);
    s32 fn_008c5e40(s32, s32);
};

s8 T::fn_004d8610(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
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
    s8 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    double v16;
    s32 v17;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009a8190, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2999);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else {
        v9 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 4) * 581;
        v7 = *(s32 *)g_00ae23bc;
        v6 = *(s32 *)a1 * 110 + v7;
        v5 = v6;
        v8 = *(s32 *)(v6 + 97);
        v1 = v8;
        if (v8 != 0) {
            v17 = ((T *)*(s32 *)g_00b7431c)->fn_007875e0(v9);
            if (v17 == 0) {
                if ((s8)(*(s8 *)(a1 + 79) & 240) != 16) {
                    if ((double)(float)((T *)self)->fn_004d1600(v9, v17, v5, v17, 1, 1) < (float)((T *)self)->fn_004d0c60(v5, v9, 0, -1, 0) * 1.5) {
                        v15 = *(s8 *)(a1 + 78);
                        if ((s8)(v15 & 2) != 0) {
                            *(s8 *)(a1 + 78) = v15 & 253;
                        }
                        *(s8 *)(a1 + 78) = *(s8 *)(a1 + 78) | 8;
                        fn_00544710(v5, 12, 0);
                        ((T *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->fn_00842c00(v5, 1);
                        v1 = ((T *)self)->fn_004d71b0(v5, v9);
                        return v1;
                    }
                }
                if (fn_0090cfc0(get68(a1) + *(s8 *)(v5 + 89) * 20 + 100) < fn_0090cfc0(50)) {
                    ((T *)a1)->fn_00867700(0x10000, 0);
                }
                fn_00544710(v5, -12, 0);
                v1 = *(s8 *)(v5 + 89) * 5 + 56;
                v12 = *(s8 *)(a1 + 68);
                if (v12 + v1 > 100) {
                    *(s8 *)(a1 + 68) = 100;
                } else if (v12 + v1 < -100) {
                    *(s8 *)(a1 + 68) = -100;
                } else {
                    *(s8 *)(a1 + 68) = v12 + v1;
                }
            } else {
                v4 = ((T *)*(s32 *)g_00de1f54)->fn_008c1870(v5);
                v1 = v4;
                if (v4 == 0) {
                    v3 = ((T *)*(s32 *)g_00de1f54)->fn_008c5cf0(v5, v4, v4);
                    v1 = v3;
                    if (v3 == 0) {
                        v2 = ((T *)*(s32 *)g_00de1f54)->fn_008c5e40(v5, v3);
                        v1 = v2;
                        if (v2 == 0) {
                            Message o_frame(3007, v2);
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v9);
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)v5);
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v5 + 4) + 51));
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(*(s32 *)(v5 + 8) + 51));
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(*(s32 *)(v5 + 12) + 51));
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)(a1 + 69));
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, 0);
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, 0);
                            if (fn_0090cfc0(*(s8 *)(v5 + 89)) == 0 || fn_0090cfc0(*(s8 *)(v5 + 91)) == 0) {
                                v11 = *(s32 *)(v5 + 97);
                                if (v11 != 0 && *(s16 *)(v11 + 13) > 0x128e) {
                                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, 1);
                                    goto L27_l;
                                }
                            }
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, 0);
                        L27_l:;
                            ;
                            v10 = *(s32 *)(v5 + 26);
                            if (v10 != 0) {
                                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, *(s32 *)v10);
                            } else {
                                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, -1);
                            }
                            if (*(s8 *)(v5 + 24) > 32) {
                                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, 1);
                            } else {
                                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, 0);
                            }
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(12, ((T *)a1)->fn_008676f0());
                            v1 = ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v9);
                        }
                    }
                }
            }
        }
    }
    return v1;
}
