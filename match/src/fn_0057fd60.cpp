#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4674[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0057dab0();
    s32 fn_0057e7e0();
    void fn_0057ed10(s32, s32, s32);
    void fn_0057f600();
    void fn_0057f920();
    void fn_0057fa10();
    u8 fn_0057fd60(s32, s32);
    s8 fn_005ae6d0(s32, s32);
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s8 fn_006847c0(s32, s32);
};
struct V5c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

u8 T::fn_0057fd60(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_224__0;
    s8 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    v6 = *(s32 *)(a1 + 4);
    Date o_frame_0 = *(Date *)(s32 *)a1;
    Date o_frame_8(*(s16 *)(self + 182), (s16)(*(s16 *)(self + 184) + *(s16 *)(self + 64)));
    v4 = *(s16 *)((u8 *)&o_frame_8 + 2);
    *(Words2 *)&local_224__0 = *(Words2 *)a1;
    v3 = *(s32 *)&o_frame_8;
    if (date_earlier((u32)(u8 *)&local_224__0, (u32)(u8 *)&o_frame_8) != 0) {
        return (s8)0;
    }
    *(Words2 *)&local_224__0 = *(Words2 *)a1;
    if (*(s16 *)((u8 *)&local_224__0 + 2) == v4 && (s16)local_224__0 == (s16)v3 && *(s32 *)(self + 69) == 0 && a2 != 0) {
        ((T *)self)->fn_0057f600();
        ((T *)self)->fn_0057dab0();
        if (((T *)self)->fn_0057e7e0() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1448);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return (s8)0;
        }
        if (((T *)self)->fn_006835c0() == 0) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 1455);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return (s8)0;
        }
        if (((T *)self)->fn_006827d0(0) == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_3[256];
                fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_3, (s32)file_type_3);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_3, 1462);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return (s8)0;
        }
        v2 = 0;
        do {
            ((T *)self)->fn_0057ed10(v2, 0, 6);
            v2 = v2 + 1;
        } while (v2 < 8);
        fn_009452ca(*(s32 *)(self + 247));
        *(s32 *)(self + 247) = 0;
        ((T *)self)->fn_0057f920();
        ((V5c_0 *)self)->call();
        fn_009452ca(*(s32 *)(self + 238));
        *(s32 *)(self + 238) = 0;
        *(s32 *)(self + 242) = 0;
        *(s32 *)(self + 69) = 1;
        goto L23_l;
    }
    if (((T *)*(s32 *)g_00ae2a58)->fn_005ae6d0((u32)(u8 *)&o_frame_0, *(s32 *)*(s32 *)(self + 4)) != 0) {
        ((T *)self)->fn_0057fa10();
    }
L23_l:;
    ;
    return ((T *)self)->fn_006847c0(a1, a2);
}
