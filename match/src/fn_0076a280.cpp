#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b26c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_00767af0 { u8 body[0xf]; fn_00767af0(s32); };
struct T {
    u32 fn_0076a280(s32);
};
struct V0_0 {  virtual void call(s32); };

u32 T::fn_0076a280(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__0[4];
    s32 v1;
    s32 v2;
    s32 v3;
    ((V0_0 *)self)->call(a1);
    if (fn_00932c30((u32)(u8 *)&frame__0, 4, 1, a1) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b26c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 2059);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
    } else {
        if (*(s32 *)&frame__0 != 0) {
            *(s32 *)(self + 10) = (s32)(u32)new fn_00767af0(a1);
        }
        v1 = 1;
    }
    return v1;
}
