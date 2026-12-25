#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc270[];
extern "C" u8 g_009cc274[];
extern "C" u8 g_009cc27c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_005aff00 { u8 body[0x8]; fn_005aff00(s32); };
struct T {
    u32 fn_005af6e0(s32);
    s32 fn_005b0010(s32);
};

u32 T::fn_005af6e0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_41c;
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
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    if (abs(g_00dd7110) < 0x3e036) {
        v12 = 0;
        do {
            v17 = *(s32 *)g_00ae23bc;
            v16 = (*(s32 *)g_00ae2364 - v12 - 1) * 110 + v17;
            v15 = v16;
            if (*(s8 *)(v16 + 95) == 1 && v15 != 0) {
                v14 = *(s32 *)g_00ae2364 - *(s32 *)v15 - 1;
                v13 = (u32)new fn_005aff00(v15);
                *(s32 *)(self + v14 * 4) = v13;
            }
            v12 = v12 + 1;
        } while (v12 < 16);
    } else {
        if (a1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc27c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 153);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v7 = 0;
            return v7;
        }
        *&local_41c = fn_009326e0(a1, (u32)g_009cc274, 0, 22, 4);
        if (*&local_41c == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cc27c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 161);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v7 = 0;
            return v7;
        }
        if (fn_00932c30((u32)g_009cc270, 1, 1, *&local_41c) != 1) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009cc27c, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 167);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v7 = 0;
            return v7;
        }
        if (*(s8 *)g_009cc270 == 0) {
            fn_00932b00((u32)&local_41c);
        } else {
            v8 = 0;
            v10 = self;
            while (v8 < 16) {
                if (fn_00932c30((u32)(frame + 0), 4, 1, *&local_41c) != 1) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        fn_00944cff((u32)g_009cc27c, 0, 0, (s32)file_name_5, (s32)file_type_6);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 184);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v7 = 0;
                    return v7;
                }
                if (*(s32 *)(frame + 0) == 0) {
                    *(s32 *)v10 = 0;
                } else {
                    v9 = (u32)new fn_005aff00(0);
                    *(s32 *)v10 = v9;
                    if (v9 == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_009cc27c, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 196);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v4 = 16;
                        do {
                            v5 = *(s32 *)self;
                            if (v5 != 0) {
                                v6 = *(s32 *)v5;
                                if (v6 != 0) {
                                    fn_009452ca(v6);
                                    *(s32 *)v5 = 0;
                                }
                                fn_00944c94(v5);
                            }
                            self = self + 4;
                            v4 = v4 - 1;
                        } while (v4 != 0);
                        v7 = 0;
                        return v7;
                    }
                    if (((T *)v9)->fn_005b0010(*&local_41c) == 0) {
                        {
                            u8 file_name_9[256];
                            u8 file_type_10[256];
                            fn_00944cff((u32)g_009cc27c, 0, 0, (s32)file_name_9, (s32)file_type_10);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 209);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v1 = 16;
                        do {
                            v2 = *(s32 *)self;
                            if (v2 != 0) {
                                v3 = *(s32 *)v2;
                                if (v3 != 0) {
                                    fn_009452ca(v3);
                                    *(s32 *)v2 = 0;
                                }
                                fn_00944c94(v2);
                            }
                            self = self + 4;
                            v1 = v1 - 1;
                        } while (v1 != 0);
                        fn_00932b00((u32)&local_41c);
                        v7 = 0;
                        return v7;
                    }
                }
                v8 = v8 + 1;
                v10 = v10 + 4;
            }
            fn_00932b00((u32)&local_41c);
        }
        goto L32_l;
    }
L32_l:;
    ;
    v7 = 1;
    return v7;
}
