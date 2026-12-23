#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae237c[];
extern "C" u8 g_00ae23d4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
void fn_00540780();
struct T {
    u32 fn_004ad680();
};

u32 T::fn_004ad680()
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
    s16 v7;
    s8 v8;
    v1 = 0;
    v2 = *(s32 *)(self + 39);
    fn_00945333(*(s32 *)g_00ae23d4, *(s32 *)g_00ae237c, 26, (u32)fn_00540780);
    v5 = fn_00944cf1(*(s32 *)g_00ae235c * 2);
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x19db);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    memset((s32 *)v5, 0, *(s32 *)g_00ae235c * 2);
    v6 = 0;
    v4 = 0;
    if (*(s32 *)g_00ae237c > 0) {
        do {
            if (*(s32 *)(v4 * 26 + *(s32 *)g_00ae23d4 + 4) == *(s32 *)(*(s32 *)(self + 1282) + 4)) {
                v3 = *(s32 *)(v4 * 26 + *(s32 *)g_00ae23d4 + 10);
                if (v3 != 0) {
                    *(s16 *)(v5 + *(s32 *)v3 * 2) += 1;
                    v7 = *(s16 *)(v5 + *(s32 *)v3 * 2);
                    v8 = *(s8 *)(self + 38);
                    if (v8 == -1 || v7 > v8) {
                        *(s8 *)(self + 38) = v7;
                        *(s32 *)(self + 39) = *(s32 *)v3;
                        v1 = *(s32 *)v3 != v2;
                    }
                }
                v6 = 1;
            } else {
                if (v6 != 0) {
                    break;
                }
            }
            v4 = v4 + 1;
        } while (v4 < *(s32 *)g_00ae237c);
    }
    fn_00944c94(v5);
    return v1;
}
