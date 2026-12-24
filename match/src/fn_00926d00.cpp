#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad56f4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32, u16, s8, s32, s32, u8, s32, u16, s16, s32, u8); };
#pragma pack(push, 1)
struct R59 { u8 p[5]; s32 a; s32 b; u8 q[46]; };
#pragma pack(pop)
struct T {
    void fn_0051c410(s32);
    s32 fn_006826d0(s32);
    void fn_006827d0(s32);
    void fn_00926d00();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };
struct V0_1 {  virtual void call(s32); };

void T::fn_00926d00()
{
    s32 self = (s32)this;
    s32 local_418;
    s32 local_414;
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
    v3 = fn_00944e46(32);
    v1 = 0;
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad56f4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 638);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v10 = 0;
    *(s32 *)v3 = *(s32 *)*(s32 *)(self + 177);
    do {
        *(s32 *)(v3 + v10++ * 4 + 4) = *(s32 *)((T *)((s32 *)*(s32 *)(self + 12))[v10])->fn_006826d0(0);
    } while (v10 < 5);
    { u8 *at = (u8 *)(self + 4); v1 = (u32)new fn_0068b100(self, 6, 0, 0, *(s32 *)at, 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), 0, self + 197, self + 190, *(s16 *)(self + 64), -2, 0, 0, 1, 0, 2, -1, 0, 2); }
    v7 = -1;
    do {
        if (v7 == -1) {
            v8 = *(s32 *)(self + 177);
        } else {
            v8 = *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v7 * 4) + 177);
        }
        v6 = v7 + 1;
        memcpy((s32 *)(v6 * 59 + *(s32 *)(v1 + 177)), (s32 *)(v8 += 59), 59);
        (*(R59 **)(v1 + 177))[v7 + 1].b = 0;
        (*(R59 **)(v1 + 177))[v7 + 1].a = 0;
        v7++;
    } while (v7 < 5);
    ((T *)v1)->fn_006827d0(0);
    *(s32 *)(v3 + 24) = *(s32 *)*(s32 *)(v1 + 177);
    *(s32 *)(v3 + 28) = *(s32 *)(*(s32 *)(v1 + 177) + 59);
    v2 = ((V3c_0 *)self)->call(5, (u32)&local_418, (u32)&local_414, 0);
    *(s32 *)(*(s32 *)(self + 12) + 20) = (s32)(u32)new fn_00522e00(self, 8, v3, *&local_418, *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 5, 1, *&local_414, 20, 0, 0, 0, 0);
    fn_009452ca(v3);
    fn_009452ca(v2);
    if (v1 != 0) {
        ((V0_1 *)v1)->call(1);
    }
    if (*(s32 *)(*(s32 *)(self + 12) + 20) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad56f4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 690);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 20))->fn_0051c410(0);
}
