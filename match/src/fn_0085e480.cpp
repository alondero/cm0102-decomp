#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 fn_0054c770(s32, s32);
    s8 get_language_level(s32, s32, u8, s32);  // fn_007c6830
};
extern "C" u8 g_00ae23bc[];

void StaffContracts::set_trial_contract(Person *person, Club *club, s32 days)
{
    s32 self = (s32)this;
    char text[8];
    char text_2[8];
    Nation *nation;
    *(s32 *)self = *(s32 *)person;
    *(s32 *)(self + 4) = *(s32 *)club;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 12) = 200;
    ((T *)(self + 37))->copy_date((u32)text, (u32)&game_date);
    ((T *)(self + 45))->copy_date((u32)text_2, ((T *)&game_date)->fn_0054c770((u32)text, days));
    s8 value = *(s8 *)(self + 53);
    *(s32 *)(self + 54) = 200;
    *(s8 *)(self + 58) = 0;
    *(s8 *)(self + 68) = 0;
    *(s8 *)(self + 53) = value & 197 | 5;
    s32 value_2 = *(s32 *)self;
    *(s8 *)(self + 78) = 0;
    *(s32 *)(self + 69) = 0;
    clear_person_links((Person *)(*(s32 *)g_00ae23bc + value_2 * 110));
    *(s32 *)(self + 64) = 0;
    *(s8 *)(self + 78) = 4;
    *(s8 *)(self + 63) = 0;
    *(s8 *)(self + 62) = 0;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s8 ability = ((T *)player_stats)->get_language_level((s32)person, (s32)club, nation->first_language, 0);
            s32 n = ability > 10 ? 10 : ability;
            *(s8 *)(self + 79) = (*(s8 *)(self + 79) ^ n) & 15 ^ *(s8 *)(self + 79);
        }
    }
    *(s8 *)(self + 73) = 0;
    *(s32 *)(self + 74) = -1;
    *(s16 *)(self + 59) = 0;
    *(s8 *)(self + 28) = 0;
    *(s8 *)(self + 29) = 0;
    *(s8 *)(self + 30) = 0;
    *(s8 *)(self + 31) = 0;
    *(s8 *)(self + 32) = 0;
    *(s32 *)(self + 16) = -1;
    *(s32 *)(self + 20) = -1;
    *(s32 *)(self + 24) = -1;
    *(s32 *)(self + 33) = 0;
}
