#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c36ec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a14[];
extern "C" u8 g_00b67a34[];
void fn_005e2eb0(s32, s32, s32, s32);
void fn_005e3fd0(s32, s32, s32);
void fn_005e42b0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00403c80();
    void fn_00403ee0(s32);
    s16 fn_00561050();
};

s16 T::fn_00561050()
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
    v1 = *(s32 *)g_00b67a14;
    v6 = v1 - *(s32 *)(self + 0x12f50d);
    if (*(s32 *)g_00b67a34 != 0) {
        if (v6 != 0) {
            v3 = *(s16 *)(self + 0x12f52f) * 3057 + self + 2942;
            if (v3 == 0) {
                fn_00944cff((u32)g_009c36ec, v3, v3, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1249);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                *(s32 *)g_00b67a34 = v3;
                return 0;
            }
            v10 = *(s32 *)(v3 + 16);
            v9 = *(s32 *)(v3 + 36);
            if (v9 + v6 < v10) {
                v6 = v10 - v9;
            }
            v7 = *(s32 *)(v3 + 40);
            v8 = *(s32 *)(v3 + 20);
            if (v7 + v6 > v8) {
                v6 = v8 - v7;
            }
            if (v6 != 0) {
                *(s32 *)(v3 + 36) = v9 + v6;
                *(s32 *)(v3 + 40) = v7 + v6;
                if (*(s32 *)(v3 + 44) != 0) {
                    fn_005e3fd0(*(s32 *)v3, *(s32 *)(v3 + 4), *(s32 *)(v3 + 44));
                    fn_005e42b0(*(s32 *)(v3 + 44));
                    *(s32 *)(v3 + 44) = 0;
                }
                ((T *)(*(s16 *)(self + 0x12f52f) * 3057 + self + 4))->fn_00403c80();
                fn_005e2eb0(*(s32 *)v3, *(s32 *)(v3 + 4), *(s32 *)(v3 + 8), *(s32 *)(v3 + 12));
                v2 = *(s32 *)(v3 + 28);
                v4 = (*(s32 *)(v3 + 36) - *(s32 *)(v3 + 16)) * *(s32 *)(v3 + 24) / (*(s32 *)(v3 + 20) - *(s32 *)(v3 + 32) - *(s32 *)(v3 + 16) + 1);
                *(s32 *)(v3 + 28) = v4;
                if (v4 != v2) {
                    ((T *)(*(s16 *)(self + 0x12f52f) * 3057 + self + 4))->fn_00403ee0(v4 - v2);
                }
            }
            *(s32 *)(self + 0x12f50d) = v1;
            return -1;
        }
    } else {
        *(s32 *)self = 0;
    }
    return -1;
}
