#include "match.h"

extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
extern "C" void fn_00945bfe(s32, s32, s32, s32);
struct T {
    s32 fn_00903300(s32);
};

s32 T::fn_00903300(s32 a1)
{
    s32 self = (s32)this;
    if (abs(*(s32 *)g_00dd7110) > 0x3e003) {
        fn_00945bfe(self + 178, 1, 1, a1);
        return 1;
    }
    *(s8 *)(self + 178) = 0;
    return 1;
}
