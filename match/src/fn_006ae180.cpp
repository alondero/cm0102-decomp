#include "match.h"


u8 __stdcall fn_006ae180(s32 a1, s8 a2)
{
    if (a2 == 2) {
        if (*(s8 *)(a1 + 127) == 20) {
            return 0;
        }
    }
    return 1;
}
