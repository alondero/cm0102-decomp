#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4a6c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
struct Row { s32 at[6]; };
#pragma pack(push, 1)
struct Menu247 { u8 p[247]; union { s32 *list; s32 (*rows)[6]; }; s32 *row(s32 i) { return rows[i]; } };
#pragma pack(pop)
struct T {
    void fn_00684230();
    s16 fn_00918dd0(s32);
    u32 fn_009196d0(s32, s32, s16);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_009196d0(s32 a1, s32 a2, s16 a3)
{
    s32 local_414;
    s32 local_410;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v1 = ((V3c_0 *)((s32)this))->call(a1, (u32)&local_410, (u32)&local_414, 0);
    if (a2 == 0) {
        a3 = ((T *)((s32)this))->fn_00918dd0(a1);
        v5 = a3;
        v2 = fn_00944e46(v5 * 4);
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad4a6c, v2, v2, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 935);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        for (v6 = 0; v6 < v5; v6++) {
            ((s32 *)v2)[v6] = ((Menu247 *)((s32)this))->rows[a1 + 1][v6];
        }
    } else {
        if (v1 != 0) {
            fn_009452ca(v1);
        }
        v1 = 0;
        v2 = a2;
    }
    *(s32 *)(*(s32 *)(((s32)this) + 12) + a1 * 4) = (s32)(u32)new fn_0068b100(((s32)this), a3, v2, 2, *(s32 *)(((s32)this) + 4), v1, *&local_410, *(s8 *)(((s32)this) + 194), *(s8 *)(((s32)this) + 195), *(s8 *)(((s32)this) + 196), ((s32)this) + 197, ((s32)this) + 190, *(s16 *)(((s32)this) + 64), a1, *&local_414, *(s8 *)(((s32)this) + 81), 4, 0, *(s16 *)(((s32)this) + 217), -1, 0, 2);
    if (*(s32 *)(*(s32 *)(((s32)this) + 12) + a1 * 4) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 963);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        fn_009452ca(v2);
    }
    if (v1 != 0) {
        fn_009452ca(v1);
    }
    *(s32 *)(((s32)this) + 48) = a1;
    ((T *)*(s32 *)(*(s32 *)(((s32)this) + 12) + a1 * 4))->fn_00684230();
    return 1;
}
