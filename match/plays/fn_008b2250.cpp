#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_008b4e00();
struct T {
    void fn_0062c660(s32, s32);
    void fn_008b1750(s32, s32);
    void fn_008b2250(s32, s8);
    s32 fn_008b39f0(s32);
    void fn_008b42d0(s32);
    s32 fn_008b4f60();
};

void T::fn_008b2250(s32 a1, s8 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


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
    if (a1 != 0) {
        v9 = *(s32 *)(a1 + 97);
        if (v9 != 0) {
            v10 = *(s32 *)(self + 0x651d);
            v8 = *(s32 *)v9 * 6 + v10;
            v7 = v8;
            if (a2 != *(s8 *)v8) {
                ((T *)self)->fn_008b1750(a1, 0);
                *(s8 *)v7 = a2;
            }
            ((T *)g_00b63d28)->fn_0062c660(a1, ((T *)((T *)self)->fn_008b39f0(a1))->fn_008b4f60());
            ((T *)self)->fn_008b42d0(a1);
            v2 = *(s32 *)(self + 0x6525);
            for (v3 = 0; v3 < *(s32 *)(self + 0x6525); v3 = v3 + 1) {
                v4 = *(s32 *)(self + 0x6525);
                v5 = *(s32 *)(self + 0x6521);
                v6 = v5 + v3 * 8;
                if (*(s8 *)(v5 + v3 * 8 + 7) == 0) {
                    *(s32 *)v6 = *(s32 *)(v5 + v4 * 8 - 8);
                    *(s32 *)(v6 + 4) = *(s32 *)(v5 + v4 * 8 - 4);
                    *(s32 *)(self + 0x6525) -= 1;
                }
            }
            v1 = *(s32 *)(self + 0x6525);
            if (v2 != v1) {
                fn_00945333(*(s32 *)(self + 0x6521), v1, 8, (u32)fn_008b4e00);
            }
            return;
        }
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 747);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
