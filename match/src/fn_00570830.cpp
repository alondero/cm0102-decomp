#include "match.h"

extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
extern "C" void fn_00945bfe(s32, s32, s32, s32);
struct T {
    s32 fn_00570830(s32);
};

s32 T::fn_00570830(s32 a1)
{
    s32 self = (s32)this;
    fn_00945bfe(self + 179, 1, 1, a1);
    fn_00945bfe(self + 180, 1, 1, a1);
    if (abs(*(s32 *)g_00dd7110) > 0x3e001) {
        fn_00945bfe(self + 178, 1, 1, a1);
        return 1;
    }
    *(s8 *)(self + 178) = 3;
    return 1;
}
