#include "game.h"
extern "C" u8 g_00ae23a8[];
struct fn_00768290_007682b0 { virtual void fn_00858f30(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_00858ea0 : fn_00768290_007682b0 { fn_00858ea0(s32); virtual void fn_008592c0(); virtual void fn_005a96b0(); virtual void fn_005a53c0(); virtual void fn_008593e0(); };
#pragma pack(pop)

fn_00858ea0::fn_00858ea0(s32 file)
    : fn_00768290_007682b0()
{
    s32 self = (s32)this;
    char frame[12];
    *(s32 *)(self + 14) = *(s32 *)g_00ae23a8 + g_009cf488 * 290;
    *(s32 *)(self + 19) = 18;
    *(s8 *)(self + 18) = 1;
    if (file == 0 || ((NationAwards *)self)->load_from_file((char *)file) == 0) {
        ((SpainAwards *)self)->create_awards((char *)file);
    }
}
