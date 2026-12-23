#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4850[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
struct T {
    void fn_00684230();
    void fn_00916cd0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00916cd0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_424;
    s32 local_420;
    s32 local_418;
    s32 local_414;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    *(s8 *)&local_420 = 1;
    *(s8 *)((u8 *)&local_420 + 1) = 2;
    *(s8 *)((u8 *)&local_420 + 2) = 3;
    *(s8 *)((u8 *)&local_420 + 3) = 0;
    *(s8 *)&local_424 = 1;
    *(s8 *)((u8 *)&local_424 + 1) = 1;
    *(s8 *)((u8 *)&local_424 + 2) = 0;
    *(s8 *)((u8 *)&local_424 + 3) = 0;
    v1 = fn_00944e46(12);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1394);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v9 = *(s8 *)(self + 188) < 2 ? 3 : 2;
    *(s32 *)v1 = *(s32 *)(*(s32 *)(self + 178) + 100);
    *(s32 *)(*(s32 *)(self + 178) + 100) = 0;
    *(s32 *)(v1 + 4) = *(s32 *)(*(s32 *)(self + 178) + 108);
    *(s32 *)(*(s32 *)(self + 178) + 108) = 0;
    if (v9 == 3) {
        *(s32 *)(v1 + 8) = *(s32 *)(*(s32 *)(self + 178) + 116);
        *(s32 *)(*(s32 *)(self + 178) + 116) = 0;
    }
    v6 = ((V3c_0 *)self)->call(0, (u32)&local_414, (u32)&local_418, 0);
    *(s32 *)*(s32 *)(self + 12) = (s32)(u32)new fn_0068b100(self, v9, v1, 2, *(s32 *)(self + 4), v6, *&local_414, 3, 1, 10, (u32)&local_420, (u32)&local_424, *(s16 *)(self + 64), 0, *&local_418, 15, 4, 0, 40, -1, 0, 2);
    if (*(s32 *)*(s32 *)(self + 12) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1425);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v6);
    ((T *)*(s32 *)*(s32 *)(self + 12))->fn_00684230();
    v5 = *(s8 *)(self + 188) < 1 ? 3 : 2;
    *(s32 *)v1 = *(s32 *)(*(s32 *)(self + 178) + 104);
    *(s32 *)(*(s32 *)(self + 178) + 104) = 0;
    *(s32 *)(v1 + 4) = *(s32 *)(*(s32 *)(self + 178) + 112);
    *(s32 *)(*(s32 *)(self + 178) + 112) = 0;
    if (v5 == 3) {
        *(s32 *)(v1 + 8) = *(s32 *)(*(s32 *)(self + 178) + 120);
        *(s32 *)(*(s32 *)(self + 178) + 120) = 0;
    }
    v2 = ((V3c_0 *)self)->call(1, (u32)&local_414, (u32)&local_418, 0);
    *(s32 *)(*(s32 *)(self + 12) + 4) = (s32)(u32)new fn_0068b100(self, v5, v1, 2, *(s32 *)(self + 4), v2, *&local_414, 3, 1, 10, (u32)&local_420, (u32)&local_424, *(s16 *)(self + 64), 1, *&local_418, 15, 4, 0, 40, -1, 0, 2);
    if (*(s32 *)(*(s32 *)(self + 12) + 4) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1459);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v2);
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 4))->fn_00684230();
    if (*(s32 *)(*(s32 *)(self + 12) + 4) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1468);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v1);
    *(s32 *)(self + 48) = 1;
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 4))->fn_00684230();
}
