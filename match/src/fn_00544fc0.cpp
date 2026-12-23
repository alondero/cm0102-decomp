#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b632c[];
extern "C" u8 g_00ae234c[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae2354[];
extern "C" u8 g_00ae2358[];
extern "C" u8 g_00ae2378[];
extern "C" u8 g_00ae2388[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090c140(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945bfe(s32, s32, s32, s32);
struct T {
    u32 fn_00544fc0();
};

u32 T::fn_00544fc0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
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
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_009b632c), (u32)g_0098f928);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x4dd2);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    s32 big = fn_0090c140(v1) == -0xe00000f;
    fn_00945bfe(self, 32, 1, v1);
    if (big) {
        *(s32 *)self = (*(u32 *)self & 0xff0000 | *(u32 *)self >> 16) >> 8 | (*(u32 *)self * 0x10000 | *(u32 *)self & 0xff00) * 256;
        *(s32 *)(self + 4) = (*(u32 *)(self + 4) & 0xff0000 | *(u32 *)(self + 4) >> 16) >> 8 | (*(u32 *)(self + 4) * 0x10000 | *(u32 *)(self + 4) & 0xff00) * 256;
        *(s32 *)(self + 8) = (*(u32 *)(self + 8) & 0xff0000 | *(u32 *)(self + 8) >> 16) >> 8 | (*(u32 *)(self + 8) * 0x10000 | *(u32 *)(self + 8) & 0xff00) * 256;
        *(s32 *)(self + 12) = (*(u32 *)(self + 12) & 0xff0000 | *(u32 *)(self + 12) >> 16) >> 8 | (*(u32 *)(self + 12) * 0x10000 | *(u32 *)(self + 12) & 0xff00) * 256;
        *(s32 *)(self + 16) = (*(u32 *)(self + 16) & 0xff0000 | *(u32 *)(self + 16) >> 16) >> 8 | (*(u32 *)(self + 16) * 0x10000 | *(u32 *)(self + 16) & 0xff00) * 256;
        *(s32 *)(self + 20) = (*(u32 *)(self + 20) & 0xff0000 | *(u32 *)(self + 20) >> 16) >> 8 | (*(u32 *)(self + 20) * 0x10000 | *(u32 *)(self + 20) & 0xff00) * 256;
        *(s32 *)(self + 24) = (*(u32 *)(self + 24) & 0xff0000 | *(u32 *)(self + 24) >> 16) >> 8 | (*(u32 *)(self + 24) * 0x10000 | *(u32 *)(self + 24) & 0xff00) * 256;
        *(s32 *)(self + 28) = (*(u32 *)(self + 28) & 0xff0000 | *(u32 *)(self + 28) >> 16) >> 8 | (*(u32 *)(self + 28) * 0x10000 | *(u32 *)(self + 28) & 0xff00) * 256;
    }
    if (*(s32 *)(self + 4) == *(s32 *)g_00ae234c && *(s32 *)(self + 12) == *(s32 *)g_00ae2350 && *(s32 *)(self + 16) == *(s32 *)g_00ae2354 && *(s32 *)(self + 8) + *(s32 *)(self + 20) == *(s32 *)g_00ae2378 - 127 && *(s32 *)(self + 24) == *(s32 *)g_00ae2358 && *(s32 *)(self + 28) == *(s32 *)g_00ae2388) {
        v9 = fn_00944e46(*(s32 *)self * 79);
        *(s32 *)(self + 32) = v9;
        if (v9 != 0) {
            fn_00945bfe(v9, 79, *(s32 *)self, v1);
        }
        v8 = fn_00944e46(*(s32 *)(self + 4) * 186);
        *(s32 *)(self + 36) = v8;
        if (v8 != 0) {
            fn_00945bfe(v8, 186, *(s32 *)(self + 4), v1);
        }
        v7 = fn_00944e46(*(s32 *)(self + 8) * 83);
        *(s32 *)(self + 40) = v7;
        if (v7 != 0) {
            fn_00945bfe(v7, 83, *(s32 *)(self + 8), v1);
        }
        v6 = fn_00944e46(*(s32 *)(self + 12) * 109);
        *(s32 *)(self + 44) = v6;
        if (v6 != 0) {
            fn_00945bfe(v6, 109, *(s32 *)(self + 12), v1);
        }
        v5 = fn_00944e46(*(s32 *)(self + 24) * 52);
        *(s32 *)(self + 52) = v5;
        if (v5 != 0) {
            fn_00945bfe(v5, 52, *(s32 *)(self + 24), v1);
        }
        v4 = fn_00944e46(*(s32 *)(self + 16) * 52);
        *(s32 *)(self + 48) = v4;
        if (v4 != 0) {
            fn_00945bfe(v4, 52, *(s32 *)(self + 16), v1);
        }
        v3 = fn_00944e46(*(s32 *)(self + 28) * 79);
        *(s32 *)(self + 60) = v3;
        if (v3 != 0) {
            fn_00945bfe(v3, 79, *(s32 *)(self + 28), v1);
        }
        v2 = fn_00944e46(*(s32 *)(self + 20) * 83);
        *(s32 *)(self + 56) = v2;
        if (v2 != 0) {
            fn_00945bfe(v2, 83, *(s32 *)(self + 20), v1);
        }
        fn_00945a09(v1);
        return 1;
    }
    fn_00945a09(v1);
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x4df1);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
