#include "game.h"
struct T {
    void adjust_team_ratings_around(void *, float);  // fn_006bb8d0
};

void T::adjust_team_ratings_around(void *player, float amount)
{
    void *self = (void *)this;
    u8 *owner;
    u8 *row_base;
    u8 *entry;
    double v;
    owner = (u8 *)player;
    s32 row = (s32)(s8)owner[0x27];
    row_base = (u8 *)((u8 *)self + 0x4796 + (u32)row * 8920u);
    for (s32 i = 0; i < 0x14; i++) {
        entry = (u8 *)(row_base + (u32)i * 0x1beu);
        u32 active = *(u32 *)(entry + 105);
        if (active != 0) {
            if (entry != owner) {
                s32 sign = (s32)(s8)entry[0x19];
                if (sign < 0) {
                    v = (double)amount * g_0096a7a8 + g_0096d0e8;
                } else {
                    v = ((double)amount + g_00967890) * g_00968968;
                }
                ((MatchPl *)entry)->scale_composure((float)v);
            } else {
                ((MatchPl *)entry)->scale_composure(amount);
            }
        }
    }
}
