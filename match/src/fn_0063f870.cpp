#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ea23c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c410(s32);
    void fn_0063f870();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_0063f870()
{
    s32 self = (s32)this;
    u8 frame[4];
    u8 local_430[24];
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
    *(s8 *)local_430 = 3;
    *(s8 *)(local_430 + 1) = 3;
    *(s8 *)(local_430 + 2) = 3;
    *(s8 *)(local_430 + 3) = 3;
    *(s8 *)(local_430 + 4) = 3;
    *(s8 *)(local_430 + 5) = 3;
    *(s8 *)(local_430 + 6) = 3;
    *(s8 *)(local_430 + 7) = 3;
    *(s8 *)(local_430 + 8) = 2;
    *(s8 *)(local_430 + 9) = 2;
    *(s8 *)(local_430 + 10) = 2;
    *(s8 *)(local_430 + 11) = 2;
    *(s8 *)(local_430 + 12) = 2;
    *(s8 *)(local_430 + 13) = 2;
    *(s8 *)(local_430 + 14) = 2;
    *(s8 *)(local_430 + 15) = 2;
    *(s8 *)(local_430 + 16) = 1;
    *(s8 *)(local_430 + 17) = 1;
    *(s8 *)(local_430 + 18) = 1;
    *(s8 *)(local_430 + 19) = 1;
    *(s8 *)(local_430 + 20) = 1;
    *(s8 *)(local_430 + 21) = 1;
    *(s8 *)(local_430 + 22) = 1;
    *(s8 *)(local_430 + 23) = 1;
    v3 = fn_00944e46(96);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea23c, v3, v3, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 668);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v10 = 0;
    do {
        if (v10 == 0) {
            *(s32 *)v3 = *(s32 *)*(s32 *)(self + 177);
        } else {
            *(s32 *)(v3 + v10 * 4) = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v10 * 4 - 4) + 177);
        }
        v10 = v10 + 1;
    } while (v10 < 8);
    v6 = 0;
    v9 = 8;
    if (*(s32 *)(self + 242) > 0) {
        v8 = v3 + 32;
        while (1) {
            if (v9 < 24) {
                v7 = *(s32 *)(*(s32 *)(self + 238) + v6 * 4);
                if (v7 != 0) {
                    *(s32 *)v8 = v7;
                    v9 = v9 + 1;
                    v8 = v8 + 4;
                    *(s32 *)(*(s32 *)(self + 238) + v6 * 4) = 0;
                }
                v6 = v6 + 1;
                if (v6 >= *(s32 *)(self + 242)) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    v2 = ((V3c_0 *)self)->call(7, (u32)&local_414, (u32)&local_418, 0);
    *(s32 *)(*(s32 *)(self + 12) + 28) = (s32)(u32)new fn_00522e00(self, 24, v3, *&local_414, *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 7, 1, *&local_418, 20, 0, 0, 0, (u32)local_430);
    fn_009452ca(v3);
    fn_009452ca(v2);
    v1 = *(s32 *)(*(s32 *)(self + 12) + 28);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009ea23c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 704);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)v1)->fn_0051c410(0);
}
