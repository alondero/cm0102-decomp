#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b80c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004b01d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0048cec0();
    s32 fn_0048d200(s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };

s32 T::fn_0048cec0()
{
    u8 whole_frame[1024];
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
    s32 v10;
    s32 v11;
    s32 v12;
    v2 = -1;
    if (*(s32 *)(self + 48) >= -1) {
        do {
            v12 = *(s32 *)(self + 48);
            if (v2 >= -1 && v2 <= v12) {
                if (v2 == -1) {
                    v1 = self;
                } else {
                    v1 = *(s32 *)(*(s32 *)(self + 12) + v2 * 4);
                }
            } else {
                v1 = 0;
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_0099b80c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 878);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            if (((V10_0 *)v1)->call(0, 1) == 0) {
                if (v1 == 0) {
                    break;
                }
                if (*(s8 *)(v1 + 67) == 1 && *(s8 *)(v1 + 171) == 0 && v2 > -1) {
                    v3 = v2 - 1;
                    if (v3 < -1 || v3 > *(s32 *)(self + 48)) {
                        {
                            u8 file_name_1[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_0099b80c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 878);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v7 = 0;
                    } else if (v3 == -1) {
                        v7 = self;
                    } else {
                        v7 = *(s32 *)(*(s32 *)(self + 12) + v3 * 4);
                    }
                    v5 = fn_004b01d0(*(s16 *)(v7 + 58));
                    if (v5 > -1) {
                        v4 = -1;
                        if (v3 > -1) {
                            v6 = v3 - 1;
                            do {
                                if (fn_004b01d0(*(s16 *)(((T *)self)->fn_0048d200(v6) + 58)) != v5) {
                                    break;
                                }
                                v3 = v3 - 1;
                                v6 = v6 - 1;
                            } while (v3 > -1);
                        } else {
                            goto L45_l;
                        }
                    }
                    v4 = -1;
                L45_l:;
                    ;
                    if (v3 < v4 || v3 > *(s32 *)(self + 48)) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_0099b80c, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 878);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return self;
                    }
                    goto L24_l;
                }
                goto L26_l;
            }
            v2 = v2 + 1;
        } while (v2 <= *(s32 *)(self + 48));
    }
    v3 = *(s32 *)(self + 48);
    if (v3 < -1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_0099b80c, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 878);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v11 = 0;
    } else if (v3 == -1) {
        v11 = self;
    } else {
        v11 = *(s32 *)(*(s32 *)(self + 12) + v3 * 4);
    }
    v9 = fn_004b01d0(*(s16 *)(v11 + 58));
    if (v9 > -1) {
        v8 = -1;
        if (v3 > -1) {
            v10 = v3 - 1;
            do {
                if (fn_004b01d0(*(s16 *)(((T *)self)->fn_0048d200(v10) + 58)) != v9) {
                    break;
                }
                v3 = v3 - 1;
                v10 = v10 - 1;
            } while (v3 > -1);
        } else {
            goto L22_l;
        }
    }
    v8 = -1;
L22_l:;
    ;
    if (v3 < v8 || v3 > *(s32 *)(self + 48)) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_0099b80c, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 878);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return self;
    }
L24_l:;
    ;
    if (v3 == -1) {
        v1 = self;
    } else {
        v1 = *(s32 *)(*(s32 *)(self + 12) + v3 * 4);
    }
L26_l:;
    ;
    if (v1 == 0) {
        return self;
    }
    return v1;
}
