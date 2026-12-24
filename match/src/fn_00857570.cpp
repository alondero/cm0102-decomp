#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a828f8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    void fn_00857570();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };

void T::fn_00857570()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_260;
    u8 local_25c[48];
    s32 local_228;
    s32 local_220;
    u8 local_21c[16];
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    *(s8 *)local_25c = 1;
    *(s8 *)(local_25c + 1) = 0;
    *(s8 *)(local_25c + 2) = 3;
    *(s8 *)(local_25c + 3) = 2;
    *(s8 *)(local_25c + 4) = 3;
    *(s8 *)(local_25c + 5) = 2;
    *(s8 *)(local_25c + 6) = 1;
    *(s8 *)(local_25c + 7) = 0;
    *(s8 *)(local_25c + 8) = 0;
    *(s8 *)(local_25c + 9) = 1;
    *(s8 *)(local_25c + 10) = 2;
    *(s8 *)(local_25c + 11) = 3;
    *(s8 *)(local_25c + 12) = 2;
    *(s8 *)(local_25c + 13) = 3;
    *(s8 *)(local_25c + 14) = 0;
    *(s8 *)(local_25c + 15) = 1;
    *(s8 *)(local_25c + 16) = 2;
    *(s8 *)(local_25c + 17) = 1;
    *(s8 *)(local_25c + 18) = 0;
    *(s8 *)(local_25c + 19) = 3;
    *(s8 *)(local_25c + 20) = 1;
    *(s8 *)(local_25c + 21) = 2;
    *(s8 *)(local_25c + 22) = 3;
    *(s8 *)(local_25c + 23) = 0;
    *(s8 *)(local_25c + 24) = 3;
    *(s8 *)(local_25c + 25) = 0;
    *(s8 *)(local_25c + 26) = 2;
    *(s8 *)(local_25c + 27) = 1;
    *(s8 *)(local_25c + 28) = 0;
    *(s8 *)(local_25c + 29) = 3;
    *(s8 *)(local_25c + 30) = 1;
    *(s8 *)(local_25c + 31) = 2;
    *(s8 *)(local_25c + 32) = 3;
    *(s8 *)(local_25c + 33) = 2;
    *(s8 *)(local_25c + 34) = 0;
    *(s8 *)(local_25c + 35) = 1;
    *(s8 *)(local_25c + 36) = 0;
    *(s8 *)(local_25c + 37) = 1;
    *(s8 *)(local_25c + 38) = 3;
    *(s8 *)(local_25c + 39) = 2;
    *(s8 *)(local_25c + 40) = 1;
    *(s8 *)(local_25c + 41) = 3;
    *(s8 *)(local_25c + 42) = 2;
    *(s8 *)(local_25c + 43) = 0;
    *(s8 *)(local_25c + 44) = 2;
    *(s8 *)(local_25c + 45) = 0;
    *(s8 *)(local_25c + 46) = 1;
    *(s8 *)(local_25c + 47) = 3;
    *(s8 *)&local_260 = 1;
    *(s8 *)((u8 *)&local_260 + 1) = 0;
    *(s8 *)((u8 *)&local_260 + 2) = 0;
    *(s8 *)((u8 *)&local_260 + 3) = 0;
    v12 = fn_0090cfc0(3);
    v1 = 0;
    while (v1 < 4) {
        v6 = 4;
        v7 = 0;
        v13 = (u32)local_21c;
        v11 = (u32)local_25c + v12 * 16 + v1 * 4;
        do {
            v10 = *(s8 *)v11;
            if (v10 == 0) {
                v9 = self;
            } else {
                v9 = *(s32 *)(*(s32 *)(self + 12) + v10 * 4 - 4);
            }
            v11 = v11 + 1;
            v8 = v7 + 59;
            *(s32 *)v13 = *(s32 *)(*(s32 *)(v9 + 177) + v7);
            v6 = v6 - 1;
            v13 = v13 + 4;
            v7 = v8;
        } while (v6 != 0);
        v2 = v1 + 3;
        v3 = ((V3c_0 *)self)->call(v2, (u32)&local_220, (u32)&local_228, 0);
        *(s32 *)(*(s32 *)(self + 12) + v1 * 4 + 12) = (s32)(u32)new fn_0068b100(self, 4, (u32)local_21c, 2, *(s32 *)(self + 4), v3, *&local_220, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_260, *(s16 *)(self + 64), v2, *&local_228, 20, 1, 0, 34, -1, 0, 2);
        if (*(s32 *)(*(s32 *)(self + 12) + v1 * 4 + 12) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 789);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            break;
        }
        fn_009452ca(v3);
        *(s32 *)(self + 48) = v2;
        v1 = v1 + 1;
    }
}
