#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a17bec[];
extern "C" u8 g_00a17c14[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
s32 fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00757ea0();
void fn_00757ee0();
struct T {
    void fn_00417c10(s32, s32);
    u32 fn_0072b240(s32);
};

u32 T::fn_0072b240(s32 a1)
{
    u8 whole_frame[528];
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
    s32 v13;
    s32 v14;
    v5 = 0;
    if (a1 != 0) {
        *&(*(s32 *)(whole_frame + 0)) = fn_009326e0(a1, (u32)g_00a17c14, 0, 22, 4);
        if (*&(*(s32 *)(whole_frame + 0)) == 0) {
            a1 = *&(*(s32 *)(whole_frame + 0));
        } else {
            v12 = self + 20;
            if (fn_00932c30(v12, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 165);
                    a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            v14 = *(s32 *)v12;
            *(s32 *)(self + 16) = v14;
            v13 = fn_00944e46(v14 * 25);
            *(s32 *)(self + 12) = v13;
            if (v13 == 0 && *(s32 *)(self + 16) != 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 177);
                    a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            v11 = *(s32 *)v12;
            if (fn_00932c30(v13, 25, v11, *&(*(s32 *)(whole_frame + 0))) != v11) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 185);
                    a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            fn_00945333(*(s32 *)(self + 12), v11, 25, (u32)fn_00757ea0);
            v1 = self + 8;
            if (fn_00932c30(v1, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 196);
                    a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            v10 = *(s32 *)v1;
            *(s32 *)(self + 4) = v10;
            v3 = fn_00944e46(v10 * 23);
            *(s32 *)self = v3;
            if (v3 == 0 && *(s32 *)(self + 4) != 0) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 207);
                    a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            if (abs(g_00dd7110) < 0x3e037) {
                v4 = fn_00944e46(*(s32 *)(self + 4) * 22);
                if (v4 == 0 && *(s32 *)(self + 4) != 0) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name_9, (s32)file_type_10);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 216);
                        a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
                v9 = fn_00932c30(v4, 22, *(s32 *)v1, *&(*(s32 *)(whole_frame + 0)));
                if (v9 != *(s32 *)v1) {
                    {
                        u8 file_name_11[256];
                        u8 file_type_12[256];
                        fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name_11, (s32)file_type_12);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 223);
                        a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
                if (*(s32 *)(self + 4) > 0) {
                    v8 = 0;
                    v7 = v4 + 17;
                    do {
                        *(s32 *)(v8 + *(s32 *)self + 12) = *(s32 *)(v7 - 5);
                        ((T *)(v8 + *(s32 *)self))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 8)), v7 - 17);
                        v5 = v5 + 1;
                        v6 = v7 + 22;
                        *(s16 *)(v8 + *(s32 *)self + 17) = *(s8 *)v7;
                        *(s32 *)(v8 + *(s32 *)self + 19) = *(s32 *)(v6 - 21);
                        *(s8 *)(v8 + *(s32 *)self + 16) = *(s8 *)(v6 - 23);
                        *(s32 *)(v8 + *(s32 *)self + 8) = *(s32 *)(v6 - 31);
                        v8 = v8 + 23;
                        v7 = v6;
                    } while (v5 < *(s32 *)(self + 4));
                }
                fn_009452ca(v4);
            } else {
                v2 = fn_00932c30(v3, 23, *(s32 *)v1, *&(*(s32 *)(whole_frame + 0)));
                if (v2 != *(s32 *)v1) {
                    {
                        u8 file_name_13[256];
                        u8 file_type_14[256];
                        fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name_13, (s32)file_type_14);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 245);
                        a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
            }
            fn_00945333(*(s32 *)self, *(s32 *)(self + 8), 23, (u32)fn_00757ee0);
            fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
            return 1;
        }
    }
    return 0;
}
