#include "match.h"


u32 fn_00867aa0(u32 arg, u32 selector)
{
    u32 pointer;
    u8 value;
    pointer = *(u32 *)(arg + 0x61u);
    if (pointer != 0) {
        value = *(u8 *)(pointer + 0x0fu);
        if (value == 0x14u) {
            return (u8)selector == 2;
        }
        return (u8)selector != 2;
    }
    return 0;
}
