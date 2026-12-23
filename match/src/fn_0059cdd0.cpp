#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c8784[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd6ec8[];
extern "C" u8 g_00dd6ecc[];
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s8 fn_00669360(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_00456770(s32, s32);
    void fn_0059cdd0(s32);
    void fn_0059cfa0(s32);
};

void T::fn_0059cdd0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (((T *)(u32)g_00ae2c90)->fn_00456770(*(s32 *)g_00dd6ec8, *(s32 *)g_00dd6ecc) == 0) {
        v2 = 0;
        if (a1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009c8784, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1612);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v4 = *(s32 *)g_00ae23b4;
        v1 = 0;
        v3 = self;
        if (*(s32 *)g_00ae235c > 0) {
            while (1) {
                if (fn_0053b900(v4) == 0) {
                    if (*(s32 *)(v4 + 87) != 0) {
                        v5 = *(s32 *)(v4 + 83);
                        if (v5 != 0 && (*(s8 *)(v5 + 284) != 0 || *(s16 *)(v4 + 128) >= 0x1388) && (u32)g_00b63d60 + fn_00669360(v4) * 72 == a1) {
                            ((T *)v3)->fn_0059cfa0(v4);
                            memcpy((s32 *)(*(s32 *)v3 + v2 + 192), (s32 *)(*(s32 *)v3 + v2 + 272), 80);
                            memset((s32 *)(*(s32 *)self + v2 + 272), 0, 80);
                            v3 = self;
                        }
                    }
                    v1 = v1 + 1;
                    v2 = v2 + 359;
                    v4 = v4 + 581;
                    if (v1 >= *(s32 *)g_00ae235c) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
}
