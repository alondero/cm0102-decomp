#include "game.h"
struct T {
    u8 get_language_level(u32, u32, u8, u32);  // fn_007c6830
};
extern "C" u8 g_00ae23bc[];

void StaffContracts::reset_morale(Person *player, Club *club)
{
    StaffContracts *self = this;
    Nation *nested;
    u32 index = (u32)self->field_0;
    self->mood = 0;
    self->flags = 0;
    self->field_45 = 0;
    clear_person_links((Person *)(*(u32 *)g_00ae23bc + index * 110u));
    self->concerns = 0;
    self->flags = 4;
    self->field_3f = 0;
    self->field_3e = 0;
    if (club == 0) {
        return;
    }
    nested = club->nation;
    if (nested != 0) {
        s8 result = (s8)((T *)player_stats)->get_language_level((u32)player, (u32)club, (u8)nested->first_language, 0);
        s32 low = (u8)(result > 10 ? 10 : result);
        self->squad_status = (u8)((u8)self->squad_status ^ ((u8)self->squad_status ^ low) & 0x0fu);
    }
}
