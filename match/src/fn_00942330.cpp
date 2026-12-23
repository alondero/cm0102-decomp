#include "match.h"


u32 fn_00942330(u32 self)
{
    u32 first;
    u32 second;
    u32 result;
    u32 count;
    first = *(u32 *)(self + 0x10u);
    result = *(u16 *)(first + 8u);
    if (*(u32 *)(self + 0x14u) != 0) {
        count = *(u32 *)(*(u32 *)(self + 0x14u) + 8u);
        if ((s32)count <= (s32)result) {
            result = count - 1u;
        }
    }
    return result;
}
