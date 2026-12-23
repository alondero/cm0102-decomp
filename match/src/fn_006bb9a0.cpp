#include "match.h"

struct T {
    void fn_006bb9a0(u16, u32, u32, u8, u8, u8, u8, u8, u8);
};

void T::fn_006bb9a0(u16 a04, u32 a08, u32 a0c, u8 a10, u8 a14, u8 a18, u8 a1c, u8 a20, u8 a24)
{
    u32 self = (u32)this;
    if (*(u32 *)(self + 0x4761u) == 0u) {
        *(u16 *)(self + 0x475fu) = a04;
        *(u32 *)(self + 0x4761u) = a08;
        *(u32 *)(self + 0x4765u) = a0c;
        *(u8 *)(self + 0x4769u) = a10;
        *(u8 *)(self + 0x475au) = a14;
        *(u8 *)(self + 0x475bu) = a18;
        *(u8 *)(self + 0x475cu) = a1c;
        *(u8 *)(self + 0x475du) = a20;
        *(u8 *)(self + 0x475eu) = a24;
    }
}
