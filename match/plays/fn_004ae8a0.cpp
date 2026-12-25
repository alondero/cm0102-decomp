#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ebd8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_004ae8a0(s32, s32, s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
};

u32 T::fn_004ae8a0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 frame__0[208];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ebd8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 227);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v2 = 0;
        return v2;
    }
    if (strlen((s8 *)a1) + 1 > 200) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0099ebd8, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 235);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v2 = 0;
        return v2;
    }
    if (*(s32 *)(self + 4) == 0) {
        v3 = (u32)new fn_0068d020();
        *(s32 *)(self + 4) = v3;
        if (v3 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_0099ebd8, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 247);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v2 = 0;
            return v2;
        }
    }
    *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
    v1 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
    if (v1 != 0) {
        do {
            if (strcmp((s8 *)v1, (s8 *)a1) == 0) {
                if (*(s32 *)(v1 + 200) == a2 && *(s32 *)(v1 + 204) == a3) {
                    goto L20_l;
                }
                v2 = 0;
                return v2;
            }
            v1 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
        } while (v1 != 0);
    }
    strcpy((s8 *)(u8 *)&frame__0, (s8 *)a1);
    *(s32 *)((u8 *)&frame__0 + 204) = a3;
    *(s32 *)((u8 *)&frame__0 + 200) = a2;
    ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)(u8 *)&frame__0, 208);
L20_l:;
    ;
    v2 = 1;
    return v2;
    return v2;
}
