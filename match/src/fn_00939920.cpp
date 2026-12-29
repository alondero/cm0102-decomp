#include "match.h"


s32 fn_00939920(s32 context)
{
    s32 obj = *(s32 *)(context + 40) + 88;
    *(s32 *)(context + 32) -= 4;
    *(s32 *)(obj + 12) = *(s32 *)(obj + 12) & 0xffff0000u | *(s32 *)*(s32 *)(context + 32);
    return obj;
}
