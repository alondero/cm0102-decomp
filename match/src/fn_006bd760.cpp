#include "game.h"
#pragma pack(push, 1)
struct Item { u8 p[0x19]; s8 f; u8 q[446 - 0x1a]; };
#pragma pack(pop)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void MatchEng::build_player_turn_order()
{
    s32 slot = 0;
    this->turn_order_count = 0;
    for (s32 left = 20; left != 0; left--) {
        s8 first_team = random_below(2);
        Item *it = (Item *)((s32)this + first_team * 0x22d8 + 0x4796) + slot;
        if (it->f >= 0) {
            *(Item **)(s32)&this->field_8f7e[this->turn_order_count] = it;
            this->turn_order_count++;
        }
        it = (Item *)((Item *)((s32)this + (first_team == 0) * 0x22d8 + 0x4796) + slot);
        if (it->f >= 0) {
            *(Item **)(s32)&this->field_8f7e[this->turn_order_count] = it;
            this->turn_order_count++;
        }
        slot++;
    }
    g_00b67a64 = this;
    here::fn_00945333((s32)this->field_8f7e, this->turn_order_count, 4, (u32)compare_player_turn_order);
}
