#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989d04[];
extern "C" u8 g_009cf5a0[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00423640();
    void fn_00423710();
    void fn_00423880();
    void fn_00423ba0();
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };

void T::fn_00423640()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (*(s32 *)(self + 48) >= *(s32 *)(self + 44) - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00989d04, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1383);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((V10_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf5a0 * 4))->call(0, 1) != 0) {
        v1 = *(s32 *)(self + 48) += 1;
        if (v1 == 7) {
            ((T *)self)->fn_00423710();
            ((T *)self)->fn_00423880();
            ((T *)self)->fn_00423ba0();
        }
    }
}
