#include "match.h"


u32 fn_00943d50(u32 arg)
{
    u32 pointer;
    s16 first;
    s16 second;
    pointer = *(u32 *)(arg + 0x10u);
    first = *(s16 *)(pointer + 0xau);
    second = *(s16 *)(pointer + 0xeu);
    return (u32)(s32)(first > second ? first : second);
}
