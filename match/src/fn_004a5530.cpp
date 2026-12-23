#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00adae10[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004ad1a0();
struct T {
    double fn_004a2ec0(s32, s8);
    u32 fn_004a5530(s8, s8, s32);
    s32 fn_004a5690(s32, u8, s32);
    void fn_004ad7f0();
    void fn_004ae660(s32);
    void fn_004afa40();
};

u32 T::fn_004a5530(s8 a1, s8 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    if (a3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, a3, a3, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 3848);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a3);
            *(s32 *)g_00b67a34 = a3;
        }
        return 0;
    }
    ((T *)a3)->fn_004afa40();
    ((T *)a3)->fn_004ae660((u32)g_0098ba0c);
    if (a1 == 1) {
        v1 = self + 38;
    } else {
        v1 = self + 655;
        if (a2 == 8) {
            if (*(s32 *)(v1 + 107) == -1 && *(s32 *)(self + 12) != 0) {
                if (*(s8 *)(self + 24) != 2) {
                    *(s8 *)(self + 24) = 2;
                    *(s32 *)g_00adae10 = self;
                    fn_00945333(*(s32 *)(self + 12), *(s32 *)(self + 20), 118, (u32)fn_004ad1a0);
                }
                v3 = *(s32 *)(self + 12);
                *(s32 *)(v1 + 107) = (s32)((T *)self)->fn_004a2ec0(v3, 2);
                *(s32 *)(v1 + 111) = *(s32 *)v3;
                *(s16 *)(v1 + 115) = 0;
            }
        } else {
            if (a2 == 18 && *(float *)(v1 + 393) == -1.0) {
                ((T *)self)->fn_004ad7f0();
            }
        }
    }
    return ((T *)self)->fn_004a5690(v1, a2, a3);
}
