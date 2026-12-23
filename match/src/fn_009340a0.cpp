#include "match.h"


u32 fn_009340a0(u32 object)
{
    *(u32 *)(object + 0x426) = 0x1000;
    *(u32 *)(object + 0x422) = 0x800;
    *(u32 *)(object + 0x41e) = 0x2000;
    *(u32 *)(object + 0x42a) = 0;
    return object;
}
