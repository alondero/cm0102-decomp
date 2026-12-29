#include "game.h"

u8 *GameConfig::copy_from(u8 *source)
{
    u8 *record = (u8 *)this;
    *(u32 *)record = (u32)source;
    *(u32 *)(record + 4) = *(u32 *)(source + 4);
    *(u32 *)(record + 8) = *(u32 *)(source + 8);
    *(record + 12) = *(source + 12);
    *(u16 *)(record + 13) = *(u16 *)(source + 13);
    fn_009466d0((char *)(record + 15), (char *)(source + 15), 0x103u);
    *(record + 274) = 0;
    fn_009466d0((char *)(record + 275), (char *)(source + 275), 0xffu);
    *(record + 530) = 0;
    *(u32 *)(record + 531) = *(u32 *)(source + 531);
    *(u32 *)(record + 535) = *(u32 *)(source + 535);
    fn_009466d0((char *)(record + 539), (char *)(source + 539), 0xffu);
    *(record + 794) = 0;
    return record;
}
