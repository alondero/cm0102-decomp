#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad572c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c410(s32);
    s32 fn_006826d0(s32);
    void fn_00928650();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00928650()
{
    s32 self = (s32)this;
    u8 frame[4];
    u8 local_420[8];
    s32 local_418;
    s32 local_414;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s8 *)local_420 = 2;
    *(s8 *)(local_420 + 1) = 1;
    *(s8 *)(local_420 + 2) = 2;
    *(s8 *)(local_420 + 3) = 1;
    *(s8 *)(local_420 + 4) = 2;
    *(s8 *)(local_420 + 5) = 1;
    *(s8 *)(local_420 + 6) = 2;
    *(s8 *)(local_420 + 7) = 1;
    v3 = fn_00944e46(32);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad572c, v3, v3, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 636);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        *(s32 *)v3 = *(s32 *)*(s32 *)(self + 177);
        *(s32 *)(v3 + 4) = *(s32 *)(*(s32 *)(self + 238) + 32);
        *(s32 *)(v3 + 8) = *(s32 *)((T *)*(s32 *)*(s32 *)(self + 12))->fn_006826d0(0);
        *(s32 *)(v3 + 12) = *(s32 *)(*(s32 *)(self + 238) + 36);
        *(s32 *)(v3 + 16) = *(s32 *)((T *)*(s32 *)*(s32 *)(self + 12))->fn_006826d0(1);
        *(s32 *)(v3 + 20) = *(s32 *)(*(s32 *)(self + 238) + 40);
        *(s32 *)(v3 + 24) = *(s32 *)(*(s32 *)(self + 177) + 59);
        *(s32 *)(v3 + 28) = *(s32 *)(*(s32 *)(self + 238) + 44);
        v2 = ((V3c_0 *)self)->call(1, (u32)&local_414, (u32)&local_418, 0);
        *(s32 *)(*(s32 *)(self + 12) + 4) = (s32)(u32)new fn_00522e00(self, 8, v3, *&local_414, *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 1, 1, *&local_418, 20, 0, 0, 0, (u32)local_420);
        fn_009452ca(v3);
        fn_009452ca(v2);
        v1 = *(s32 *)(*(s32 *)(self + 12) + 4);
        if (v1 == 0) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00ad572c, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 663);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            ((T *)v1)->fn_0051c410(0);
            return;
        }
    }
}
