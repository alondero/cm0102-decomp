#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b644[];
extern "C" u8 g_00ae2378[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void fn_00444500();
struct T {
    u32 fn_00443a20(s32);
    void fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
};

u32 T::fn_00443a20(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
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
    if (a1 == 0) {
        v2 = 0;
    } else {
        v1 = fn_00944cf1(*(s32 *)g_00ae2378 * 4);
        if (v1 == 0) {
            {
                u8 local_40c[256];
                {
                    u8 local_30c[256];
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_0098b644, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 664);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v2 = 0;
                    goto finish_l;
                }
            }
        } else {
            v3 = 0;
            v7 = fn_00944cf1(*(s32 *)g_00ae2378 * 4);
            if (v7 == 0) {
                {
                    u8 local_40c_2[256];
                    {
                        u8 local_30c_2[256];
                        {
                            u8 file_name_2[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_0098b644, v7, v7, (s32)file_name_2, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 675);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v7);
                            *(s32 *)g_00b67a34 = v7;
                        }
                        fn_00944c94(v1);
                        v2 = 0;
                        goto finish_l;
                    }
                }
            } else {
                for (v11 = 0; v11 < *(s32 *)g_00ae2378; v11 = v11 + 1) {
                    *(s32 *)(v7 + v11 * 4) = 0;
                }
                *(s32 *)(a1 + 10) = *(s32 *)(a1 + 2);
                v8 = ((T *)a1)->fn_0068d1b0();
                if (v8 != 0) {
                    v10 = v1;
                    do {
                        v9 = *(s32 *)v8;
                        if (*(s32 *)(v7 + v9 * 4) == 0) {
                            *(s32 *)v10 = v9;
                            v3 = v3 + 1;
                            v10 = v10 + 4;
                            *(s32 *)(v7 + *(s32 *)v8 * 4) = 1;
                        }
                        v8 = ((T *)a1)->fn_0068d1b0();
                    } while (v8 != 0);
                }
                fn_00944c94(v7);
                fn_00945333(v1, v3, 4, (u32)fn_00444500);
                v2 = 0;
                v2 = 0;
                for (v4 = 0; v4 < v3; v4 = v4 + 1) {
                    if (v2 == 0) {
                        v2 = (u32)new fn_0068d020();
                        if (v2 == 0) {
                            {
                                u8 file_name_3[256];
                                u8 file_type_3[256];
                                fn_00944cff((u32)g_0098b644, 0, 0, (s32)file_name_3, (s32)file_type_3);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 718);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_00944c94(v1);
                            v2 = 0;
                            goto finish_l;
                        }
                    }
                    ((T *)v2)->fn_0068d0d0(v1 + v4 * 4, 4);
                }
                fn_00944c94(v1);
            }
        }
    }
finish_l:;
    return v2;
}
