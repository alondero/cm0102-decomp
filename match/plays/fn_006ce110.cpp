#include "game.h"
struct T {
    u32 get_goalkeeper(s8);  // fn_006ce110
};

u32 T::get_goalkeeper(s8 team)
{
    MatchPl *match_pl;
    MatchPl *match_pl_2;
    MatchPl *match_pl_3;
    MatchPl *match_pl_4;
    MatchPl *match_pl_5;
    MatchPl *match_pl_6;
    match_pl_6 = (MatchPl *)*(s32 *)((s32)this + 0xf59e);
    s32 value = 0;
    if (match_pl_6 != 0 && match_pl_6->position_slot < 0) {
        *(s32 *)((s32)this + 0xf59e) = 0;
    }
    if (*(s32 *)((s32)this + 0xf59e) == 0) {
        match_pl_5 = (MatchPl *)((s32)this + 0x4796);
        match_pl_4 = match_pl_5;
        for (s32 left = 20; left != 0; left--) {
            if (*(s32 *)((s32)this + 0xf59e) == 0) {
                s8 position_slot = match_pl_4->position_slot;
                if (position_slot >= 0 && position_slot <= 10 && ((s16 *)((s32 *)(s32)this)[match_pl_4->team_side + 9135])[position_slot] == 1) {
                    *(s32 *)((s32)this + 0xf59e) = (s32)match_pl_4;
                }
            }
            s8 value_2 = match_pl_4->field_1a;
            if (value_2 >= 0 && value_2 <= 10 && ((s16 *)((s32 *)(s32)this)[match_pl_4->team_side + 9135])[value_2] == 1 && match_pl_4->position_slot == -2 && match_pl_4->minute_went_off == -1) {
                value = (s32)match_pl_4;
            }
            match_pl_4 = (MatchPl *)&match_pl_4->field_1ae[4];
        }
        if (*(s32 *)((s32)this + 0xf59e) == 0) {
            s8 position_slot_2 = 0;
            s8 count = 0;
            while (count < 20) {
                if (match_pl_5->position_slot >= 0) {
                    if (value != 0) {
                        position_slot_2 = *(s8 *)(value + 26);
                        *(s8 *)(value + 26) = match_pl_5->position_slot;
                    }
                    *(s32 *)((s32)this + 0xf59e) = (s32)match_pl_5;
                    if (((s16 *)((s32 *)(s32)this)[match_pl_5->team_side + 9135])[position_slot_2] == 1) {
                        match_pl_5->position_slot = position_slot_2;
                        break;
                    }
                    break;
                }
                count++;
                match_pl_5 = (MatchPl *)&match_pl_5->field_1ae[4];
            }
        }
    }
    match_pl_3 = (MatchPl *)*(s32 *)((s32)this + 0xf5a2);
    s32 value_3 = 0;
    if (match_pl_3 != 0 && match_pl_3->position_slot < 0) {
        *(s32 *)((s32)this + 0xf5a2) = 0;
    }
    if (*(s32 *)((s32)this + 0xf5a2) == 0) {
        match_pl_2 = (MatchPl *)((s32)this + 0x6a6e);
        match_pl = match_pl_2;
        for (s32 left_2 = 20; left_2 != 0; left_2--) {
            if (*(s32 *)((s32)this + 0xf5a2) == 0) {
                s8 position_slot_3 = match_pl->position_slot;
                if (position_slot_3 >= 0 && position_slot_3 <= 10 && ((s16 *)((s32 *)(s32)this)[match_pl->team_side + 9135])[position_slot_3] == 1) {
                    *(s32 *)((s32)this + 0xf5a2) = (s32)match_pl;
                }
            }
            s8 value_4 = match_pl->field_1a;
            if (value_4 >= 0 && value_4 <= 10 && ((s16 *)((s32 *)(s32)this)[match_pl->team_side + 9135])[value_4] == 1 && match_pl->position_slot == -2 && match_pl->minute_went_off == -1) {
                value_3 = (s32)match_pl;
            }
            match_pl = (MatchPl *)&match_pl->field_1ae[4];
        }
        if (*(s32 *)((s32)this + 0xf5a2) == 0) {
            s8 position_slot_4 = 0;
            s8 count_2 = 0;
            while (count_2 < 20) {
                if (match_pl_2->position_slot >= 0) {
                    if (value_3 != 0) {
                        position_slot_4 = *(s8 *)(value_3 + 26);
                        *(s8 *)(value_3 + 26) = match_pl_2->position_slot;
                    }
                    *(s32 *)((s32)this + 0xf5a2) = (s32)match_pl_2;
                    if (((s16 *)((s32 *)(s32)this)[match_pl_2->team_side + 9135])[position_slot_4] == 1) {
                        match_pl_2->position_slot = position_slot_4;
                        break;
                    }
                    break;
                }
                count_2++;
                match_pl_2 = (MatchPl *)&match_pl_2->field_1ae[4];
            }
        }
    }
    if (team == 1) {
        return *(s32 *)((s32)this + 0xf5a2);
    }
    return *(s32 *)((s32)this + 0xf59e);
}
