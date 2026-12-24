#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a16058[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    void fn_006f46b0(s8, s8);
};

void T::fn_006f46b0(s8 a1, s8 a2)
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
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    if (a1 != *(s8 *)(self + 258) || a2 != *(s8 *)(self + 259)) {
        v15 = *(s8 *)(self + 40);
        if (v15 > -1) {
            v7 = *(s32 *)(self + 414);
            v12 = v7 + *(s8 *)(self + 259) * 90 + *(s8 *)(self + 258) * 1080 + 0x215e;
            v6 = v7 + a2 * 90 + a1 * 1080 + 0x215e;
            v13 = *(s8 *)(self + 39);
            v14 = *(s8 *)(v13 + v12 + 88);
            if (v14 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a16058, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1315);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
            *(s32 *)(v12 + v15 * 4 + v13 * 44) = *(s32 *)(v12 + v14 * 4 + v13 * 44 - 4);
            *(s8 *)(*(s8 *)(self + 39) + v12 + 88) -= 1;
            v10 = *(s8 *)(self + 40);
            v11 = *(s32 *)(v12 + *(s8 *)(self + 39) * 44 + v10 * 4);
            if (v11 != 0) {
                *(s8 *)(v11 + 40) = v10;
            }
            v8 = (s32)*(s8 *)(self + 39) + v6 + 88;
            *(s8 *)(self + 40) = *(s8 *)((s32)*(s8 *)(self + 39) + v6 + 88);
            *(s8 *)v8 += 1;
            *(s32 *)(v6 + *(s8 *)(self + 39) * 44 + *(s8 *)(self + 40) * 4) = self;
        } else {
            v3 = *(s32 *)(self + 414) + a2 * 90 + a1 * 1080 + 0x215e;
            v4 = (s32)*(s8 *)(self + 39) + v3 + 88;
            *(s8 *)(self + 40) = *(s8 *)((s32)*(s8 *)(self + 39) + v3 + 88);
            *(s8 *)v4 += 1;
            v2 = *(s8 *)(self + 39);
            if (*(s8 *)(v2 + v3 + 88) > 11) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a16058, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1338);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            *(s32 *)(v3 + v2 * 44 + *(s8 *)(self + 40) * 4) = self;
        }
        *(s8 *)(self + 258) = a1;
        *(s8 *)(self + 259) = a2;
        v1 = *(s32 *)(self + 414);
        if (self == *(s32 *)(v1 + 0xf582)) {
            *(s8 *)(v1 + 0x8ea7) = a1;
            *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
        }
    }
}
