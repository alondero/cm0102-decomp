#include "game.h"
struct T {
    u8 get_language_level(u32, u32, u8, u32);  // fn_007c6830
};
extern "C" u8 g_00ae23bc[];

void StaffContracts::reset_morale(Person *player, Club *club)
{
    u32 self = (u32)this;
    Nation *nested;
    u32 index = *(u32 *)self;
    *(u8 *)(self + 0x44u) = 0;
    *(u8 *)(self + 0x4eu) = 0;
    *(u32 *)(self + 0x45u) = 0;
    clear_person_links((Person *)(*(u32 *)g_00ae23bc + index * 110u));
    *(u32 *)(self + 0x40u) = 0;
    *(u8 *)(self + 0x4eu) = 4;
    *(u8 *)(self + 0x3fu) = 0;
    *(u8 *)(self + 0x3eu) = 0;
    if (club == 0) {
        return;
    }
    nested = club->nation;
    if (nested != 0) {
        s8 result = (s8)((T *)*(u32 *)&player_stats)->get_language_level((u32)player, (u32)club, *(u8 *)&nested->first_language, 0);
        s32 low = (u8)(result > 10 ? 10 : result);
        *(u8 *)(self + 0x4fu) = (u8)(*(u8 *)(self + 0x4fu) ^ (*(u8 *)(self + 0x4fu) ^ low) & 0x0fu);
    }
}
