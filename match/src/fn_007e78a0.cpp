#include "match.h"
#include "classes.h"
void before() {}
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4n14t70 { Held4 part; u8 gap_c[0x8]; Date date_14; u8 rest[0x54]; Held4n14t70() {} ~Held4n14t70() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a858[];
extern "C" u8 g_00ae23b0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_0068d0d0(s32, s16);
    s32 fn_007e78a0(s32);
};
struct V18_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual s32 call(s32); };

s32 T::fn_007e78a0(s32 a1)
{
    s32 self = (s32)this;
    s16 frame__0;
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (fn_00932c30(self + 19, 4, 1, *(s32 *)a1) != 1) {
        v6 = 0;
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7a858, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 95);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v6;
        }
        return 0;
    }
    v5 = *(s32 *)(self + 19);
    v6 = 0;
    if (v5 != 0) {
        *(s32 *)(self + 15) = v5;
        v4 = fn_00944e46(v5 * 14);
        *(s32 *)(self + 11) = v4;
        if (v4 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a7a858, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 108);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v6;
            }
            return 0;
        }
        if (fn_00932c30(v4, 14, *(s32 *)(self + 19), *(s32 *)a1) != *(s32 *)(self + 19)) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a7a858, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 116);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v6;
            }
            return 0;
        }
    }
    Held4n14t70 o_frame_2;
    if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, *(s32 *)a1) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a7a858, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 126);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v6;
        }
        return 0;
    }
    if (frame__0 != 0) {
        for (v1 = 0; v1 < frame__0; v1 = v1 + 1) {
            if (fn_00932c30((u32)(u8 *)&o_frame_2, 112, 1, *(s32 *)a1) != 1) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    fn_00944cff((u32)g_00a7a858, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 139);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = v6;
                }
                return 0;
            }
            *(s32 *)((u8 *)&o_frame_2 + 52) = *(s32 *)((u8 *)&o_frame_2 + 32) * 107 + *(s32 *)g_00ae23d0;
            *(s32 *)((u8 *)&o_frame_2 + 56) = *(s32 *)g_00ae23b0 + *(s32 *)((u8 *)&o_frame_2 + 36) * 78;
            v3 = *(s32 *)g_00ae23b4;
            *(s32 *)((u8 *)&o_frame_2 + 60) = *(s32 *)((u8 *)&o_frame_2 + 44) * 581 + v3;
            *(s32 *)((u8 *)&o_frame_2 + 64) = v3 + *(s32 *)((u8 *)&o_frame_2 + 48) * 581;
            ((T *)*(s32 *)(self + 7))->fn_0068d0d0((u32)(u8 *)&o_frame_2, 112);
        }
    }
    if (((V18_0 *)self)->call(a1) == 0) return 0; return 1;
}
