#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
s32 fn_00544670(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_004d6790(s32, s8, s32, s32);
    s32 fn_0068d1b0();
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    void fn_00842180(s32, s32, s32, s32, s32);
};

inline T *news() { return *(T **)(*(s32 *)g_00de1f54 + 2134); }
void T::fn_004d6790(s32 a1, s8 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009a8190, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x24f0);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else {
        Message o_frame_10(3005, 0);
        v4 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 4) * 581;
        v5 = *(s32 *)g_00ae23bc + *(s32 *)a1 * 110;
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00785790(0, *(s32 *)v4);
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00785790(2, *(s32 *)v5);
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00785790(3, *(s32 *)(*(s32 *)(v5 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00785790(4, *(s32 *)(*(s32 *)(v5 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00785790(5, *(s32 *)(*(s32 *)(v5 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00785790(6, a2);
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00785790(7, a3);
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00785790(8, *(s32 *)(v5 + 97) != 0);
        v6 = *(s32 *)(v4 + 83);
        if (v6 != 0 && fn_00544670(v6) == 0) {
            a4 = 0;
        }
        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_10, v4);
        if (a4 != 0) {
            List o_frame_0;
            news()->fn_00842180(v5, (u32)(u8 *)&o_frame_0, 1, 1, 0);
            *(s32 *)((u8 *)&o_frame_0 + 10) = *(s32 *)((u8 *)&o_frame_0 + 2);
            v1 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1b0();
            if (v1 != 0) {
                do {
                    v3 = *(s32 *)(v1 + 4);
                    if (v3 != *(s32 *)v4) {
                        v2 = *(s32 *)(*(s32 *)g_00ae23b4 + v3 * 581 + 83);
                        if (v2 != 0 && fn_00544670(v2) != 0) {
                            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_10, *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581);
                        }
                    }
                    v1 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1b0();
                } while (v1 != 0);
            }
        }
    }
}
