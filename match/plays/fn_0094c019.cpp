#include "game.h"
namespace here {
    s32 fn_0094521e(s32, s32) throw();
}

extern "C" s32 __stdcall fn_0094c019(s32 value)
{
    return here::fn_0094521e(*(s32 *)(value + 24), *(s32 *)(value + 28));
}
