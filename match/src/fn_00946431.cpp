#include "match.h"
#pragma optimize("s", on)
extern "C" void fn_00947b09(s32);

extern "C" void call_missing_virtual_function()
{
    fn_00947b09(25);
}
