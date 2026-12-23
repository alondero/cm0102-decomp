#include "match.h"


void __stdcall fn_005c57d0(u32 self, u32 value)
{
    s8 count;
    s8 index;
    s16 slot;
    count = (s8)*(u8 *)(self + 8u);
    index = 0;
    if (count <= 0) {
        return;
    }
    do {
        switch (*(u32 *)(self + (index + 1u) * 25u)) {
        case 0:
            *(u32 *)(self + (index + 1u) * 25u) = value;
            *(u8 *)(self + index * 25u + 0x21u) = 1;
            return;
        }
        ++index;
    } while (index < count);
}
