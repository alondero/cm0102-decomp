#include "game.h"

void MatchEng::get_set_piece_position(MatchPl *player, s32 out_x, s32 out_y)
{
    s8 restart_team = this->restart_team;
    if (restart_team == 0) {
        s8 team_side = player->team_side;
        if (team_side == 0) {
            *(s8 *)out_x = *(s8 *)(this->field_f56e + player->position_slot * 216 + 159) & 15;
            *(s8 *)out_y = *(u8 *)(*(s32 *)((s32)this + player->team_side * 4 + 0xf56e) + player->position_slot * 216 + 159) >> 4;
            return;
        }
        *(s8 *)out_x = *(s8 *)(*(s32 *)((s32)this + team_side * 4 + 0xf56e) + player->position_slot * 216 + 48) & 15;
        *(s8 *)out_y = *(u8 *)(*(s32 *)((s32)this + player->team_side * 4 + 0xf56e) + player->position_slot * 216 + 48) >> 4;
        return;
    }
    if (restart_team == 1) {
        s8 team_side_2 = player->team_side;
        if (team_side_2 == 1) {
            *(s8 *)out_x = *(s8 *)(this->field_f572 + player->position_slot * 216 + 164) & 15;
            *(s8 *)out_y = *(u8 *)(*(s32 *)((s32)this + player->team_side * 4 + 0xf56e) + player->position_slot * 216 + 164) >> 4;
            return;
        }
        *(s8 *)out_x = *(s8 *)(*(s32 *)((s32)this + team_side_2 * 4 + 0xf56e) + player->position_slot * 216 + 59) & 15;
        *(s8 *)out_y = *(u8 *)(*(s32 *)((s32)this + player->team_side * 4 + 0xf56e) + player->position_slot * 216 + 59) >> 4;
        return;
    }
    *(s8 *)out_x = *(s8 *)(*(s32 *)((s32)this + player->team_side * 4 + 0xf56e) + player->position_slot * 216 + 53) & 15;
    *(s8 *)out_y = *(u8 *)(*(s32 *)((s32)this + player->team_side * 4 + 0xf56e) + player->position_slot * 216 + 53) >> 4;
}
