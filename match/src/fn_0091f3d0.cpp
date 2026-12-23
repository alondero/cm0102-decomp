#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cfa18[];
extern "C" u8 g_00ad4afc[];
extern "C" u8 g_00ae23a4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74318[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s8 fn_006847c0(s32, s32);
    void fn_00775070(s32, s32);
    void fn_00775220(s32, s32);
    void fn_0091f1a0();
    s8 fn_0091f3d0(s32, s32);
};

s8 T::fn_0091f3d0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_224__0;
    s8 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    v10 = *(s32 *)(a1 + 4);
    Date o_frame_8 = *(Date *)(s32 *)a1;
    Date o_frame_0(*(s16 *)(self + 182), (s16)(*(s16 *)(self + 184) + *(s16 *)(self + 64)));
    v8 = *(s16 *)((u8 *)&o_frame_0 + 2);
    *(Words2 *)&local_224__0 = *(Words2 *)a1;
    v7 = *(s32 *)&o_frame_0;
    if (date_earlier((u32)(u8 *)&local_224__0, (u32)(u8 *)&o_frame_0) != 0) {
        return (s8)0;
    }
    *(Words2 *)&local_224__0 = *(Words2 *)a1;
    if ((*(s16 *)((u8 *)&local_224__0 + 2) == v8 && (s16)local_224__0 == (s16)v7 || *(s16 *)(a1 + 2) == 2001) && *(s32 *)(self + 69) == 0 && a2 != 0) {
        ((T *)*(s32 *)g_00b74318)->fn_00775070(*(s32 *)g_00ae23a4 + *(s32 *)g_009cfa18 * 198, 0);
        for (v6 = 0; v6 < *(s16 *)(self + 62); v6 = v6 + 1) {
            ((T *)*(s32 *)g_00b74318)->fn_00775220(*(s32 *)(*(s32 *)(v6 * 59 + *(s32 *)(self + 177)) + 83), *(s32 *)(self + 4));
        }
        v4 = 0;
        if (*(s32 *)(self + 243) > 0) {
            v3 = 0;
            do {
                v5 = *(s32 *)(*(s32 *)(self + 239) + v3 * 4);
                if (v5 != 0) {
                    ((T *)*(s32 *)g_00b74318)->fn_00775220(*(s32 *)(v5 + 83), *(s32 *)(self + 4));
                }
                v4 = v4 + 1;
                v3 = v4;
            } while (v3 < *(s32 *)(self + 243));
        }
        v2 = ((T *)self)->fn_006835c0();
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad4afc, v2, v2, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 932);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return (s8)0;
        }
        if (((T *)self)->fn_006827d0(0) == 0) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00ad4afc, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 939);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return (s8)0;
        }
        ((T *)self)->fn_0091f1a0();
        *(s32 *)(self + 69) = 1;
        goto L24_l;
    }
L24_l:;
    ;
    return ((T *)self)->fn_006847c0(a1, a2);
}
