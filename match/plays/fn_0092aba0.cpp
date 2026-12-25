#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad5764[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    void fn_004a2540(s32, s32);
    void fn_0092aba0();
};

void T::fn_0092aba0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad5764, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1065);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_00945333(*(s32 *)(self + 238), *(s32 *)(self + 242), 4, (u32)fn_004b07d0);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)*(s32 *)(self + 238), 1);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 4), 2);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 8), 3);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 12), 4);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 16), 5);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 20), 5);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 24), 7);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 28), 7);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 32), 7);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 36), 10);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 40), 10);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + 44), 10);
    fn_004afb40(*(s32 *)(self + 238), *(s16 *)(self + 242));
}
