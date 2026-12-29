#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
#pragma pack(push, 1)
struct Rc { u8 p[38]; Bits0_4 b; u8 q[39 - 38 - sizeof(Bits0_4)]; };
#pragma pack(pop)

float PlayerStats::get_last_rating(Player *player)
{
    char unused[256];
    char unused_2[256];
    if (player == 0) {
        REPORT_ERROR(player_stats_source, 1213);
        return 0.0f;
    }
    Rc *r = &((Rc *)(s32)this->season_records)[*(s32 *)player];
    if (r->b.field != 0) {
        return (float)r->b.field;
    }
    return 6.5f;
}
