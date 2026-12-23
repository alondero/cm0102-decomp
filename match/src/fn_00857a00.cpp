#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a828f8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    s32 fn_0051c800(s32);
    u32 fn_00857a00();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_00857a00()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_220;
    s32 local_21c;
    u8 local_214[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    v5 = *(s32 *)(*(s32 *)(self + 12) + 28);
    v6 = 0; v7 = 0;
    for (; v6 < *(s16 *)(v5 + 62) && v7 < 2; v6++) {
        if (*(s8 *)(*(s32 *)(v5 + 167) + v6 * 6 + 5) == 2) {
            *(s32 *)((u32)local_214 + v7++ * 4) = *(s32 *)(*(s32 *)(v5 + 167) + v6 * 6);
        }
    }
    v2 = ((V3c_0 *)self)->call(8, (u32)&local_21c, (u32)&local_220, 0);
    *(s32 *)(*(s32 *)(self + 12) + 32) = (s32)(u32)new fn_00522e00(self, 2, (u32)local_214, *&local_21c, *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 8, 1, *&local_220, 20, 0, 0, 0, 0);
    if (*(s32 *)(*(s32 *)(self + 12) + 32) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 881);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        fn_009452ca(v2);
        v1 = ((T *)*(s32 *)(*(s32 *)(self + 12) + 32))->fn_0051c800(0);
        *(s32 *)(self + 48) = 8;
    }
    return v1;
}
