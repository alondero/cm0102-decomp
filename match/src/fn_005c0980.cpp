#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" s32 abs(s32);
struct fn_00768290_007682b0 { virtual void fn_005c0a20(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_005c0980 : fn_00768290_007682b0 { fn_005c0980(s32); virtual void fn_005c1260(); virtual void fn_007683a0(); virtual void fn_005a53c0(); virtual void fn_005c1540(); };
#pragma pack(pop)

fn_005c0980::fn_005c0980(s32 file_name)
    : fn_00768290_007682b0()
{
    s32 self = (s32)this;
    char frame[12];
    *(s32 *)(self + 14) = *(s32 *)g_00ae23a8 + g_009cf300 * 290;
    *(s32 *)(self + 19) = 9;
    *(s8 *)(self + 18) = 1;
    if (file_name == 0 || abs(save_version) < 0x3e028 || ((NationAwards *)self)->load_from_file((char *)file_name) == 0) {
        ((FranceAwards *)self)->create_france_awards((char *)file_name);
    }
}
