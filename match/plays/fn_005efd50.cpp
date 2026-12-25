#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009ce408[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b0be38[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_005f0680(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    void fn_005ef970(s32, s32);
    u32 fn_005efd50(s32, s32);
};

u32 T::fn_005efd50(s32 a1, s32 a2)
{
    u8 whole_frame[536];
    s32 self = (s32)this;




    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    if (a1 == 0) {
        if (a2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 527);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        goto L37_l;
    }
    v1 = fn_00945b00(a1, (u32)g_0098f928);
    if (v1 == 0) {
        if (a2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 536);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        goto L37_l;
    }
    if (fn_00945bfe((u32)(*(u8 (*)[8])(whole_frame + 4)), 5, 1, v1) != 1) {
        if (a2 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 544);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
        goto L36_l;
    }
    if (*(s32 *)(*(u8 (*)[8])(whole_frame + 4)) != 0x3abfb2) {
        if (a2 == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 553);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
        goto L36_l;
    }
    if (*(s8 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) != 1) {
        if (a2 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 562);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
        goto L36_l;
    }
    if (fn_00945bfe((u32)g_00b0be38, 0x52080, 1, v1) != 1) {
        if (a2 == 0) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 571);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
        goto L36_l;
    }
    if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 20)), 4, 1, v1) != 1) {
        if (a2 == 0) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 580);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
        goto L36_l;
    }
    if (fn_005f0680((u32)g_00b0be38, 0x52080, *&(*(s32 *)(whole_frame + 20))) == 0) {
        if (a2 == 0) {
            {
                u8 file_name_13[256];
                u8 file_type_14[256];
                fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_13, (s32)file_type_14);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 589);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
        goto L36_l;
    }
    if (a2 == 0) {
        v2 = 0;
        v4 = (u32)g_00b0be38;
        do {
            v3 = 100;
            do {
                if (*(s32 *)(v4 + 100) > 0) {
                    ((T *)self)->fn_005ef970(v2, v4);
                }
                v4 = v4 + 120;
                v3 = v3 - 1;
            } while (v3 != 0);
            v2 = v2 + 1;
        } while (v2 < 28);
    }
    fn_00945a09(v1);
    return 1;
L36_l:;
    ;
    fn_00945a09(v1);
    goto L37_l;
L37_l:;
    ;
    return 0;
}
