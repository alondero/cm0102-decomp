#include "game.h"
struct T {
    s32 get_outfield_slot_value(s32);  // fn_006c38c0
};

u32 MatchPl::get_preferred_column(s8 base_column)
{
    s8 value;
    s8 value_2;
    s8 value_3;
    s32 result;
    s16 outfield_slot_value;
    MatchEng *match_engine;
    s32 result_2;
    s16 outfield_slot_value_2;
    MatchEng *match_engine_2;
    s16 outfield_slot_value_3;
    MatchEng *match_engine_3;
    s16 outfield_slot_value_4;
    MatchEng *match_engine_4;
    s32 result_3;
    s8 outfield_slot_value_5;
    MatchEng *match_engine_5;
    s8 value_4;
    s32 outfield_slot_value_6;
    MatchEng *match_engine_6;
    match_engine_6 = (MatchEng *)this->match_engine;
    if (match_engine_6 != 0) {
        outfield_slot_value_6 = ((T *)match_engine_6)->get_outfield_slot_value((s32)this);
    } else {
        outfield_slot_value_6 = 0;
    }
    if ((s8)(outfield_slot_value_6 & 1) != 0) {
        return (u8)base_column;
    }
    value_4 = this->field_10a;
    if (value_4 * 2 < random_below(21)) {
        match_engine_5 = (MatchEng *)this->match_engine;
        if (match_engine_5 != 0) {
            outfield_slot_value_5 = ((T *)match_engine_5)->get_outfield_slot_value((s32)this);
        } else {
            outfield_slot_value_5 = 0;
        }
        if ((s8)(outfield_slot_value_5 & 128) == 0) {
            result_3 = random_below(this->player->left_side);
            if (result_3 > random_below(41)) {
                value_3 = this->team_side != 0 ? 7 : 1;
                goto L13_l;
            }
        }
        value_3 = base_column;
    L13_l:;
        ;
        match_engine_4 = (MatchEng *)this->match_engine;
        if (match_engine_4 != 0) {
            outfield_slot_value_4 = ((T *)match_engine_4)->get_outfield_slot_value((s32)this);
        } else {
            outfield_slot_value_4 = 0;
        }
        if ((s16)(outfield_slot_value_4 & 512) == 0) {
            match_engine_3 = (MatchEng *)this->match_engine;
            if (match_engine_3 != 0) {
                outfield_slot_value_3 = ((T *)match_engine_3)->get_outfield_slot_value((s32)this);
            } else {
                outfield_slot_value_3 = 0;
            }
            if ((s16)(outfield_slot_value_3 & 256) == 0) {
                match_engine_2 = (MatchEng *)this->match_engine;
                if (match_engine_2 != 0) {
                    outfield_slot_value_2 = ((T *)match_engine_2)->get_outfield_slot_value((s32)this);
                } else {
                    outfield_slot_value_2 = 0;
                }
                if ((s16)(outfield_slot_value_2 & 1024) == 0) {
                    result_2 = random_below(this->player->central);
                    if (result_2 > random_below(41)) {
                        value_2 = value_3 + 4;
                        goto L28_l;
                    }
                }
            }
        }
        value_2 = value_3 + base_column;
    L28_l:;
        ;
        match_engine = (MatchEng *)this->match_engine;
        if (match_engine != 0) {
            outfield_slot_value = ((T *)match_engine)->get_outfield_slot_value((s32)this);
        } else {
            outfield_slot_value = 0;
        }
        if ((s16)(outfield_slot_value & 2048) == 0) {
            result = random_below(this->player->right_side);
            if (result > random_below(41)) {
                value = value_2 + (this->team_side != 0 ? 1 : 7);
                goto L35_l;
            }
        }
        value = value_2 + base_column;
    L35_l:;
        ;
        return value / 3;
    }
    return (u8)base_column;
}
