#include "match.h"


void fn_00547bd0(u32 object, u32 value)
{
    if (object == 0 || value == 0) {
        object;
        return;
    }
    if (*(u32 *)(object + 0x9bu) == value) {
        *(u32 *)(object + 0x9bu) = 0;
    } else {
        if (*(u32 *)(object + 0x9fu) == value) {
            *(u32 *)(object + 0x9fu) = 0;
        } else {
            if (*(u32 *)(object + 0xa3u) == value) {
                *(u32 *)(object + 0xa3u) = 0;
            }
        }
    }
    object;
}
