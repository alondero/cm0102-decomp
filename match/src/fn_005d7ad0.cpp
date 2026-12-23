#include "match.h"

extern "C" u32 fn_009466d0(u32, u32, u32);
struct T {
    u8 *fn_005d7ad0(u8 *);
};

u8 *T::fn_005d7ad0(u8 *source)
{
    u8 *record = (u8 *)this;
    *(u32 *)(record + 0x00) = (u32)source;
    *(u32 *)(record + 0x04) = *(u32 *)(source + 0x04);
    *(u32 *)(record + 0x08) = *(u32 *)(source + 0x08);
    *(record + 0x0c) = *(source + 0x0c);
    *(u16 *)(record + 0x0d) = *(u16 *)(source + 0x0d);
    fn_009466d0((u32)(record + 0x0f), (u32)(source + 0x0f), 0x103u);
    *(record + 0x112) = 0;
    fn_009466d0((u32)(record + 0x113), (u32)(source + 0x113), 0xffu);
    *(record + 0x212) = 0;
    *(u32 *)(record + 0x213) = *(u32 *)(source + 0x213);
    *(u32 *)(record + 0x217) = *(u32 *)(source + 0x217);
    fn_009466d0((u32)(record + 0x21b), (u32)(source + 0x21b), 0xffu);
    *(record + 0x31a) = 0;
    return record;
}
