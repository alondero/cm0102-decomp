#include "match.h"

u32 fn_0053b3d0(u32);
u32 fn_00547d30(u32, u32);

u32 __stdcall fn_00776380(u32 object)
{
    u32 nation;
    u32 target;
    nation = *(u32 *)(object + 0x1au);
    target = fn_0053b3d0(nation);
    return fn_00547d30(object, target) != 0;
}
