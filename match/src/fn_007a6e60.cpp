#include "game.h"
extern "C" u8 g_00ae23bc[];

Person *PlayerRegen::find_best_new_staff(Club *nation)
{
    PlayerRegen *player_regen_2 = this;
    Person *base;
    Person *best;
    s32 result;
    Nation *q;
    best = 0;
    s32 index = 0;
    s32 best_value = 0xfffffc18u;
    s32 count = (s32)(*(u32 *)&person_count - 0x10u);
    base = (Person *)*(u32 *)g_00ae23bc;
    if (count > 0) {
        do {
            q = base->nation;
            if (q != 0 && *(u32 *)q == (u32)nation) {
                result = (s32)player_regen_2->rate_as_future_staff(base);
                if (result > best_value && result > 0) {
                    best_value = result;
                    best = base;
                }
            }
            index++;
            base++;
            count = (s32)(*(u32 *)&person_count - 0x10u);
        } while (index < count);
    }
    if (best == 0) {
        base = (Person *)*(u32 *)g_00ae23bc;
        count = (s32)(*(u32 *)&person_count - 0x10u);
        index = 0;
        best_value = 0xffffc568u;
        if (count > 0) {
            do {
                result = (s32)player_regen_2->rate_as_future_staff(base);
                if (result > best_value && result > 0) {
                    best_value = result;
                    best = base;
                }
                index++;
                base++;
            } while (index < (s32)(*(u32 *)&person_count - 0x10u));
        }
    }
    return best;
}
