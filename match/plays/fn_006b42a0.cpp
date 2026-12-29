#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

u32 MatchDay::show_match_day_scores()
{
    Person *none;
    none = 0;
    if (this->field_2b == 0) {
        return 0;
    }
    s32 chosen = 0;
    s32 has_human = 0;
    chosen = 0;
    if ((s32)this->field_15 > 0) {
        has_human = 0;
        s32 i = 0;
        do {
            memset((s32 *)(i * 84 + this->field_d + 20), 0, 64);
            s32 value = this->field_d;
            s32 value_2 = i * 84 + value;
            if (*(s32 *)(i * 84 + value + 16) != 0) {
                if (chosen == 0 || *(s32 *)(chosen + 16) == 0) {
                    chosen = value_2;
                }
                has_human = 1;
            } else if (*(s32 *)(value_2 + 12) != 0 && chosen == 0) {
                chosen = value_2;
            }
            i++;
        } while (i < (s32)this->field_15);
        none = 0;
    }
    is_showing_scores = 1;
    open_competition_day_screen(none, chosen);
    screens.run_screen_loop();
    is_showing_scores = (s32)none;
    return has_human;
}
