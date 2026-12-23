#include "match.h"

u32 fn_00806260(u32, u32, u32);

u32 fn_00806030(u32 self, u32 text)
{
    u32 p;
    if (!self || !text) {
        return 0;
    }
    p = self + 4;
    if ((p && fn_00806260(p, text, 0)) == 0) {
        p = self + 0x38;
        if (p && fn_00806260(p, text, 0)) {
            return 1;
        }
        return 0;
    }
    return 1;
}
