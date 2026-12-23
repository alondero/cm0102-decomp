#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_009cf668[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_005abc30(s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s8, s8);
    u32 fn_005c85d0(s32);
    void fn_005c87b0(s32, s32);
    s32 fn_005c88f0(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_0068d1f0(s32);
};

u32 T::fn_005c85d0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0 || *(s32 *)(self + 0x34cc) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x112c);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v2 = 0;
        if (*(s8 *)(a1 + 8) > 0) {
            do {
                v6 = v2 * 5;
                Date o_frame_0 = *(Date *)(s32 *)(v6 + (a1 + v6 * 4) + 9);
                {
                List o_frame_8;
                ((T *)*(s32 *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)*(s32 *)a1, (u32)(u8 *)&o_frame_8, -1, -2, -1);
                *(s32 *)((u8 *)&o_frame_8 + 10) = *(s32 *)((u8 *)&o_frame_8 + 2);
                v4 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
                if (v4 != 0) {
                    do {
                        if ((*(u16 *)(v4 + 42) != *(s16 *)g_00ae2c90 || *(s16 *)(v4 + 40) != *(s16 *)g_00ae2c92) && *(s8 *)(v4 + 67) == -1 && *(s32 *)v4 == *(s32 *)g_009cf668) {
                            ((T *)*(s32 *)g_00ae2a58)->fn_005abc30(v4);
                        }
                        v4 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
                    } while (v4 != 0);
                }
                v3 = ((T *)self)->fn_005c88f0((u32)(u8 *)&o_frame_0, *(s32 *)a1);
                if (v3 != 0) {
                    ((T *)self)->fn_005c87b0(v3, 0);
                }
                }
                v2 = v2 + 1;
            } while (v2 < *(s8 *)(a1 + 8));
        }
        v1 = ((T *)*(s32 *)(self + 0x34cc))->fn_0068d1f0(a1);
    }
    return v1;
}
