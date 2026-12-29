#include "game.h"

MatchEng *MatchOfficial::set_up_match_official(MatchEng *engine, s32 referee)
{
    MatchOfficial *self = this;
    MatchEng *result;
    MatchEng *result_2;
    MatchEng *result_3;
    MatchEng *result_4;
    MatchEng *result_5;
    self->field_0 = engine;
    self->official = referee;
    if (referee != 0) {
        result_5 = (MatchEng *)random_below(350);
        if (*(s16 *)(referee + 30) > (s32)result_5) {
            self->rating_points = 0x1e46;
            return result_5;
        }
        result_4 = (MatchEng *)random_below(300);
        if (*(s16 *)(referee + 30) > (s32)result_4) {
            self->rating_points = 0x1c52;
            return result_4;
        }
        result_3 = (MatchEng *)random_below(250);
        if (*(s16 *)(referee + 30) > (s32)result_3) {
            self->rating_points = 0x1a5e;
            return result_3;
        }
        result_2 = (MatchEng *)random_below(200);
        if (*(s16 *)(referee + 30) > (s32)result_2) {
            self->rating_points = 0x186a;
            return result_2;
        }
        result = (MatchEng *)random_below(150);
        if (*(s16 *)(referee + 30) > (s32)result) {
            self->rating_points = 0x1676;
            return result;
        }
        self->rating_points = 0x1482;
        return result;
    }
    self->rating_points = 0x1388;
    return engine;
}
