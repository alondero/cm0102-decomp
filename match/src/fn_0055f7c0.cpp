#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae28fc[];
extern "C" u8 g_00ae2908[];
extern "C" u8 g_00ae290c[];
extern "C" u8 g_00ae2910[];
extern "C" u8 g_00b67a34[];
void fn_005e42b0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_004031a0();
    void fn_0055f7c0(s32);
    void fn_005eef00();
};

void T::fn_0055f7c0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    u32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    v5 = *(s32 *)(self + 0x12f555);
    *(s16 *)(self + 0x12f4ff) = -1;
    *(s8 *)(self + 0x12f4fe) = 0;
    if (v5 == 0 && a1 != 0) {
        v4 = 0;
        if (*(s16 *)(self + 0x12e99e) > 0) {
            do {
                ((T *)(v4 * 3057 + self + 4))->fn_004031a0();
                v4 = v4 + 1;
            } while (v4 < *(s16 *)(self + 0x12e99e));
        }
        v3 = 0;
        if (*(s16 *)(self + 0x12e9a0) > 0) {
            do {
                ((T *)(self + v3 * 396 + 0xba95e))->fn_005eef00();
                v3 = v3 + 1;
            } while (v3 < *(s16 *)(self + 0x12e9a0));
        }
    }
    v2 = *(u32 *)g_00ae2910;
    *(s32 *)g_00ae28fc = 0;
    *(s32 *)g_00ae290c = 0;
    if (v2 < 1) {
        fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 133);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s8 *)*(s32 *)g_00ae2908 = 2;
        *(s32 *)g_00ae290c += 1;
    }
    v1 = *(s32 *)(self + 0x12f521);
    *(s32 *)self = 0;
    *(s16 *)(self + 0x12f4f6) = 0;
    *(s16 *)(self + 0x12f4f8) = 0;
    *(s16 *)(self + 0x12e9a0) = 0;
    *(s16 *)(self + 0x12e99e) = 0;
    *(s16 *)(self + 0x12f52d) = -1;
    *(s16 *)(self + 0x12f52f) = -1;
    *(s16 *)(self + 0x12f531) = -1;
    *(s32 *)(self + 0x12f545) = 0;
    *(s32 *)(self + 0x12f509) = 0;
    *(s32 *)(self + 0x12f50d) = 0;
    *(s32 *)(self + 0x12f511) = 0;
    *(s32 *)(self + 0x12f515) = 0;
    *(s32 *)(self + 0x12f519) = 0;
    *(s32 *)(self + 0x12f51d) = 0;
    *(s32 *)(self + 0x12f549) = 0;
    *(s32 *)(self + 0x12f54d) = 0;
    *(s16 *)(self + 0x12f533) = -1;
    *(s32 *)(self + 0x12f551) = 0;
    *(s32 *)(self + 0x12f555) = 0;
    *(s32 *)(self + 0x12f4fa) = 0;
    if (v1 != 0) {
        fn_005e42b0(v1);
        *(s32 *)(self + 0x12f521) = 0;
    }
    *(s32 *)(self + 0x12f545) = 0;
}
