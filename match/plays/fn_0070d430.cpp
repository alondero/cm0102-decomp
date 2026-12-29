#include "game.h"
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    u32 attempt_catch_ball(s16);  // fn_0070d430
};
#pragma optimize("p", on)

u32 T::attempt_catch_ball(s16 difficulty)
{
    s32 self = (s32)this;
    if (difficulty <= 1000) {
        s32 result = random_below((s32)((double)*(s8 *)(*(s32 *)(self + 109) + 33) + *(float *)(self + 165)));
        if (result < random_below(20)) {
            s8 handling = *(s8 *)(self + 262);
            s32 value = self + 39;
            s32 value_2 = self + 46;
            s32 value_3 = self + 414;
            if (handling > random_below(8)) {
                ((T *)*(s32 *)(*(s32 *)value_3 + 0x8f7a))->add_match_event(0x1fe3, *(s32 *)value_3, *(s8 *)value_2, *(s8 *)value, -1, -1, 0);
                *(s8 *)(self + 43) += random_below(2);
                if (random_below(10) != 0) {
                    ((MatchEng *)*(s32 *)(self + 414))->knock_ball_loose(*(s8 *)(self + 258), *(s8 *)(self + 259), 3, *(s8 *)(self + 39), 1, 1, 0);
                    return 0;
                }
                if (random_below(200) != 0) {
                    ((MatchEng *)*(s32 *)(self + 414))->knock_ball_loose(*(s8 *)(self + 258), *(s8 *)(self + 259), 3, *(s8 *)(self + 39), 0, 1, 0);
                    return 0;
                }
                ((MatchEng *)*(s32 *)(self + 414))->knock_ball_loose(*(s8 *)(self + 258), *(s8 *)(self + 259), 3, *(s8 *)(self + 39), 0, 1, (MatchPl *)self);
                return 0;
            }
            ((T *)*(s32 *)(*(s32 *)value_3 + 0x8f7a))->add_match_event(0x216f, *(s32 *)value_3, *(s8 *)value_2, *(s8 *)value, -1, -1, 0);
            *(s8 *)(self + 43) += random_below(3);
            if (random_below(10) != 0) {
                ((MatchEng *)*(s32 *)(self + 414))->knock_ball_loose(*(s8 *)(self + 258), *(s8 *)(self + 259), 1, *(s8 *)(self + 39), 1, 1, 0);
            } else if (random_below(200) != 0) {
                ((MatchEng *)*(s32 *)(self + 414))->knock_ball_loose(*(s8 *)(self + 258), *(s8 *)(self + 259), 1, *(s8 *)(self + 39), 0, 1, 0);
            } else {
                ((MatchEng *)*(s32 *)(self + 414))->knock_ball_loose(*(s8 *)(self + 258), *(s8 *)(self + 259), 1, *(s8 *)(self + 39), 0, 1, (MatchPl *)self);
            }
            *(s16 *)(self + 53) -= 250;
            if (random_below(*(s8 *)(*(s32 *)(self + 105) + 90) * 30 + 20) == 0 && ((MatchPl *)self)->adjust_rating((s8)-random_below(3)) != 0) {
                ((MatchPl *)self)->update_match_attributes(0);
            }
            return 0;
        }
    }
    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
    return 1;
}
