#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009874ec[];
extern "C" u8 g_009cf654[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_004080c0();
    void fn_004081b0();
    void fn_00408630();
    void fn_00408910();
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s8 call(); };

void T::fn_004080c0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(self + 48);
    if (v2 >= *(s32 *)(self + 44) - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009874ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 747);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (v2 != 3 || ((Vc_0 *)*(s32 *)*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf654 * 4) + 12))->call() != 0) {
    switch (++*(s32 *)(self + 48)) {
        case 0:
            ((T *)self)->fn_004081b0();
            break;
        case 3:
            ((T *)self)->fn_00408630();
            return;
        case 4:
            ((T *)self)->fn_00408910();
            return;
        }
    }
}
