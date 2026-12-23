#include "match.h"

extern "C" u32 fn_0094695d(u32);

u32 fn_004c0c10(u32 object)
{
    u32 handle;
    handle = *(u32 *)object;
    if (handle == 0xffffffffu) {
        return 0xffffffffu;
    }
    fn_0094695d(handle);
    *(u32 *)object = 0xffffffffu;
    return 0;
}
