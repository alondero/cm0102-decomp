#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf2dc[];
extern "C" u8 g_009ea0f4[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_00767af0 { u8 body[0xf]; fn_00767af0(s32); };
struct T {
    void fn_0063b790(s32);
    s32 fn_0076a280(s32);
};

struct fn_00768290_007682b0 { virtual void fn_0063b790(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_0063b640 : fn_00768290_007682b0 { fn_0063b640(s32); virtual void fn_0063bf10(); virtual void fn_005a96b0(); virtual void fn_0063c160(); virtual void fn_0063c1f0(); };
#pragma pack(pop)

fn_0063b640::fn_0063b640(s32 a1)
    : fn_00768290_007682b0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s32 *)(self + 14) = *(s32 *)g_00ae23a8 + *(s32 *)g_009cf2dc * 290;
    *(s32 *)(self + 19) = 12;
    *(s8 *)(self + 18) = 1;
    if (a1 == 0 || abs(*(s32 *)g_00dd7110) < 0x3e028 || ((T *)self)->fn_0076a280(a1) == 0) {
        v1 = (u32)new fn_00767af0(0);
        *(s32 *)(self + 10) = v1;
        if (v1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009ea0f4, v1, v1, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 87);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)self)->fn_0063b790(a1);
        }
    }
}
