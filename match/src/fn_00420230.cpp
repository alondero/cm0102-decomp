#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989b54[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
#pragma pack(push, 1)
struct Row59 { s32 who; u8 rest[51]; s8 state; u8 last[3]; };
#pragma pack(pop)
struct T {
    void fn_00420230();
};
struct V40_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s8, s32, s32); };
struct V68_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s8, s32, s32, s32); };
struct V3c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00420230()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_41c;
    s32 local_418;
    s32 local_414;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    *(s8 *)&local_41c = 1;
    *(s8 *)((u8 *)&local_41c + 1) = 0;
    *(s8 *)((u8 *)&local_41c + 2) = 0;
    *(s8 *)((u8 *)&local_41c + 3) = 0;
    v11 = 0;
    for (v9 = 0; v9 < *(s16 *)(self + 62); v9++) {
        if ((*(Row59 **)(self + 177))[v9].state == 1) v11++;
    }
    for (v9 = 0; v9 < *(s16 *)(self + 62) && v11 < 4; v9++) {
            if ((*(Row59 **)(self + 177))[v9].state == -1) {
                (*(Row59 **)(self + 177))[v9].state = 1;
                v11 = v11 + 1;
                ((V40_0 *)self)->call((*(Row59 **)(self + 177))[v9].who, 1, *(s8 *)(self + 68), 0, 0);
                ((V68_1 *)self)->call((*(Row59 **)(self + 177))[v9].who, *(s8 *)(self + 68), 2, 2, 7);
            }
    }

    v2 = fn_00944e46(16);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00989b54, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 684);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v8 = 0;
        for (v9 = 0; v9 < *(s16 *)(self + 62) && v8 < 4; v9++) {
            if ((*(Row59 **)(self + 177))[v9].state == 1) {
                ((s32 *)v2)[v8++] = (*(Row59 **)(self + 177))[v9].who;
            }
        }
        *(s8 *)((u8 *)&local_41c + 3) = 0;
        v1 = ((V3c_2 *)self)->call(3, (u32)&local_414, (u32)&local_418, 0);
        *(s32 *)(*(s32 *)(self + 12) + 12) = (s32)(u32)new fn_0068b100(self, 4, v2, 2, *(s32 *)(self + 4), v1, *&local_414, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_41c, *(s16 *)(self + 64), 3, *&local_418, 20, 1, 0, 34, -1, 0, 2);
        fn_009452ca(v2);
        fn_009452ca(v1);
        if (*(s32 *)(*(s32 *)(self + 12) + 12) == 0) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00989b54, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 709);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    }
}
