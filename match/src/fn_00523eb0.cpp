#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5944[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_00523eb0(s32);
};

void T::fn_00523eb0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_204;
    s32 v1;
    s32 v2;
    s32 v3;
    *&local_204 = -1;
    if (*(s32 *)(self + 163) != 0 && *(s32 *)(self + 167) != 0 && *(s32 *)(self + 173) != 0) {
        fn_00945ce6(self + 40, 4, 1, a1);
        fn_00945ce6(self + 81, 1, 1, a1);
        fn_00945ce6(self + 73, 1, 1, a1);
        fn_00945ce6(self + 74, 1, 1, a1);
        fn_00945ce6(self + 177, 1, 1, a1);
        fn_00945ce6(self + 60, 2, 1, a1);
        fn_00945ce6(self + 62, 2, 1, a1);
        fn_00945ce6(self + 64, 2, 1, a1);
        fn_00945ce6(self + 171, 1, 1, a1);
        fn_00945ce6(self + 172, 1, 1, a1);
        fn_00945ce6(self + 68, 1, 1, a1);
        fn_00945ce6(self + 66, 1, 1, a1);
        fn_00945ce6(self + 58, 2, 1, a1);
        fn_00945ce6(self + 28, 4, 1, a1);
        fn_00945ce6(self + 32, 4, 1, a1);
        if (*(s32 *)(self + 4) != 0) {
            fn_00945ce6(*(s32 *)(self + 4), 4, 1, a1);
        } else {
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_009b5944, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 441);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_00945ce6((u32)&local_204, 4, 1, a1);
        }
        fn_00945ce6(*(s32 *)(self + 163), 104, *(s16 *)(self + 60), a1);
        v3 = 0;
        if (*(s16 *)(self + 62) > 0) {
            do {
                if (*(s32 *)(*(s32 *)(self + 167) + v3 * 6) != 0) {
                    *(s32 *)(*(s32 *)(self + 167) + v3 * 6) = *(s32 *)*(s32 *)(*(s32 *)(self + 167) + v3 * 6);
                } else {
                    *(s32 *)(*(s32 *)(self + 167) + v3 * 6) = -1;
                }
                v3 = v3 + 1;
            } while (v3 < *(s16 *)(self + 62));
        }
        fn_00945ce6(*(s32 *)(self + 167), 6, *(s16 *)(self + 62), a1);
        v2 = 0;
        while (v2 < *(s16 *)(self + 62)) {
            if (*(s32 *)(v2 * 6 + *(s32 *)(self + 167)) != -1) {
                *(s32 *)(v2 * 6 + *(s32 *)(self + 167)) = *(s32 *)g_00ae23b4 + *(s32 *)(v2 * 6 + *(s32 *)(self + 167)) * 581;
            } else {
                *(s32 *)(v2 * 6 + *(s32 *)(self + 167)) = 0;
            }
            v2 = v2 + 1;
        }
        v1 = 0;
        if (*(s16 *)(self + 60) > 0) {
            do {
                fn_00945ce6(*(s32 *)(*(s32 *)(self + 173) + v1 * 4), *(s16 *)(*(s32 *)(self + 163) + v1 * 104 + 26) * 53, 1, a1);
                v1 = v1 + 1;
            } while (v1 < *(s16 *)(self + 60));
            return;
        }
    } else {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_009b5944, 0, 0, (u32)local_200_2, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 410);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
