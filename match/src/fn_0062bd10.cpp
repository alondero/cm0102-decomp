#include "game.h"
#pragma pack(push, 1)
struct R { u8 p[10]; s16 f10; s16 f12; u8 q[17]; };
struct Tab { R *r; };
#pragma pack(pop)

void Injury::add_player_fatigue(Person *player, s16 condition, s16 load_2)
{
    if (player != 0 && *(s32 *)player < person_count) {
        ((Tab *)(s32)this)->r[*(s32 *)player].f10 = condition;
        if (((Tab *)(s32)this)->r[*(s32 *)player].f12 < -1000) {
            ((Tab *)(s32)this)->r[*(s32 *)player].f12 = (s32)(((float)((Tab *)(s32)this)->r[*(s32 *)player].f12 * -0.0035 - 2.5) * (double)load_2) + ((Tab *)(s32)this)->r[*(s32 *)player].f12;
            return;
        }
        if (((Tab *)(s32)this)->r[*(s32 *)player].f12 < -(s16)(player->player->work_rate + player->player->stamina + player->professionalism) + 1200) {
            ((Tab *)(s32)this)->r[*(s32 *)player].f12 = ((Tab *)(s32)this)->r[*(s32 *)player].f12 + load_2;
            return;
        }
        if (((Tab *)(s32)this)->r[*(s32 *)player].f12 < 1250) {
            ((Tab *)(s32)this)->r[*(s32 *)player].f12 += random_below(load_2) + 1;
        }
    }
}
