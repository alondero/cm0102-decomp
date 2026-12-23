#include "match.h"


s16 fn_00934ab0(u32 object)
{
    u16 result;
    u32 i;
    u16 word;
    result = 0;
    for (i = 0; i < 12; ++i) {
        word = *(u16 *)(object + 0x38au + i * 2u);
        if ((s16)word > (s16)result) {
            result = object & 0xffff0000u | word;
        }
    }
    return result;
}
