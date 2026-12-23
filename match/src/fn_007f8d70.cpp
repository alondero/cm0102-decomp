#include "match.h"
#include "classes.h"
void before() {}
struct Held8t14 { u8 gap[0x8]; Date date; u8 rest[0x4]; Held8t14() {} ~Held8t14() {} };

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007fc270();
struct T {
    u32 fn_007f8d70(s32, s32, s32);
};

u32 T::fn_007f8d70(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_228[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Held8t14 o_frame;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7b094, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1498);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (a2 == 0) {
            v4 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
            if (v4 == 0) {
                goto L2_l;
            }
            a2 = *(s32 *)(v4 + 57);
            if (a2 == 0) {
                goto L2_l;
            }
        }
        v3 = *(s32 *)(self + 92);
        if (v3 != 0) {
            *(s32 *)((u8 *)&o_frame + 4) = *(s32 *)a1;
            *(s32 *)&o_frame = *(s32 *)a2;
            v1 = fn_00946464((u32)(u8 *)&o_frame, v3, *(s32 *)(self + 100), 17, (u32)fn_007fc270);
            if (v1 != 0 && *(s8 *)(v1 + 16) < 3) {
                if (a3 != 0) {
                    *(Words2 *)local_228 = *(Words2 *)(v1 + 8);
                    if (date_earlier((u32)local_228, (u32)g_00ae2c90) == 0) {
                        goto L2_l;
                    }
                }
                return 1;
            }
        }
    }
L2_l:;
    ;
    return 0;
}
