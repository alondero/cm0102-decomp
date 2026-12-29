#include "game.h"

u32 __stdcall fn_004cb960(s32 contract)
{
    s8 job = *(s8 *)(contract + 61);
    if ((job == 1 || job == 2 || job == 3 || job == 4) && *(s32 *)(contract + 57) != 0) {
        return 0;
    }
    return 1;
}
