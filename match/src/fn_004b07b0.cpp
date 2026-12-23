#include "match.h"


s32 fn_004b07b0(s32 a1, s32 a2)
{
    return *(s16 *)(*(s32 *)a2 + 128) - *(s16 *)(*(s32 *)a1 + 128);
}
